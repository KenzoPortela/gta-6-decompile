#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145571800.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/scene/scene_1413455a0.h"
#include "americas/src/sub_story/game/scene/scene_141345600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145571800(void)
{
    struct s_145571800_32 *v1;
    int32_t v2, v4;
    uint32_t v3, v6, v7, v9, v11, v15, v16, v17, v19, v21;
    void *v5, *v8, *v10;
    struct s_144d9c190_0 *v12;
    uint64_t v13, v18, v20, v22;
    struct s_145571800_33 *v14;
    bool v23;

    v1 = *(ptr_u *)&g_147f039e0;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x10_32 == 0) {
        return;
    }
    sub_140004b40(&g_147f03fd8);
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        sub_144d9dab0(&g_147f03fd8); return;
    }
    v3 = *(uint32_u *)&g_14a955174;
    v4 = v2;
    for (;;) {
        v5 = (void *)v1->f0x0_64;
        v6 = v4 - 1;
        v7 = v6 & 0xffffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v7 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b6;
        v8 = v5 + v7 * v1->f0x8_32;
        v9 = *(uint32_u *)(v8 + 816);
        if (v9 == 0x8000 || v3 <= v9) goto continue_b6;
        sub_1413455a0(v8);
        sub_1413455a0(v8);
        v10 = v8 + 8;
        *(uint64_u *)(v8 + 752) = 4;
        sub_141345600(v10);
        v11 = *(uint32_u *)(v8 + 164);
        if (v11 != 0) {
            v12 = v8 + 168;
            v13 = (uint64_t)v11 << 4;
            do {
                sub_144d9c180(v12);
                v12 = (void *)v12 + 16;
                v13 = v13 - 16;
            } while (v13 != 0);
        }
        *(uint64_u *)(v8 + 160) = 36;
        *(uint64_u *)v10 = 36;
        v14 = *(ptr_u *)&g_147f039e0;
        v15 = ((uint64_t)v8 - v14->f0x0_64) / v14->f0x8_32;
        v16 = ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0x7f000000) | v15) + 0x1000000;
        v17 = (v16 & 0x7f000000) != 0 ? v16 : (v15 & 0xffffff) | 0x1000000;
        v18 = v14->f0x20_64;
        v19 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
        v20 = v17 & 0xffffff;
        v21 = v17 & 0x7f000000;
        for (;;) {
            *(uint32_u *)(v14->f0x28_64 + (v20 << 2)) = ((uint32_t)v18 & 0xffffff) | v21;
            v22 = atomic_cas64((uint64_t)&v14->f0x20_64, v18, ((v18 & 0xffffffff00000000) | v20) + 0x100000000);
            v23 = v18 == v22;
            if (v18 != v22) {
                v18 = v23 ? v18 : v22;
            } else {
                break;
            }
        }
        if (v14->f0x18_64 != 0) {
            sub_140189080(v14, v8);
        }
    continue_b6:
        if (v4 > 1) {
            v4 = v6;
        } else {
            break;
        }
    }
    sub_144d9dab0(&g_147f03fd8); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14190ec10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140f16640.h"
#include "americas/src/sub_story/game/audio/audio_140fda900.h"
#include "americas/src/sub_story/game/task/ai_14172eb40.h"
#include "americas/src/sub_story/game/network/network_14190ef40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"

uint64_t sub_14190ec10(struct s_14190ec10_0 *a1, uint32_t a2, struct s_14190ed70_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_14190ec10_32 *v5;
    bool v14;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = v2 + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 41) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 217);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_14190ed70(a3);
    v5 = *(ptr_u *)&g_1499ab340;
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        v4 = v14 ? v9 : v13;
        if (v9 != v13) {
            v9 = v4;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        return sub_140189080(v5, a3);
    }
    return v4;
}

void sub_14190ed70(struct s_14190ed70_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    struct s_14190ed70_32 *v3;
    uint64_t v4, v7, v8, v9, v10, v11;

    v1 = (void *)a1->f0x228_64;
    v2 = a1->f0x224_32;
    if (v2 != 0) {
        v3 = v1 + 32;
        v4 = (uint64_t)v2 * 6240;
        do {
            sub_14190ef40(v3);
            v5 = (void *)v3->f0x10_64;
            if ((uint64_t)v3 + 32 != (uint64_t)v5 && v5 != NULL) {
                sub_144d9c130(v5);
            }
            v3->f0x10_64 = 0;
            sub_140fda900((void *)v3 - 24);
            v6 = (void *)v3 - 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint64_u *)v6 = 0;
            v3 = (void *)v3 + 6240;
            v4 = v4 - 6240;
        } while (v4 != 0);
        v1 = (void *)a1->f0x228_64;
    }
    a1->f0x224_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x220_32 = 0;
    a1->f0x228_64 = 0;
    a1->f0x118_64 = (uint64_t)&g_1465651d0;
    a1->f0x1fc_32 = 0;
    v8 = a1->f0x200_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x1f8_32 = 0;
    a1->f0x200_64 = 0;
    a1->f0x1b0_64 = 16;
    sub_140f16640((void *)a1 + 416);
    v9 = a1->f0x1a8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x1a8_64 = 0;
    a1->f0x148_64 = 16;
    a1->f0x18_64 = (uint64_t)&g_1465651d0;
    a1->f0xfc_32 = 0;
    v10 = a1->f0x100_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0xf8_32 = 0;
    a1->f0x100_64 = 0;
    a1->f0xb0_64 = 16;
    sub_140f16640((void *)a1 + 160);
    v11 = a1->f0xa8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0xa8_64 = 0;
    a1->f0x48_64 = 16;
    return;
}

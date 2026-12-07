#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546afd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"

void sub_14546afd0(void)
{
    struct s_14546afd0_32 *v1;
    uint32_t v2, v4, v6, v9, v10, v12, v13, v15, v16, v18, v21;
    void *v3, *v5;
    uint64_t v7, v14, v17, v19;
    struct s_14546afd0_33 *v8;
    struct s_14546afd0_34 *v11;
    bool v20;

    v1 = *(ptr_u *)&g_147894bc0;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x10_32 == 0) {
        return;
    }
    if (v1->f0xc_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)v1->f0x0_64;
        v4 = v2 & 0x1ffff;
        if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b4;
        v5 = v3 + v4 * v1->f0x8_32;
        if (*(uint8_t *)(v5 + 472) == 0) {
            v6 = *(uint32_u *)v5;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 != 0x1ffff) {
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                if (v8 != NULL) {
                    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                    if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                        v10 = v8->f0x30_32;
                        if ((v9 & v10) == v10 && v8->f0x0_64 != 0) goto continue_b4;
                    }
                }
            }
        }
        sub_140ad78f0(v5);
        v11 = *(ptr_u *)&g_147894bc0;
        v12 = ((uint64_t)v5 - v11->f0x0_64) / v11->f0x8_32;
        v13 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
        v14 = v11->f0x20_64;
        v15 = v13 < 0xfffe0000 ? v13 + 0x20000 : (v12 & 0x1ffff) | 0x20000;
        v16 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
        v17 = v15 & 0x1ffff;
        v18 = v15 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v11->f0x28_64 + (v17 << 2)) = ((uint32_t)v14 & 0x1ffff) | v18;
            v19 = atomic_cas64((uint64_t)&v11->f0x20_64, v14, ((v14 & 0xffffffff00000000) | v17) + 0x100000000);
            v20 = v14 == v19;
            if (v14 != v19) {
                v14 = v20 ? v14 : v19;
            } else {
                break;
            }
        }
        if (v11->f0x18_64 != 0) {
            sub_140189080(v11, v5);
        }
    continue_b4:
        v21 = v2 + 1;
        v2 = v21;
    } while (v2 < v1->f0xc_32);
    return;
}

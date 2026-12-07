#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14556ab20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14556ab20(float a1)
{
    void *v1;
    struct s_14556ab20_32 *v2, *v7, *v9, *v11, *v13, *v14, *v16;
    uint64_t v3, v4, v6;
    uint32_t v5, v10, v12;
    struct s_14556ab20_33 *v8;
    float v15;

    sub_140004b40(&g_147bba978);
    if (*(uint8_t *)&g_147bba970 != 1) {
        sub_144d9dab0(&g_147bba978); return;
    }
    v1 = *(ptr_u *)&g_147bba960;
    v2 = v1 + 20;
    v3 = 0;
    v4 = 256;
    do {
        if (v2->f0x0_8 != 1) goto continue_b4;
        if (v2->f0x1_8 == 1) {
            v5 = *(uint32_u *)((void *)v2 - 4);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) {
                v7 = v2;
                v7->f0x0_8 = 0;
                goto continue_b4;
            }
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v8 == NULL) {
                v9 = v2;
                v9->f0x0_8 = 0;
                goto continue_b4;
            }
            v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
            if (((v10 >> 17) & 0x3ff) != v5 >> 22) {
                v11 = v2;
                v11->f0x0_8 = 0;
                goto continue_b4;
            }
            v12 = v8->f0x30_32;
            if ((v10 & v12) != v12) {
                v13 = v2;
                v13->f0x0_8 = 0;
                goto continue_b4;
            }
            if (v8->f0x0_64 == 0) {
                v14 = v2;
                v14->f0x0_8 = 0;
                goto continue_b4;
            }
        }
        v15 = a1 + v2->f0x10_f32;
        v2->f0x10_f32 = v15;
        if (v15 > v2->f0xc_f32) {
            v16 = v1 + v3 * 48 + 20;
            v16->f0x0_8 = 0;
        }
    continue_b4:
        v2 = (void *)v2 + 48;
        v3 = v3 + 1;
        v4 = v4 - 1;
    } while (v4 != 0);
    sub_144d9dab0(&g_147bba978); return;
}

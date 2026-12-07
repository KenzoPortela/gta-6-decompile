#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455163b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411187a0.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"

void sub_1455163b0(void)
{
    struct s_1455163b0_32 *v1;
    uint64_t v2, v4, v8, v12, v14, v21, v23, v25;
    uint32_t v3, v6, v7, v9, v11, v15, v16, v17, v18, v19, v24, v27, v28;
    struct s_1455163b0_33 *v5;
    struct s_1455163b0_34 *v10, *v22;
    struct s_1455163b0_35 *v13;
    uint128_t v20;
    struct s_1455163b0_36 *v26;

    v1 = (struct s_1455163b0_32 *)&g_149e51c00;
    v2 = 784;
    for (;;) {
        v3 = v1->f0x0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) break;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) break;
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) break;
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7 || v5->f0x0_64 == 0) break;
        v8 = 0;
        v9 = 0;
        for (;;) {
            v10 = (void *)g_149e50960 + v8;
            v11 = *(uint32_u *)v10;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 != 0x1ffff) {
                v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                if (v13 != NULL) {
                    v14 = v13->f0x0_64;
                    v15 = v13->f0x30_32;
                    v16 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    v17 = v11 >> 22;
                    v18 = (v16 >> 17) & 0x3ff;
                    v19 = v16 & v15;
                    if (v3 == v11 && v18 == v17 && v19 == v15 && v14 != 0 && v1->f0x8_64 == *(uint64_u *)(g_149e50968 + v8)) {
                        v10->f0x11_8 = 1;
                        break;
                    }
                    if (v18 == v17 && v19 == v15 && v14 != 0) goto continue_1455164b2;
                }
            }
            if (v9 > 31) break;
            v20 = *(uint128_u *)v1;
            v21 = (uint64_t)v9 * 24;
            v22 = (void *)g_149e50960 + v21;
            *(uint64_u *)(g_149e50970 + v21) = v1->f0x10_64;
            *(uint128_u *)v22 = v20;
            v22->f0x11_8 = 1;
            break;
        continue_1455164b2:
            if (v8 == 744) break;
            v8 = v8 + 24;
            v9 = v9 + 1;
        }
        if (v2 == 1528) break;
        v1 = (void *)&g_149e51908 + v2;
        v2 = v2 + 24;
    }
    v23 = 17;
    do {
        if (__builtin_expect(!!(*(uint8_t *)(g_149e50960 + v23) == 1), 0)) {
            v24 = *(uint32_u *)(g_149e5094f + v23);
            v25 = (uint64_t)v24 & 0x1ffff;
            if (v25 != 0x1ffff) {
                v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3));
                if (v26 != NULL) {
                    v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                    if (((v27 >> 17) & 0x3ff) == v24 >> 22) {
                        v28 = v26->f0x30_32;
                        if ((v27 & v28) == v28) {
                            if (v26->f0x0_64 != 0) goto continue_b28;
                        }
                    }
                }
            }
        }
        *(uint64_u *)(g_149e5094f + v23) = 0xffffffff0001ffff;
        *(uint64_u *)(g_149e50957 + v23) = 0;
        *(uint16_u *)(g_149e5095f + v23) = 0;
    continue_b28:
        v23 = v23 + 24;
    } while (v23 != 785);
    return;
}

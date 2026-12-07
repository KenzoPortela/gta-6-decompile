#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1454963b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14134ad30.h"
#include "americas/src/sub_story/game/renderer/renderer_144769530.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1454963b0(void)
{
    int32_t v1, v5, v13;
    void *v2, *v11, *v14;
    uint64_t v3;
    struct s_1454963b0_32 *v4;
    struct s_1454963b0_33 *v6;
    float v7, v8, v10;
    bool v9;
    uint128_t v12;
    int64_t v15;

    sub_140004b40(&g_14aa27c68);
    v1 = *(uint32_u *)&g_14aa27c90;
    if (v1 < 1) {
        sub_144d9dab0(&g_14aa27c68); return;
    }
    v2 = *(ptr_u *)&g_14aa27c88;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            sub_144d9dab0(&g_14aa27c68); return;
        }
    }
    v5 = v1;
    for (;;) {
        if (v4->f0x97_8 == 0) {
            v6 = (struct s_1454963b0_33 *)v4->f0x30_64;
            if (v6 != NULL) {
                v7 = v6->f0xa0_f32;
                if (v7 != 0.0f) {
                    if (v4->f0x94_8 == 0) {
                        if ((v6->f0x1bc_8 & 2) != 0) {
                            v8 = as_f32((uint32_t)sub_144769530(v6->f0x54_32, v6->f0x58_64));
                            v9 = f32_unordered(v8, 0.0f);
                            if (f32_lessgreater(v8, 0.0f)) {
                                v4->f0x88_f32 = v8;
                            } else if (v9) {
                                v4->f0x88_f32 = v8;
                            }
                        } else {
                            v10 = 0.0f;
                            v4->f0x88_f32 = v10;
                        }
                    }
                    v11 = (void *)v6->f0x18_64;
                    v12 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(v11 + ((uint32_t)((uint64_t)(uint8_t)(v6->f0x14_32 - 1) * 5) << 4)), *(uint128_u *)v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    *(uint128_t *)((void *)v4 + 96) = v12;
                    v5 = *(uint32_u *)&g_14aa27c90;
                }
            }
        }
        v4 = (struct s_1454963b0_32 *)v4->f0xa0_64;
        if (v4 == NULL) {
            v13 = v3 + 1;
            if (v13 < v5) {
                v14 = *(ptr_u *)&g_14aa27c88;
                v15 = (int64_t)v13 + 1;
                for (;;) {
                    v4 = *(ptr_u *)(v14 + (v15 << 3) - 8);
                    if (((v4 == NULL) & (v15 < v5)) != 0) {
                        v15 = v15 + 1;
                    } else {
                        break;
                    }
                }
                v3 = v15 - 1;
            }
        }
        if (v4 == NULL) break;
    }
    sub_144d9dab0(&g_14aa27c68); return;
}

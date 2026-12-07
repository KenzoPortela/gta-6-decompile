#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145907820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"

int32_t sub_145907820(struct class_146522430 *a1, struct s_145907820_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v5, v6;
    uint64_t v3;
    struct s_145907820_32 *v4;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint8_t local_38[16];
    uint128_t local_28;

    if (a1->f0x1d30_64 == 0) {
        v1 = 0;
    } else {
        v1 = (rbx & 0xffffffffffffff00) | 1;
        if ((a1->f0x838_8 & 2) != 0 || (a1->f0x1d60_8 & 2) != 0) {
            return v1;
        }
        if ((uint8_t)sub_141c1bb10(a1->f0x828_64, 0) != 0) {
            return v1;
        }
        v2 = a2->f0x328_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 == NULL) {
                *(uint128_t *)local_38 = *(uint128_t *)((void *)a2 + 64);
            } else {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
                    *(uint128_t *)local_38 = *(uint128_t *)((void *)a2 + 64);
                } else {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) != v6) {
                        *(uint128_t *)local_38 = *(uint128_t *)((void *)a2 + 64);
                    } else if (v4->f0x0_64 == 0) {
                        *(uint128_t *)local_38 = *(uint128_t *)((void *)a2 + 64);
                    } else {
                        local_28 = *(uint128_t *)((void *)a2 + 112);
                        sub_141b40fc0(v2, a2->f0x330_64, local_38, &local_28);
                    }
                }
            }
        } else {
            *(uint128_t *)local_38 = *(uint128_t *)((void *)a2 + 64);
        }
        sub_141083330(&local_28, a1->f0x828_64, 1);
        v7 = local_28;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (!(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) {
            v10 = *(uint64_u *)local_38;
            v11 = v_fmul32x4(v10, v10);
            v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = rsqrtps(v13);
            v15 = v_fmul32x4(v_fmul32x4(v7, v10), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v14, v_fneg32x4(v14)));
            v16 = acosf(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            v1 = (rbx & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v16) * 57.295776f > *(float_u *)(a1->f0x1d30_64 + 388));
        }
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453f8c30.h"
#include "americas/src/sub_story/game/task/ai_1406b89c0.h"
#include "americas/src/sub_story/game/network/network_14085b250.h"

int32_t class_146537530::vf12(struct s_1453f8c30_1 *a2, void *a3, int32_t a4)
{
    uint128_t v1, v2, v9, v12, v13, v14, v15, v16, v17, v18;
    struct s_1453f8c30_33 *v3;
    uint32_t v4;
    float v5;
    uint64_t v6, v8, v11;
    struct s_1453f8c30_34 *v7, *v10;

    ((void (*)(FD_ANYARGS))sub_14085ca20)(a2->f0x340_64,   &v1);
    v2 = cosf(as_f32((uint32_t)v1) * 0.017453292f);
    v3 = (struct s_1453f8c30_33 *)this->f0x8_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v5 = a2->f0x25c_f32;
        v6 = a2->f0x0_64;
        if (!(180.0f > as_f32((uint32_t)v1))) {
            v4 = 0;
            for (;;) {
                v7 = (struct s_1453f8c30_34 *)v3->f0x0_64;
                v8 = v7->f0x0_64;
                if (v8 == 0 || v8 == v6 || v5 - v7->f0x25c_f32 > 0.1f || *(uint32_u *)(a2->f0x340_64 + 280) != *(uint32_u *)(v7->f0x340_64 + 280)) goto continue_b20;
                if ((int32_t)v4 >= a4) {
                    return v4;
                }
                *(ptr_u *)(((char *)(a3)) + ((int64_t)(int32_t)v4 << 3)) = v7;
                v6 = a2->f0x0_64;
                v4 = v4 + 1;
            continue_b20:
                v3 = (struct s_1453f8c30_33 *)v3->f0x8_64;
                if (v3 == NULL) {
                    return v4;
                }
            }
        }
        v9 = (uint32_t)v2;
        v4 = 0;
        do {
            v10 = (struct s_1453f8c30_34 *)v3->f0x0_64;
            v11 = v10->f0x0_64;
            if (v11 == 0 || v11 == v6 || v5 - v10->f0x25c_f32 > 0.1f || *(uint32_u *)(a2->f0x340_64 + 280) != *(uint32_u *)(v10->f0x340_64 + 280)) goto continue_b9;
            v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v10)) + 528), *(uint128_u *)(((char *)((void *)a2)) + 528));
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) != 0 && (v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7), v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v16 = rsqrtps(v15), v17 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v12, *(uint128_u *)(((char *)((void *)a2)) + 512)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16)), 0, 0, 1, 2, 7), v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) goto continue_b9;
            if ((int32_t)v4 >= a4) {
                return v4;
            }
            *(ptr_u *)(((char *)(a3)) + ((int64_t)(int32_t)v4 << 3)) = v10;
            v6 = a2->f0x0_64;
            v4 = v4 + 1;
        continue_b9:
            v3 = (struct s_1453f8c30_33 *)v3->f0x8_64;
        } while (v3 != NULL);
    }
    return v4;
}

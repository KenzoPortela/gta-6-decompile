#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e2bb0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/task/ai_140fd4b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146527878::sub_1454e2bb0(void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v19, v23;
    int32_t v7, v8, v39;
    struct s_1454e2bb0_32 *v9;
    uint64_t v10, v11, v32, v33, v34, v38, v43;
    uint32_t v12, v13, v14, v15, v16, v17, v20, v21, v24, v25, v26, v27, v29, v36, v37;
    void *v18, *v22, *v28, *v31, *v35, *v41, *v42;
    uint16_t v30, v40;

    v1 = *(uint128_t *)a2;
    v2 = (uint128_t)as_u32(a3);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v1, v3), u128(0xc700000000000000, 0xc7000000c7000000)), u128(0x4700000000000000, 0x4700000047000000));
    v5 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v3, v1), u128(0xc700000000000000, 0xc7000000c7000000)), u128(0x4700000000000000, 0x4700000047000000));
    v6 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmuladd32x4(v_shuffle32x4(v4, v5, 0, 4, -1, -1), u128(0x3c0000003c000000, 0x3c0000003c000000), u128(0x4380000043800000, 0x4380000043800000))));
    if ((int32_t)v6 > (int32_t)(uint32_t)(v6 >> 32)) {
        return;
    }
    v7 = f32_to_i32_trunc(f32_round_floor(f32_fma(0.0078125f, as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)), 256.0f)));
    v8 = f32_to_i32_trunc(f32_round_floor(f32_fma(0.0078125f, as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3)), 256.0f)));
    if (v7 > v8) {
        return;
    }
    v9 = (struct s_1454e2bb0_32 *)this->f0x8_64;
    v10 = (uint32_t)v6;
    for (;;) {
        v11 = (uint32_t)v7;
        for (;;) {
            v12 = (uint32_t)sub_140fd4b60((uint32_t)v10, (uint32_t)v11);
            if (v12 == -1) goto continue_b28;
            v13 = this->f0x10_32;
            if (v13 != 0) {
                v14 = v13 - 1;
                v15 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
                v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                v17 = (v16 >> 16) ^ v16;
                v18 = (void *)this->f0x18_64;
                v19 = (uint8_t)v17 & 0x7f;
                v20 = v17 >> 7;
                for (;;) {
                    v21 = v20 & v14;
                    v22 = ((char *)(v18)) + (uint64_t)v21 * 144;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v24 != 0) {
                        v25 = (uint16_t)v24;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint32_u *)(((char *)(v22)) + ((uint64_t)v26 << 3) + 16) != v12) goto continue_1454e2d0c;
                            v27 = (v21 << 4) | v26;
                            if (v27 == -1) goto break_b14;
                            v28 = ((char *)(v18)) + (uint64_t)(v27 >> 4) * 144 + ((uint64_t)(v26 & 0xf) << 3) + 20;
                            goto L_b20;
                        continue_1454e2d0c:
                            v29 = (v25 - 1) & v25;
                            v25 = v29;
                        } while (v25 != 0);
                    }
                    if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                    v20 = v21 + 1;
                }
            }
        break_b14:
            v30 = v9->f0x28_16;
            if (v30 == 0) goto continue_b28;
            v31 = (void *)v9->f0x20_64;
            v32 = v30;
            v33 = (uint64_t)v31;
            do {
                v34 = v32 >> 1;
                v35 = (void *)(v33 + (v34 << 3));
                v36 = *(uint32_u *)v35;
                v32 = v36 >= v12 ? v34 : ~v34 + v32;
                v33 = v36 < v12 ? (uint64_t)v35 + 8 : v33;
            } while ((int64_t)v32 > 0);
            if (v33 == (uint64_t)v31 + ((uint64_t)v30 << 3) || *(uint32_u *)v33 != v12) goto continue_b28;
            v28 = (void *)(v33 + 4);
        L_b20:
            v37 = *(uint32_u *)v28;
            if (v37 == -1) goto continue_b28;
            if (!((*(uint32_u *)(this->f0x38_64 + ((uint64_t)(v37 >> 5) << 2)) >> (v37 & 0x1f)) & 1)) goto continue_b28;
            v38 = this->f0x118_64 + v37;
            if (*(uint8_t *)v38 != 0) goto continue_b28;
            *(uint8_t *)v38 = 1;
            v39 = this->f0x328_32;
            if (v39 != 128) {
                this->f0x328_32 = v39 + 1;
                *(uint32_u *)(((char *)((void *)this)) + ((int64_t)v39 << 2) + 296) = v37;
            }
            v40 = this->f0x698_16;
            v41 = (void *)this->f0x690_64;
            if (v40 == this->f0x69a_16) {
                v42 = (void *)sub_144d9c140(4, ((uint64_t)v40 << 2) + 64);
                if (v40 != 0) {
                    memcpy(v42, v41, (uint32_t)v40 << 2);
                }
                if (v41 != NULL) {
                    sub_144d9c130(((uint64_t)(v41)));
                }
                this->f0x69a_16 = v40 + 16;
                this->f0x690_64 = (uint64_t)v42;
                v43 = this->f0x698_16;
                v41 = v42;
            } else {
                v43 = v40;
            }
            this->f0x698_16 = v43 + 1;
            *(uint32_u *)(((char *)(v41)) + ((uint64_t)(uint16_t)v43 << 2)) = v37;
        continue_b28:
            if ((uint32_t)v11 != (uint32_t)v8) {
                v11 = (uint32_t)(v11 + 1);
            } else {
                break;
            }
        }
        if ((uint32_t)v10 != (uint32_t)(v6 >> 32)) {
            v10 = (uint32_t)(v10 + 1);
        } else {
            break;
        }
    }
    return;
}

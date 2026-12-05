#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a9a440.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140aabe60.h"
#include "unsorted/1454662d0.h"

void *sub_140a9a440(struct s_140a9a4c0_0 *a1, uint128_t a2, uint8_t a3, float a4)
{
    uint128_t v1;
    uint128_t local_58;
    uint128_t local_48;

    if (a3 != 0) {
        sub_140aad320(a1, &local_58);
        v1 = local_58;
    } else {
        v1 = 0x3f80000000000000;
    }
    local_48 = v1;
    return (void *)sub_140a9a4c0(a1, a2, &local_48, a3, a4);
}

uint64_t sub_140a9a4c0(struct s_140a9a4c0_0 *a1, float a2, void *a3, uint64_t a4, uint32_t a5)
{
    float v1, v6, v18;
    uint16_t v2;
    void *v3, *v8, *v23, *v33;
    uint64_t v4, v9, v19, v24, v30, v31;
    uint128_t v5, v7, v12, v13, v14, v15, v16, v17, v21, v22, v25, v26, v27, v28, v29, v32, v34, v35,
        v36;
    uint32_t v10, v20, v37;
    uint8_t v11;
    uint128_t local_68;

    if (a1->f0x38_16 != 0) {
        v1 = as_f32(a5);
        sub_1454662d0(a1, &local_68);
        v2 = a1->f0x38_16;
        v3 = (void *)a1->f0x30_64;
        if (v2 == 0) {
            v4 = 0xffffffff;
        } else {
            v5 = local_68;
            v6 = a2 * a2;
            v4 = (uint32_t)((uint64_t)v2 - 1);
            if ((uint8_t)a4 != 0) {
                v7 = *(uint128_t *)a3;
                v8 = v3 + 80;
                v9 = (uint32_t)a4;
                v10 = 0;
                v11 = 0;
                v12 = 0xbf800000;
                do {
                    v13 = v_fsub32x4(*(uint128_t *)v8, v5);
                    v14 = v_fmul32x4(v13, v13);
                    v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                    v17 = v_fmul32x4(rsqrtps(v16), v_fmul32x4(v13, v7));
                    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                    v9 = (v9 & 0xffffffffffffff00) | (uint8_t)(0.0f > v18);
                    if (0.0f > v18) goto continue_b18;
                    if (as_f32((uint32_t)v16) > v6) {
                        v19 = ~v10;
                        v4 = -v10;
                        goto L_b8;
                    }
                    v12 = v16;
                continue_b18:
                    v20 = v10 - 1;
                    v8 = v8 + 128;
                    v10 = v20;
                    v11 = v9;
                } while (-(uint32_t)v2 != v10);
                goto L_b11;
            }
            v21 = v_fsub32x4(*(uint128_t *)(v3 + 80), v5);
            v22 = v_fmul32x4(v21, v21);
            v12 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if (as_f32((uint32_t)v12) > v6) {
                v4 = 0;
                goto L_b11;
            }
            v19 = 0;
            v23 = v3 + 208;
            for (;;) {
                if (v4 == v19) goto L_b11;
                v24 = v19 + 1;
                v25 = v_fsub32x4(*(uint128_t *)v23, v5);
                v26 = v_fmul32x4(v25, v25);
                v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v16 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                if (as_f32((uint32_t)v16) > v6) {
                    v11 = 0;
                    v4 = (uint32_t)v24;
                    break;
                }
                v19 = v24;
                v12 = v16;
                v23 = v23 + 128;
            }
        L_b8:
            if ((v11 & 1) == 0 && as_f32((uint32_t)v12) >= 0.0f) {
                v28 = (uint128_t)as_u32(a2);
                v29 = v_fsub32x4(v_fsqrt32x4(v_shuffle32x4(v16, v12, 0, 4, 2, 3)), v_shuffle32x4(v28, v28, 0, 0, 0, 0)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v4 = as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 7, 7)) > as_f32((uint32_t)v29) ? (uint32_t)v4 : (uint32_t)v19;
            }
        }
    L_b11:
        if (!(v1 > 0.0f)) {
            v30 = (uint32_t)v4;
            return (uint64_t)v3 + ((uint64_t)(uint32_t)v30 << 7);
        }
        v31 = (uint32_t)v4;
        v32 = *(uint128_t *)(v3 + (v31 << 7) + 80);
        do {
            if ((int32_t)v31 >= v2) {
                v30 = (uint32_t)v4;
                return (uint64_t)v3 + ((uint64_t)(uint32_t)v30 << 7);
            }
            v30 = (uint32_t)v31;
            v33 = v3 + (v30 << 7);
            v34 = v_fsub32x4(*(uint128_t *)(v33 + 80), v32);
            v35 = v_fmul32x4(v34, v34);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > v1 * v1) {
                v30 = (uint32_t)v4;
                return (uint64_t)v3 + ((uint64_t)(uint32_t)v30 << 7);
            }
            v36 = *(uint32_u *)(v33 + 104);
            v37 = (uint32_t)v_fcmp_ugt32x4(0x3dcccccd, v36) | (uint32_t)v_fcmp_ugt32x4(v36, 0x3f666666);
            v31 = (uint32_t)v31 - v37;
        } while (((uint8_t)v37 & 1) != 0);
        return (uint64_t)v3 + ((uint64_t)(uint32_t)v30 << 7);
    }
    return 0;
}

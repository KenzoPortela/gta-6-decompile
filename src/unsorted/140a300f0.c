#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a300f0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/140064010.h"
#include "unsorted/140a304f0.h"
#include "unsorted/1424e5ad0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/14506f090.h"
#include "unsorted/14525aa60.h"
#include "unsorted/1453816e0.h"

int8_t sub_140a300f0(struct s_140a300f0_0 *a1, float a2)
{
    void *v1, *v2, *v4, *v12;
    uint8_t v3, v8, v22, v35;
    uint32_t v5, v10, v20, v33, v34;
    struct s_140a300f0_32 *v6;
    float v7, v11, v15, v16, v18, v19, v26, v28, v31, v32;
    uint128_t v9, v17, v23, v24, v27, v29, v30;
    uint64_t v13, v14;
    struct s_140a300f0_33 *v21;
    struct s_140a300f0_35 *v25;
    uint8_t local_135;
    uint8_t local_134[44];
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 250;
    v3 = *(uint8_t *)v2 - 15;
    if (v3 > 252) {
        return v3 < 253;
    }
    v4 = v1 + 156;
    v5 = *(uint32_u *)v4;
    v6 = (struct s_140a300f0_32 *)sub_144ec34b0(v5);
    local_135 = v3;
    if (v6 == NULL) {
        v7 = 0.2f;
        v8 = 0;
    } else if ((v6->f0x19_8 & 0x10) != 0) {
        v7 = *(float_u *)(g_146178bc0 + ((uint64_t)((a1->f0x10_8 & 0x20) == 0) << 2));
        v8 = 1;
    } else {
        v7 = 0.2f;
        v8 = 0;
    }
    if ((uint8_t)sub_140a304f0(v5) != 0) {
        v7 = 0.0f;
    } else {
        ((uint128_t (*)(FD_ANYARGS))sub_14525aa60)(v1,   &v9);
        if (400.0f > as_f32((uint32_t)v9)) {
            v7 = v7 * 0.5f;
        }
    }
    v10 = a1->f0xec_32;
    if (v10 == 0) {
        v11 = as_f32(0x7fc00000);
    } else {
        v12 = (void *)a1->f0xf0_64;
        *(ptr_u *)&local_134[20] = a1;
        *(uint64_u *)&local_134[28] = 0x8000000080000000;
        *(uint64_u *)&local_134[36] = 0x8000000080000000;
        v13 = 0;
        v14 = ((uint64_t)v10 << 5) + ((uint64_t)v10 << 8);
        v15 = 0.0f;
        do {
            v16 = *(float_u *)(v12 + v13 + 104);
            local_108 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_108, local_f8);
            ((void (*)(FD_ANYARGS))sub_14506f480)(local_f8, 1,   &v17);
            v18 = f32_fma(v7 * a2 * 0.07f, as_f32((uint32_t)v17) - v16, v16);
            v19 = v18;
            if ((a1->f0x10_8 & 4) == 0) goto continue_b17;
            *(ptr_u *)&local_134[4] = v12;
            v20 = *(uint32_u *)v4;
            *(uint64_u *)&local_134[12] = v14;
            v21 = (struct s_140a300f0_33 *)sub_145056860(v20);
            if (v21 == NULL) {
                v12 = *(ptr_u *)&local_134[4];
                v14 = *(uint64_u *)&local_134[12];
            } else {
                v22 = *(uint8_t *)(v1 + 48);
                if ((uint8_t)sub_144dd12a0(v22, v20, local_134) == 0) {
                    v23 = 0;
                } else {
                    v23 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v22 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_134 << 4));
                }
                v24 = v_fmul32x4(v23, *(uint128_u *)(v1 + 80));
                v25 = (struct s_140a300f0_35 *)v21->f0x18_64;
                v12 = *(ptr_u *)&local_134[4];
                if (v25 == NULL) {
                    v26 = as_f32((uint32_t)sub_1424e5ad0((void *)v21 + 16));
                } else {
                    ((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(v21->f0x8c_f32 * v25->f0x9c_f32,   &v27);
                    v26 = as_f32((uint32_t)v27);
                }
                v14 = *(uint64_u *)&local_134[12];
                if (((uint32_t)*(uint8_t *)v2 | 4) == 5) {
                    v28 = 0.0f;
                } else {
                    v29 = v_shuffle32x4(v24, 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
                    v32 = f32_max_x86(as_f32(as_u32(v31) ^ (uint32_t)*(uint128_u *)&local_134[28]), v31) / v26;
                    v28 = as_f32((uint32_t)~(int32_t)-(int32_t)(v32 < 0.0f) & as_u32(f32_min_x86(1.0f, v32)));
                }
                v19 = f32_fma(a2, f32_fma(0.07f, f32_fma(v28, -60.0f, -v16), 8.4f), v18);
            }
        continue_b17:
            a1 = *(ptr_u *)&local_134[20];
            v15 = v19 + v15;
            *(float_u *)(v12 + v13 + 104) = v19;
            v13 = v13 + 288;
        } while (v14 != v13);
        v11 = v15 / (float)(int64_t)(uint64_t)a1->f0xec_32;
    }
    v33 = a1->f0x10_32;
    if (v8 != 0 && ((uint8_t)v33 & 0x20) == 0 && v11 > 107.0f) {
        v34 = v33 | 0x20;
        v35 = local_135;
    } else {
        v35 = local_135;
        if (((uint8_t)v33 & 0x20) == 0) {
            return v35 < 253;
        }
        if (!(80.1f > v11)) {
            return v35 < 253;
        }
        v34 = v33 & 0xffffffdf;
    }
    a1->f0x10_32 = v34;
    if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
        ((fn_t)a1->f0x30_64)((void *)a1 + 24, 5);
    }
    return v35 < 253;
}

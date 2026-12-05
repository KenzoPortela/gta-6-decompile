#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141078090.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140086830.h"
#include "unsorted/1425da060.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f66800.h"
#include "unsorted/1454f0de0.h"
#include "unsorted/1454f0e50.h"

int32_t sub_141078090(struct s_141078120_0 *a1, uint32_t a2)
{
    struct s_141078090_32 *v1, *v4;
    uint32_t v2, v3;
    uint8_t local_230[16];
    uint8_t local_220[512];

    sub_141078120(a1, local_230, a2);
    v1 = *(ptr_u *)&local_230[8];
    v2 = *(uint32_u *)&local_230[4];
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = v1;
        v3 = 0;
        do {
            v3 = v3 + (uint32_t)sub_1454f0de0(*(uint32_u *)v4->f0x0_64, v4->f0x8_8);
            v4 = (void *)v4 + 16;
        } while ((uint64_t)v4 != ((uint64_t)v2 << 4) + (uint64_t)v1);
    }
    *(uint32_u *)&local_230[4] = 0;
    if ((void *)local_220 != v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    return v3;
}

void sub_141078120(struct s_141078120_0 *a1, struct s_141078120_1 *a2, uint32_t a3)
{
    uint64_t rbp;
    uint32_t v1, v8;
    void *v2, *v3, *v6, *v11;
    uint64_t v4, v5, v10, v12, v24;
    struct s_141078120_32 *v7, *v9;
    uint128_t v13, v14, v16, v17, v20, v21;
    uint16_t v15;
    float v18, v19, v22, v23;

    a2->f0x8_64 = (uint64_t)a2 + 16;
    a2->f0x0_64 = 32;
    v1 = a1->f0xa4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xa8_64;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = *(uint64_u *)(v3 + (v4 << 3) + 8);
            if (v5 == 0) goto continue_b4;
            v6 = (void *)sub_144f66960(v5);
            if (v6 == NULL) goto continue_b4;
            v7 = (struct s_141078120_32 *)a2->f0x8_64;
            v8 = a2->f0x4_32;
            if (v8 != 0) {
                v9 = v7;
                v10 = (uint64_t)v8 << 4;
                do {
                    v11 = (void *)v9->f0x0_64;
                    if (v11 == v6) {
                        v6 = v11;
                        rbp = (rbp & 0xffffffffffffff00) | v9->f0x8_8;
                        goto L_b13;
                    }
                    v9 = (void *)v9 + 16;
                    v10 = v10 - 16;
                } while (v10 != 0);
            }
            if (v8 == a2->f0x0_32) {
                sub_1425dc320(a2, (v8 > 1 ? v8 >> 1 : 1) + v8);
                v12 = a2->f0x4_32;
                v7 = (struct s_141078120_32 *)a2->f0x8_64;
            } else {
                v12 = v8;
            }
            v9 = (void *)v7 + (v12 << 4);
            a2->f0x4_32 = (uint32_t)v12 + 1;
            v9->f0x0_64 = (uint64_t)v6;
            v9->f0x8_8 = 0;
            rbp = 0;
        L_b13:
            v13 = *(uint128_t *)(v3 + 240);
            v14 = *(uint128_t *)(v3 + 224);
            v15 = *(uint16_u *)((void *)a1 + (v4 << 1) + 150);
            v16 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
            v19 = as_f32(rsqrtss(as_u32(v18)));
            v20 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
            v23 = as_f32(rsqrtss(as_u32(v22)));
            ((float (*)(FD_ANYARGS))sub_1454f0e50)(*(uint32_u *)v6, (uint16_t)((uint16_t)a3 < v15 ? a3 : (uint32_t)v15), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v22) & as_u32(f32_fma(f32_fma(-0.5f, v23 * v23 * v22, 0.5f), v23, v23) * v22))), 0, 32), 1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * v18, 0.5f), v19, v19) * v18)),   &v24);
            v9->f0x8_8 = (uint8_t)rbp > (uint8_t)v24 ? (uint32_t)(uint8_t)rbp : (uint32_t)(uint8_t)v24;
        continue_b4:
            v4 = v4 + 1;
        } while (v4 != 5);
        v3 = v3 + 320;
    } while ((uint64_t)v3 != (uint64_t)v1 * 320 + (uint64_t)v2);
    return;
}

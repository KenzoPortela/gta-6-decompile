#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140140f80.h"
#include "unsorted/140001000.h"
#include "unsorted/140052c00.h"
#include "unsorted/14516b930.h"
#include "unsorted/145abfd10.h"

void class_14633cc60::sub_140140f80(uint64_t a2, float a3, void *a4, uint64_t a5)
{
    uint128_t v1, v7, v8, v41;
    struct s_140140f80_32 *v2;
    uint32_t v3, v5, v6, v35, v38, v39;
    float v4, v10, v11, v37, v42, v43;
    uint64_t v9, v12, v17, v32, v44;
    void *v13, *v15, *v16, *v18, *v33;
    struct s_140140f80_33 *v14;
    uint8_t v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v34, v36;
    struct s_140140f80_34 *v21;
    struct s_140140f80_35 *v40;
    uint8_t local_cc[4];
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)&g_14854ff10;
    v2 = (struct s_140140f80_32 *)a5;
    v3 = *(uint32_u *)&g_147bde628;
    local_c0 = (uint64_t)a4;
    local_c8 = a2;
    v4 = f32_max_x86(1.0f, *(float_u *)&g_149a62ee4);
    if (v2->f0x4_32 < v3 && v2->f0x0_32 < v3) {
        sub_145abfe50(v2, v3);
        a2 = __clobbered_rdx;
    }
    v2->f0x4_32 = v3;
    v5 = *(uint32_u *)&g_14983bdfc;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = *(uint64_u *)&g_14983be00 + 208;
        v10 = 1.0f / v4;
        *(uint32_u *)local_cc = movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)));
        v11 = v4 * a3 * v10;
        v12 = 0;
        v6 = 0;
        do {
            v13 = (void *)(v9 + v12);
            v14 = ((struct s_140140f80_33 *)(*(ptr_u *)v13));
            if (v14 == NULL) goto continue_b21;
            if ((v14->f0xcb_8 & 1) != 0 || v14->f0x40_64 == 0) goto continue_b21;
            v15 = ((char *)(v13)) - 144;
            v16 = *(ptr_u *)v15;
            v17 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
            v18 = ((char *)(v16)) + v17;
            v19 = *(uint8_t *)(((char *)(v18)) + 24);
            if (v19 != 30) {
                v20 = v19;
                v21 = ((struct s_140140f80_34 *)(*(ptr_u *)(((char *)(v16)) + ((uint64_t)v20 << 3) + 160)));
            } else {
                v22 = *(uint8_t *)(((char *)(v18)) + 25);
                if (v22 != 30) {
                    v23 = v22;
                    v21 = ((struct s_140140f80_34 *)(*(ptr_u *)(((char *)(v16)) + ((uint64_t)v23 << 3) + 160)));
                } else {
                    v24 = *(uint8_t *)(((char *)(v18)) + 26);
                    if (v24 != 30) {
                        v25 = v24;
                        v21 = ((struct s_140140f80_34 *)(*(ptr_u *)(((char *)(v16)) + ((uint64_t)v25 << 3) + 160)));
                    } else {
                        v26 = *(uint8_t *)(((char *)(v18)) + 27);
                        if (v26 != 30) {
                            v27 = v26;
                            v21 = ((struct s_140140f80_34 *)(*(ptr_u *)(((char *)(v16)) + ((uint64_t)v27 << 3) + 160)));
                        } else {
                            v28 = *(uint8_t *)(((char *)(v18)) + 28);
                            if (v28 != 30) {
                                v29 = v28;
                                v21 = ((struct s_140140f80_34 *)(*(ptr_u *)(((char *)(v16)) + ((uint64_t)v29 << 3) + 160)));
                            } else {
                                v30 = *(uint8_t *)(((char *)(v18)) + 29);
                                if (v30 != 30) {
                                    v31 = v30;
                                    v21 = ((struct s_140140f80_34 *)(*(ptr_u *)(((char *)(v16)) + ((uint64_t)v31 << 3) + 160)));
                                } else {
                                    v21 = NULL;
                                }
                            }
                        }
                    }
                }
            }
            v32 = *(uint64_u *)&g_149e39c50;
            if (v32 != 0) {
                if ((uint8_t)((fn_t)v32)(0x149e39c00, *(uint64_u *)v16)   != 0) {
                    v21->f0x119_8 = v21->f0x119_8 | 0x10;
                    a2 = __clobbered_rdx;
                    goto continue_b21;
                }
            }
            v33 = (void *)local_c8;
            v34 = *(uint8_t *)local_cc != 0;
            v21->f0x119_8 = v21->f0x119_8 & 0xef;
            v35 = *(uint8_t *)(((char *)(v13)) - 8);
            v36 = *(uint8_t *)(((char *)(v13)) - 4);
            v37 = *(float_u *)(((char *)(v13)) - 132);
            v38 = this->f0x50_32;
            v39 = this->f0x54_32;
            local_98 = v1;
            local_a8 = *(uint128_t *)v33;
            local_b8 = *(uint128_t *)(((char *)(v13)) - 192);
            v40 = ((struct s_140001440_32 *)(*(ptr_u *)*(uint64_u *)v15));
            v41 = sub_14516b930(v40->f0x9c_32, &local_b8, ((void *)(local_c0)), (uint8_t)((v35 & 2) >> 1) & v34, ((uint64_t)(&local_a8)), ((uint64_t)(&local_98)), (v36 & 2) >> 1, v38, (v36 & 4) >> 2, v39);
            if ((v35 & 0xfb) == 0) {
                v42 = v11 * v11;
            } else {
                v42 = v10 * v10;
            }
            v43 = v37 * as_f32((uint32_t)v41);
            v44 = *(uint64_u *)(a5 + 8) + (uint64_t)v6 * 24;
            *(ptr_u *)v44 = v40;
            *(float_u *)(v44 + 16) = v43 * v43 * v42;
            a2 = __clobbered_rdx;
            v6 = v6 + 1;
        continue_b21:
            v12 = v12 + 224;
        } while ((uint64_t)v5 * 224 != v12);
        v2 = (struct s_140140f80_32 *)a5;
        if (v2->f0x4_32 < v6 && v2->f0x0_32 < v6) {
            sub_145abfe50(v2, v6);
        }
    }
    v2->f0x4_32 = v6;
    return;
}

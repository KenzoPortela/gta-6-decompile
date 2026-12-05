#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a0f310.h"
#include "unsorted/140004550.h"
#include "unsorted/140005030.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140068880.h"
#include "unsorted/140a0f4a0.h"

int8_t class_146376aa0__vf11(uint64_t a1, struct s_140a0f310_1 *a2, uint64_t a3, void *a4)
{
    struct s_140a0f310_32 *v1;
    struct s_140a0f310_33 *v2;
    uint32_t v3, v6, v8, v9, v11, v12, v15, v16, v17, v18, v19, v20;
    struct s_140a0f310_34 *v4;
    void *v5;
    struct s_140a0f310_35 *v7;
    uint8_t v10, v26;
    uint64_t v13;
    struct s_140a0f310_36 *v14;
    float v21;
    uint128_t v22, v23, v24;
    bool v25, v28;
    int32_t v27, v29;
    uint128_t local_58;

    VCALL(a4, 4)(a4, &local_58);
    v1 = (struct s_140a0f310_32 *)a2->f0x10_64;
    if (v1->f0x30_16 == 0) {
        return 0;
    }
    v2 = (void *)v1 + 32;
    v3 = 0;
    do {
        v4 = (struct s_140a0f310_34 *)v2->f0x8_64;
        v5 = (void *)v4 + ((uint64_t)v3 << 6);
        v6 = *(uint32_u *)(v5 + 44);
        if (v6 != 0) {
            v4 = (struct s_140a0f310_34 *)sub_140a0f4b0(v6);
            if (v4 != NULL) {
                if (v4->f0x1b9_8 == 0) {
                    v7 = (struct s_140a0f310_35 *)VCALL(a4, 15)(a4);
                    v8 = v7->f0x0_32;
                    v9 = v7->f0x4_32;
                    v10 = v8 == -1;
                    if (((v9 == 0xffff) | v10) == 0) {
                        v11 = v4->f0x138_32;
                        if (v11 == 0) {
                            return 0;
                        }
                        v12 = v11 - 1;
                        v13 = v4->f0x140_64;
                        v14 = (struct s_140a0f310_36 *)(v13 + ((uint64_t)(v12 & v9) << 4));
                        v15 = *(uint32_u *)v14;
                        if (v15 == -1) {
                            return 0;
                        }
                        v16 = *(uint32_u *)((void *)v14 + 4);
                        if (v16 == 0xffff) {
                            return 0;
                        }
                        v17 = v15;
                        v18 = v16;
                        do {
                            if (v17 == v8 && v18 == v9) {
                                return *(float_u *)(v5 + 36) > v14->f0xc_f32;
                            }
                            v14 = (struct s_140a0f310_36 *)(v13 + ((uint64_t)((uint32_t)(((uint64_t)v14 - v13 + 16) >> 4) & v12) << 4));
                            v19 = *(uint32_u *)v14;
                            if (v19 == -1) {
                                return 0;
                            }
                            v20 = *(uint32_u *)((void *)v14 + 4);
                            v17 = v19;
                            v18 = v20;
                        } while (v18 != 0xffff);
                        return 0;
                    }
                    v4 = (struct s_140a0f310_34 *)(((uint64_t)v7 & 0xffffffffffffff00) | v10);
                }
            }
        }
        v21 = *(float_u *)(v5 + 36);
        v22 = v_fsub32x4(*(uint128_t *)(v5 + 16), local_58);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v21 * v21 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        v26 = v25;
        if (v25) {
            return v26;
        }
        v27 = v3 + 1;
        v28 = v27 >= v2->f0x10_16;
        v2 = v28 ? NULL : v2;
        v29 = v28 ? 0 : v27;
        v3 = v29;
    } while (v3 != 0 || v2 != NULL);
    return v26;
}

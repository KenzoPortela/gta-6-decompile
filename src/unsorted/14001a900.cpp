#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14001a900.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1402c0eb0.h"
#include "unsorted/14040ea80.h"
#include "unsorted/144e91b90.h"
#include "unsorted/14513c360.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14040d870.h"

void class_146385ef0::vf6(struct s_140005030_32 *a2, uint64_t a3)
{
    struct s_14001a900_33 *v1;
    void *v2, *v5, *v15, *v18, *v32, *v33, *v34, *v43, *v44, *v45, *v46;
    uint32_t v3, v8, v10, v11, v25, v26, v27, v28, v31, v36, v47, v48, v49, v50, v51;
    struct s_14040eba0_0 *v4;
    uint64_t v6, v7, v9, v12, v13, v14, v24, v30, v42, v52;
    int32_t v16, v17;
    struct s_14001a900_36 *v19;
    uint8_t v20, v23, v29;
    uint128_t v21, v35, v37, v38, v39, v40, v41;
    struct s_14001a900_37 *v22;
    uint64_t local_160;
    uint8_t local_154[4];
    uint32_t local_150;
    uint8_t local_14c[68];
    uint8_t local_108[16];
    uint8_t local_f8[16];

    v1 = (struct s_14001a900_33 *)this->f0x28_64;
    *(uint64_u *)&local_14c[4] = a3;
    local_160 = (uint64_t)this;
    if (v1 != NULL) {
        v1 = ((struct s_14001a900_33 *)(*(ptr_u *)(local_160 + 16)));
    }
    v2 = *(ptr_u *)&local_14c[4];
    a2->f0x4_32 = 0;
    *(uint8_t *)v2 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = v1->f0x70_32;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_14040eba0_0 *)local_160;
    *(uint128_t *)local_f8 = 0;
    *(uint128_t *)local_108 = 0;
    ((struct class_1463854c0 *)(v4))->sub_14040eba0(local_f8, local_108);
    v5 = *(ptr_u *)&g_14a9e88c0;
    v6 = sub_144e91d50(*(uint32_u *)local_f8);
    v7 = sub_144e91d50(*(uint32_u *)local_108);
    v8 = *(uint32_u *)&local_f8[4];
    v9 = sub_144e91d80(v8);
    v10 = *(uint32_u *)&local_108[4];
    v11 = (uint32_t)sub_144e91d80(v10);
    if ((uint32_t)v9 > v11) {
        return;
    }
    if ((uint32_t)v6 > (uint32_t)v7) {
        return;
    }
    *(uint64_u *)&local_14c[28] = (uint32_t)v6;
    *(uint64_u *)&local_14c[20] = v11;
    *(uint64_u *)&local_14c[12] = (uint32_t)v7;
    *(uint32_u *)local_154 = (v3 & 4) >> 2;
    v12 = (uint32_t)v9;
    do {
        v13 = *(uint64_u *)&local_14c[28];
        *(uint64_u *)&local_14c[36] = v12;
        *(uint64_u *)&local_14c[44] = v12 * 60;
        for (;;) {
            v14 = v13 + *(uint64_u *)&local_14c[44];
            if (v14 <= 4799) {
                v15 = *(ptr_u *)(((char *)(v5)) + (v14 << 3) + 3120);
                if (v15 != NULL) {
                    sub_14513c360(v5, v14, v8, v10, ((uint64_t)(local_14c)), ((uint64_t)(&local_150)));
                    v16 = *(uint32_u *)local_14c;
                    v17 = local_150;
                    if (v16 != v17) {
                        v18 = *(ptr_u *)v15;
                        v19 = ((struct s_14001a900_36 *)(((char *)(v18)) + (int64_t)v16 * 52));
                        do {
                            if ((v19->f0xc_8 & 8) == 0 || ((uint32_t)v19->f0x10_16 & 0x8020) != 0) goto continue_b20;
                            v20 = v19->f0x2b_8;
                            if (((((uint8_t)v3 & 1) == 0) & (v20 == 2)) != 0 || ((v20 != 3) | (uint8_t)((v3 & 2) >> 1)) == 0 || ((v20 != 4) | *(uint8_t *)local_154) == 0) goto continue_b20;
                            v21 = *(uint128_u *)v19;
                            v22 = (struct s_14001a900_37 *)local_160;
                            *(uint128_t *)&local_14c[52] = v21;
                            if ((uint8_t)sub_1402c1480(((void *)(*(uint64_u *)(v22->f0x28_64 + 24)))) == 0) goto continue_b20;
                            v23 = v19->f0x2c_8;
                            v24 = a2->f0x4_32;
                            if (v23 == 0) {
                                v25 = a2->f0x0_32;
                            } else {
                                v26 = a2->f0x0_32;
                                v27 = *(uint32_u *)&g_14abbef40;
                                v28 = 0;
                                v29 = v23;
                                do {
                                    v30 = *(uint64_u *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)v19->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v19->f0x26_16 + v28) << 5);
                                    if ((*(uint8_t *)(v30 + 20) & 0x40) != 0) goto continue_b34;
                                    v31 = *(uint32_u *)(v30 + 4);
                                    v32 = *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v31 << 3) + 3120);
                                    if (v32 == NULL) goto continue_b34;
                                    v33 = *(ptr_u *)v32;
                                    if (v33 == NULL) goto continue_b34;
                                    v34 = ((char *)(v33)) + (uint64_t)(v31 >> 16) * 52;
                                    if ((*(uint8_t *)(((char *)(v34)) + 12) & 8) == 0) goto continue_b34;
                                    v35 = *(uint128_u *)v34;
                                    v36 = v24 + 1;
                                    a2->f0x4_32 = v36;
                                    v37 = v_fsub32x4(v35, v21);
                                    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                                    v41 = rsqrtps(v40);
                                    v42 = (uint64_t)a2 + 16 + (uint64_t)(uint32_t)v24 * 112;
                                    v43 = (void *)(v42 + 16);
                                    *(v256_u *)v43 = v256(0, 0, 0, 0);
                                    v44 = (void *)(v42 + 48);
                                    *(uint64_u *)v44 = 0xffffffffffffffff;
                                    v45 = (void *)(v42 + 56);
                                    *(uint64_u *)v45 = 0;
                                    v46 = (void *)(v42 + 64);
                                    *(uint8_t *)v46 = 13;
                                    *(uint128_u *)(v42 + 68) = 0;
                                    *(uint32_u *)(v42 + 84) = 0;
                                    *(uint64_u *)(v42 + 92) = 0xffffffff;
                                    *(uint32_u *)v42 = v27;
                                    *(uint32_u *)v44 = v19->f0x14_32;
                                    *(uint32_u *)(v42 + 52) = *(uint32_u *)(((char *)(v34)) + 20);
                                    *(uint128_t *)v43 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v21, v35));
                                    *(uint128_t *)(v42 + 32) = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v40), v_fmul32x4(v41, v37), 0x3f80000000000000);
                                    *(uint8_t *)v46 = v19->f0x2b_8;
                                    *(float_u *)v45 = 0.5f * (float)(int32_t)(*(uint8_t *)(((char *)(v34)) + 45) + (uint32_t)v19->f0x2d_8);
                                    *(uint32_u *)(v42 + 60) = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v40)), 0, 32) & insert128(v41, as_u32(f32_fma(f32_fma(as_f32((uint32_t)v41) * as_f32((uint32_t)v41) * as_f32((uint32_t)v40), -0.5f, 0.5f), as_f32((uint32_t)v41), as_f32((uint32_t)v41)) * as_f32((uint32_t)v40)), 0, 32);
                                    if (v36 >= v26) {
                                        v24 = v36;
                                        v25 = v26;
                                        goto L_b37;
                                    }
                                    v29 = v19->f0x2c_8;
                                    v24 = v36;
                                continue_b34:
                                    v47 = v28 + 1;
                                    v28 = v47;
                                } while (v28 < v29);
                                v25 = v26;
                            }
                        L_b37:
                            if ((uint32_t)v24 >= v25) goto L_b12;
                        continue_b20:
                            v19 = ((struct s_14001a900_36 *)(((char *)((void *)v19)) + 52));
                        } while ((uint64_t)v19 != (int64_t)v17 * 52 + (uint64_t)v18);
                    }
                L_b12:
                    v48 = a2->f0x0_32;
                    v49 = a2->f0x4_32;
                    if (v49 >= v48) {
                        v50 = v49;
                        v51 = v48;
                        break;
                    }
                    if (v13 < *(uint64_u *)&local_14c[12]) goto continue_b16;
                    v50 = v49;
                    v51 = v48;
                    break;
                }
            }
            *(uint8_t *)*(uint64_u *)&local_14c[4] = 1;
            if (v13 >= *(uint64_u *)&local_14c[12]) {
                v50 = a2->f0x4_32;
                v51 = a2->f0x0_32;
                break;
            }
        continue_b16:
            v13 = v13 + 1;
        }
        v52 = *(uint64_u *)&local_14c[36];
        if (v50 >= v51) break;
        v12 = v52 + 1;
    } while (v52 < *(uint64_u *)&local_14c[20]);
    return;
}

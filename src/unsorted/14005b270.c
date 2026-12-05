#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14005b270.h"
#include "unsorted/140001000.h"
#include "unsorted/14002d130.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140acc3f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/144ee9de0.h"
#include "unsorted/14507cd50.h"
#include "unsorted/1451f5410.h"

uint64_t sub_14005b270(struct s_14005b270_0 *a1)
{
    uint8_t v1, v6, v9, v11, v20, v24, v25, v26, v27, v28, v34;
    void *v2, *v15;
    uint32_t v3, v14, v22, v23, v36, v41;
    struct s_14005b270_32 *v4;
    uint64_t v5, v32;
    float v7, v18, v29, v31, v35, v38, v39, v40;
    struct s_14005b270_35 *v8;
    struct s_14005b270_33 *v10, *v30;
    uint128_t v12, v13, v16, v17, v33;
    struct s_14005b270_34 *v19, *v21;
    bool v37;
    uint128_t local_6f8;
    uint128_t local_6e8;
    uint8_t local_6d8[12];
    uint8_t local_6c8[296];
    uint8_t local_598[24];

    v1 = a1->f0x10_8;
    a1->f0x10_8 = v1 & 0xbf;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = *(uint32_u *)(v2 + 156);
    v4 = (struct s_14005b270_32 *)sub_144dd1230(v3);
    if (v4 == NULL) {
        a1->f0x10_8 = v1 & 0x9f;
        v5 = (uint64_t)v4;
    } else {
        if ((v4->f0x10_8 & 1) == 0) {
            v6 = v1 & 0x9f;
            v5 = (uint64_t)v4;
            a1->f0x10_8 = v6;
        } else {
            v7 = v4->f0x44_f32;
            if (v7 != 1.0f) {
                if (*(uint8_t *)(v2 + 48) == 3) {
                    v8 = (struct s_14005b270_35 *)sub_144e63d10(v3);
                    if (v8 == NULL) {
                        v5 = 0;
                    } else {
                        v5 = ((uint64_t)v8 & 0xffffffffffffff00) | ((v8->f0x234_8 >> 1) & 0x20);
                    }
                    v9 = (v1 & 0x9f) | (uint8_t)v5;
                    a1->f0x10_8 = v9;
                } else {
                    v10 = *(ptr_u *)(v2 + 56);
                    if (v10 == NULL) {
                        v11 = v1 & 0x9f;
                        v5 = (uint64_t)v4;
                        a1->f0x10_8 = v11;
                    } else {
                        v12 = *(uint128_t *)((void *)a1 + 128);
                        v13 = *(uint128_t *)((void *)a1 + 144);
                        v14 = v4->f0x14_32;
                        v15 = (void *)a1->f0xa0_64;
                        if (v15 == NULL) {
                            v16 = 0;
                        } else {
                            v16 = *(uint128_t *)(v15 + 80);
                        }
                        sub_144e43930(v10, local_598);
                        v5 = VCALL(v10, 7)(v10, *(uint64_u *)local_598, 0, 0, 0,   &v17);
                        if (v14 == 2) {
                            v18 = -7.3500004f;
                        } else {
                            v18 = *(float_u *)(g_1461738a0 + ((uint64_t)(v14 == 1) << 2));
                            v5 = (uint64_t)g_1461738a0;
                        }
                        if (!(f32_fma(v18, as_f32((uint32_t)v17), as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2)) + as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2)) + as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2))) > 0.0f)) {
                            a1->f0x10_8 = a1->f0x10_8 & 0xdf;
                        } else {
                            sub_144ee9d60(local_598, v2);
                            v19 = (struct s_14005b270_34 *)sub_144ee9de0(*(uint64_u *)local_598, *(uint32_u *)&local_598[20]);
                            v20 = 32;
                            if ((uint8_t)(uint64_t)v19 != 0) {
                                ((void (*)(FD_ANYARGS))sub_140acc3f0)(local_598, local_6c8, 1,   &v21);
                                if (*(uint32_u *)&local_6c8[272] == 0) {
                                    sub_1451f5440(local_6c8);
                                } else {
                                    v22 = *(uint32_u *)&local_6c8[276];
                                    if (v22 == 0) {
                                        sub_1451f5440(local_6c8);
                                    } else {
                                        v21 = (struct s_14005b270_34 *)sub_14507deb0(v22);
                                        if (v21 == NULL) {
                                            sub_1451f5440(local_6c8);
                                        } else {
                                            if (v21->f0x156_8 == 3) {
                                                v23 = *(uint32_u *)&local_6c8[292];
                                                local_6e8 = *(uint128_t *)&local_6c8[64];
                                                sub_140aa8120(&local_6e8, v23, local_6d8);
                                                v24 = !(*(float_u *)&local_6d8[8] > 0.5f) << 5;
                                                sub_1451f5440(local_6c8);
                                                v25 = (a1->f0x10_8 & 0xdf) | v24;
                                                a1->f0x10_8 = v25;
                                                v5 = ((uint64_t)v21 & 0xffffffffffffff00) | v25;
                                                goto L_b14;
                                            }
                                            sub_1451f5440(local_6c8);
                                        }
                                    }
                                }
                                v26 = (a1->f0x10_8 & 0xdf) | v20;
                                a1->f0x10_8 = v26;
                                v5 = ((uint64_t)v21 & 0xffffffffffffff00) | v26;
                            } else {
                                v27 = (a1->f0x10_8 & 0xdf) | v20;
                                a1->f0x10_8 = v27;
                                v5 = ((uint64_t)v19 & 0xffffffffffffff00) | v27;
                            }
                        }
                    }
                }
            } else {
                v28 = v1 & 0x9f;
                v5 = (uint64_t)v4;
                a1->f0x10_8 = v28;
            }
        }
    L_b14:
        if (*(uint8_t *)(v2 + 48) != 4) {
            return v5;
        }
        v29 = v4->f0x44_f32;
        if (v29 == 1.0f) {
            v30 = *(ptr_u *)(v2 + 56);
            if (v30 != NULL) {
                v31 = a1->f0x88_f32;
                sub_144e43930(v30, local_598);
                v32 = VCALL(v30, 7)(v30, *(uint64_u *)local_598, 0, 0, 0,   &v33);
                v34 = (as_f32((uint32_t)v33) * 9.702001f > v31) << 6;
                a1->f0x10_8 = (a1->f0x10_8 & 0xbf) | v34;
                v5 = (v32 & 0xffffffffffffff00) | v34;
            }
        }
        if ((v4->f0x10_8 & 1) == 0) {
            return v5;
        }
        v35 = v4->f0x18_f32;
        v36 = v4->f0x14_32;
        v37 = v36 == 0;
        if (v37) {
            v38 = -100000000.0f;
        } else {
            v38 = v35;
        }
        if (v37) {
            v39 = -100000000.0f;
        } else {
            v39 = as_f32(v4->f0x1c_32);
        }
        if (!(v39 >= v38)) {
            return v5;
        }
        local_6f8 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_6f8, local_598);
        v40 = *(float_u *)&local_598[8];
        if (v36 == 0) {
            v35 = -100000000.0f;
        }
        if (0.1f > v40 - a1->f0xe0_f32 - v35) {
            v41 = *(uint32_u *)&g_14abbef40;
            a1->f0x1c_32 = v41;
            v5 = v41;
        }
    }
    return v5;
}

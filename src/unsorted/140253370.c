#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140253370.h"
#include "unsorted/140001000.h"
#include "unsorted/140014250.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/14161d0e0.h"
#include "unsorted/1437fdeb0.h"
#include "unsorted/143d33510.h"
#include "unsorted/144e52850.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f7c510.h"
#include "unsorted/145299740.h"
#include "unsorted/1452c83d0.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1453b65a0.h"
#include "unsorted/1457910b0.h"

void class_146679e20__vf15(uint64_t a1, struct s_140253370_1 *a2, struct s_140253370_2 *a3, struct s_140253370_3 *a4, uint64_t a5)
{
    struct s_140253370_32 *v1, *v24;
    struct s_140253370_33 *v2, *v23;
    struct s_140253370_34 *v3;
    struct s_140253370_36 *v4, *v18;
    struct s_140253370_37 *v5;
    uint32_t v6, v10, v11, v12, v15, v22, v33;
    uint64_t v7, v14, v19, v26, v28, v32;
    struct s_140253370_41 *v8;
    struct s_140253370_38 *v9;
    struct s_140253370_39 *v13;
    struct s_140253370_43 *v16;
    void *v17, *v21;
    struct s_140253370_44 *v20;
    struct s_140253370_35 *v25;
    float v27;
    uint8_t v29, v30;
    bool v31;
    uint128_t v34;
    struct s_14161d770_3 *v35;
    struct s_1452e2b10_0 *v36;
    uint64_t local_e0;
    uint128_t local_d8;
    uint8_t local_c8[96];

    v1 = (struct s_140253370_32 *)a2->f0x8_64;
    if (v1 != NULL) {
        if (v1->f0xc_32 != 2) goto L_b4;
        v2 = (struct s_140253370_33 *)a2->f0x0_64;
    } else {
        v2 = (struct s_140253370_33 *)a2->f0x0_64;
        v3 = (struct s_140253370_34 *)v2->f0x10_64;
        if (v3->f0x14_32 != 2) goto L_b4;
        v1 = (void *)v3 + 8;
    }
    v4 = (struct s_140253370_36 *)a3->f0x20_64;
    if (as_f32((uint32_t)sub_144f7c510(v4, (uint64_t)v1->f0x4_32 * 24 + *(uint64_u *)(v2->f0x8_64 + 48), 2)) >= 1.0f && !(v4->f0x70_f32 >= 1.0f)) {
        a4->f0x6_8 = a4->f0x6_8 | 2;
    }
L_b4:
    if (!(a4->f0x0_f32 > 0.0f)) {
        return;
    }
    v5 = (struct s_140253370_37 *)a5;
    v6 = v5->f0x17fc_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 != 0x1ffff) {
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            v10 = v8->f0x30_32;
            v11 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            v9 = (struct s_140253370_38 *)((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0);
        }
    } else {
        v9 = NULL;
    }
    v12 = v5->f0x180c_32;
    v13 = (struct s_140253370_39 *)a3->f0x18_64;
    if (v13 != NULL && (uint8_t)(v13->f0xfa_8 - 5) < 2) {
        local_e0 = (uint64_t)v13;
        v14 = ((fn_t)*(uint64_u *)(v13->f0x0_64 + 1152))(local_e0, 0);
        v13 = (struct s_140253370_39 *)local_e0;
        if ((uint8_t)v14 != 0) {
            v15 = v13->f0x9c_32;
            v16 = (struct s_140253370_43 *)sub_144eb3750(v15);
            if (v16 == NULL) {
                if (v9 == NULL) {
                    v17 = (void *)a3 + 32;
                    v18 = (struct s_140253370_36 *)a3->f0x20_64;
                    goto L_b14;
                }
            } else {
                v19 = sub_144e52850(v16->f0x9c_32);
                v13 = (struct s_140253370_39 *)local_e0;
                if (v9 == NULL || (uint8_t)v19 != 0) goto L_b10;
            }
            if (v9->f0x30_8 == 3) {
                if ((uint8_t)sub_144e52850(v9->f0x9c_32) != 0 && (*(uint8_t *)(a3->f0x20_64 + 16) & 1) == 0) {
                    v20 = (struct s_140253370_44 *)sub_145299740(v15);
                    if (v20 != NULL) {
                        sub_143d33510(v20->f0x8_64, v20->f0x278_32);
                    }
                }
            }
            v13 = (struct s_140253370_39 *)local_e0;
            v18 = (struct s_140253370_36 *)a3->f0x20_64;
            v17 = (void *)a3 + 32;
            goto L_b11;
        }
    }
L_b10:
    v18 = (struct s_140253370_36 *)a3->f0x20_64;
    if (v9 == NULL) {
        v17 = (void *)a3 + 32;
    } else {
        v17 = (void *)a3 + 32;
    L_b11:
        if (v9->f0x30_8 == 3) {
            if ((v12 & 0xfffffffe) == 2) {
                v21 = (void *)a3->f0x28_64;
                local_e0 = (uint64_t)v13;
                if (v21 == NULL) {
                    v22 = 0;
                } else {
                    v22 = *(uint32_u *)*(uint64_u *)v21;
                }
                *(uint32_u *)local_c8 = v22;
                sub_1437fdeb0(v18, v9, local_c8);
                if (((uint8_t)v18->f0x8ac_32 & 4) == 0) {
                    if ((uint8_t)sub_1402537e0(local_e0) != 0) {
                        v23 = (struct s_140253370_33 *)a2->f0x0_64;
                        v24 = (struct s_140253370_32 *)a2->f0x8_64;
                        v25 = (struct s_140253370_35 *)v23->f0x8_64;
                        if (v24 == NULL) {
                            v24 = (struct s_140253370_32 *)(v23->f0x10_64 + 8);
                        }
                        if (*(uint32_u *)(v25->f0x30_64 + (uint64_t)v24->f0x4_32 * 24) == 0xbf7dcc43) {
                            v18->f0x8ac_32 = v18->f0x8ac_32 | 4;
                        } else {
                            v26 = *(uint64_u *)&g_146df5b88;
                            v27 = *(float_u *)&g_14a4a0178;
                            v28 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
                            *(uint64_u *)&g_146df5b88 = v28;
                            if (v27 > (float)(int32_t)((uint32_t)v28 & 0x7fff) * 3.051851e-5f) {
                                v18->f0x8ac_32 = v18->f0x8ac_32 | 4;
                            }
                        }
                    }
                }
                v29 = (uint8_t)sub_1452c83d0(v5->f0x15f0_8);
                v30 = v5->f0x15ea_8 & v29;
                v31 = v30 != 0;
                v32 = v31 ? (uint64_t)v5 + 4880 : 0;
                if (v29 == 0 || v5->f0x15e8_8 != 2) {
                    if (v30 == 0) goto L_b14;
                    if ((uint8_t)sub_1452cd3a0(v9->f0x9c_32) == 0) goto L_b14;
                    v33 = a4->f0x0_32;
                    v34 = *(uint128_t *)v32;
                } else {
                    if ((uint8_t)sub_1452cd3a0(v9->f0x9c_32) == 0) goto L_b14;
                    v33 = a4->f0x0_32;
                    if (v31) {
                        v34 = *(uint128_t *)v32;
                    } else {
                        v34 = *(uint128_u *)((void *)v5 + 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                }
                v35 = (struct s_14161d770_3 *)local_e0;
                local_d8 = v34;
                sub_14161d770(local_c8, &local_d8, v9, v35, v33, 0, 0, 0, 0, 0, 0, 0, 2);
                sub_1457910b0(local_c8);
                v36 = *(ptr_u *)&local_c8[88];
                if (v36 != NULL) {
                    sub_1452e2b10(v36, *(uint16_u *)&local_c8[80]);
                }
            } else if (v12 == 4) {
                if ((uint8_t)sub_1402537e0(v13) != 0) {
                    v18->f0x8ac_32 = v18->f0x8ac_32 | 4;
                }
            }
        }
    }
L_b14:
    if (*(float_u *)(*(uint64_u *)v17 + 112) > 0.0f) {
        v18->f0x8ac_32 = v18->f0x8ac_32 | 1;
    }
    if (v12 == 7 || v12 == 2) {
        v18->f0x8ac_32 = v18->f0x8ac_32 | 2;
    }
    return;
}

int8_t sub_1402537e0(struct s_1453b65a0_0 *a1)
{
    return sub_1453b65a0(a1, 0);
}

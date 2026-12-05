#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d27ef0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14003a110.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400fbb80.h"
#include "unsorted/14019bd30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1404a8fb0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1406251a0.h"
#include "unsorted/140733450.h"
#include "unsorted/14082a620.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/140cad3d0.h"
#include "unsorted/140d01e10.h"
#include "unsorted/140e5b240.h"
#include "unsorted/140fb8c20.h"
#include "unsorted/1410a40a0.h"
#include "unsorted/141289ac0.h"
#include "unsorted/141289ca0.h"
#include "unsorted/1413e76c0.h"
#include "unsorted/141401460.h"
#include "unsorted/141417770.h"
#include "unsorted/141542940.h"
#include "unsorted/14156dcf0.h"
#include "unsorted/1419a9240.h"
#include "unsorted/141f94060.h"
#include "unsorted/141fa4a80.h"
#include "unsorted/141fe4240.h"
#include "unsorted/1420af890.h"
#include "unsorted/142137970.h"
#include "unsorted/142559d80.h"
#include "unsorted/1426bd370.h"
#include "unsorted/142712b70.h"
#include "unsorted/142dbecc0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e52860.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144ef62d0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fe0120.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1452f7180.h"
#include "unsorted/145311f50.h"
#include "unsorted/145478af0.h"

int32_t class_1462a9160::vf97(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v13, v16, v17, v20, v24, v28, v29, v30, v31, v37, v39, v40, v44, v45, v56, v59, v62,
        v63, v80, v83, v88, v89, v91, v92;
    struct s_140d27ef0_32 *v2;
    uint64_t v3, v5, v8, v15, v25, v32, v36, v41, v48, v50, v53, v54, v60, v66, v69, v70, v72, v85, v86,
        v90;
    struct s_140d27ef0_33 *v4;
    struct s_144fe0120_1 *v6;
    uint8_t v7, v73, v81;
    struct s_140d27ef0_34 *v9;
    uint128_t v10, v11, v12, v18, v74, v75, v76, v78;
    bool v14;
    float v19, v77;
    struct s_140d27ef0_36 *v21;
    struct s_140d27ef0_37 *v22;
    struct s_140d27ef0_38 *v23;
    struct s_1420af890_1 *v26;
    struct s_140d27ef0_50 *v27;
    struct s_144ef62d0_0 *v33;
    struct s_142dc36b0_0 *v34;
    void *v35, *v64, *v65, *v68, *v87;
    struct s_140d27ef0_41 *v38;
    struct s_144f3ea40_0 *v42;
    struct s_140d27ef0_42 *v43;
    struct s_140d27ef0_43 *v46;
    int32_t v47, v49, v52;
    struct s_140d27ef0_45 *v51, *v55;
    struct s_140e5ba30_0 *v57;
    struct s_140625430_1 *v58;
    struct s_140d27ef0_46 *v61;
    struct s_141289ca0_0 *v67;
    struct s_142137970_0 *v71;
    struct s_140d27ef0_47 *v79;
    struct s_140d27ef0_48 *v82;
    struct s_140d27ef0_49 *v84;
    uint8_t local_2b8[80];
    uint8_t local_268[16];
    uint128_t local_258;
    uint8_t local_248[16];
    uint64_t local_230;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[24];
    uint8_t local_170[13];
    uint8_t local_160[32];

    *(uint64_u *)local_268 = 0;
    local_230 = 0;
    sub_140fb9450(this->f0xb8_32, local_268, &local_230, a2);
    v1 = a2->f0x9c_32;
    v2 = (struct s_140d27ef0_32 *)sub_144fa1860(v1);
    v3 = sub_144f3aef0(v1);
    v4 = (struct s_140d27ef0_33 *)sub_144da10f0(v1);
    v5 = sub_144e238f0(v1);
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_268));
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = sub_144fe0120(a2, v6, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
        v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_268));
        v7 = v8;
        if ((uint8_t)sub_144e52860(v9->f0x9c_32) != 0 && (this->f0xb3_8 & 1) != 0) {
            v10 = *(uint128_t *)(((char *)((void *)this)) + 192);
            v11 = *(uint128_t *)(((char *)((void *)v9)) + 80);
            v12 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            local_1c8 = *(uint128_t *)(((char *)((void *)this)) + 208);
            local_1b8 = v10;
            local_1d8 = v11;
            local_1e8 = v12;
            if ((uint8_t)sub_141fa4a80(&local_1b8, &local_1c8, &local_1d8, &local_1e8) != 0) {
                sub_1414029f0(a2, 2, v9);
            }
        }
        if ((this->f0xb3_8 & 1) != 0) {
            v13 = *(uint32_u *)&g_14abbef40;
            v14 = v3 == 0;
            if (v14) {
                v15 = 0;
            } else {
                v15 = sub_1450e52e0(((void *)(v3 + 16)), 29);
            }
            *(uint32_u *)&local_268[12] = v13;
            if (v13 - (uint32_t)v15 >= 176) {
                if ((uint8_t)sub_1415430e0(this, a2, *(uint32_u *)&g_149250104) != 0) {
                    if ((uint8_t)v8 != 0) {
                        if ((v2->f0xe61_8 & 2) == 0) {
                            v16 = 7;
                            v17 = (uint8_t)v5 == 0 ? v16 : 455;
                            goto L_b88;
                        }
                    }
                    if ((uint8_t)sub_1413e7ec0(((struct s_1403497a0_43 *)(sub_144fa1860(*(uint32_u *)(*(uint64_u *)local_268 + 156))))) != 0) {
                        v18 = sub_142559d80(((struct s_142559d80_0 *)(sub_1452f7180(this->f0xe4_32))));
                        v19 = as_f32((uint32_t)v18) * *(float_u *)&g_1492500f0;
                        sub_1413e7f40(((struct s_140baa2c0_0 *)(((char *)((void *)v2)) + 5912)), v19, 0x9ae6dda1);
                    }
                }
            }
            if ((uint8_t)v8 != 0) {
                v20 = 7;
                v17 = (uint8_t)v5 == 0 ? v20 : 455;
                goto L_b88;
            }
            v21 = ((struct s_140001440_32 *)(*(ptr_u *)local_268));
            if ((uint8_t)sub_141fe4240(a2->f0x9c_32, v21->f0x9c_32) != 0) {
                *(ptr_u *)local_160 = local_248;
                *(ptr_u *)&local_160[8] = (void *)sub_1426bd370;
                *(ptr_u *)local_248 = a2;
                *(ptr_u *)&local_160[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_248[8] = v21;
                *(ptr_u *)&local_160[24] = (void *)sub_140004380;
                sub_1402e5b80(5, ((struct s_140007b80_0 *)(local_160)));
            }
            if (*(uint8_t *)&g_147bb970d == 1) {
                sub_141f94060(((struct s_140005a50_0 *)(((char *)((void *)v2)) + 40)));
            }
            if ((uint8_t)v5 != 0) {
                v22 = (struct s_140d27ef0_37 *)sub_144da6540(a2->f0x9c_32);
                if (v22 == NULL) {
                    v23 = NULL;
                } else {
                    v23 = (struct s_140d27ef0_38 *)v22->f0x1078_64;
                }
                v24 = this->f0xb8_32;
                v25 = (uint64_t)v24 & 0x1ffff;
                if (v25 == 0x1ffff) {
                    v26 = NULL;
                } else {
                    v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
                    if (v27 == NULL) {
                        v26 = NULL;
                    } else {
                        v28 = v27->f0x30_32;
                        v29 = *(uint32_u *)(v27->f0x28_64 + (v25 << 2));
                        v26 = (struct s_1420af890_1 *)((((v24 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) == 0 ? v27->f0x8_32 * (uint32_t)v25 + v27->f0x0_64 : 0);
                    }
                }
                if ((uint8_t)sub_1420af890(((struct s_1400016d0_33 *)(v23->f0x8_64)), v26) == 0) {
                    v30 = 448;
                    v17 = (uint8_t)v5 == 0 ? v30 : 455;
                    goto L_b88;
                }
                sub_141418f00(v23, 15.0f, 0);
                v31 = 448;
                v17 = (uint8_t)v5 == 0 ? v31 : 455;
                goto L_b88;
            }
            v32 = sub_144e238f0(*(uint32_u *)(*(uint64_u *)local_268 + 156));
            if (!v14 && (uint8_t)v32 != 0) {
                sub_145478af0(((void *)(v3 + 16)), 35, *(uint32_u *)&g_14abbef40);
            }
            v33 = (struct s_144ef62d0_0 *)sub_144e59150(a2->f0x9c_32);
            if ((uint8_t)sub_144ef62d0(v33, 0) != 0) {
                sub_14156dcf0(((struct s_140a4e4b0_38 *)(*(uint64_u *)local_268)), 3, (__clobbered_r8 & 0xffffffffffffff00) | 1, a2, 0);
                v34 = (struct s_142dc36b0_0 *)sub_140d01e10(*(uint32_u *)(*(uint64_u *)local_268 + 156));
                if (v34 != NULL) {
                    sub_142dc36b0(v34);
                }
            }
            if (!v14) {
                v35 = (void *)(v3 + 16);
                v36 = sub_1450e52e0(v35, 25);
                v37 = *(uint32_u *)&local_268[12];
                if ((((uint32_t)v36 != 0) & (v37 < (uint32_t)v36 + 0x8235)) == 0) {
                    sub_145478af0(v35, 28, v37);
                }
                if (((v37 - (uint32_t)v36 < 801) | (v37 - (uint32_t)sub_1450e52e0(v35, 27) < 801)) == 0) {
                    sub_145478af0(v35, 27, v37);
                    if (this->f0xfc_8 == 0) {
                        v38 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_268));
                        v39 = v38->f0x9c_32;
                        if ((uint8_t)sub_144e238f0(v39) == 0) {
                            v40 = v39;
                            goto L_b39;
                        }
                        sub_140733da0(a2->f0x9c_32, 148, v39, *(uint32_u *)&local_268[12]);
                    }
                    v38 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_268));
                    if (v38 != NULL) {
                        v40 = v38->f0x9c_32;
                    L_b39:
                        v41 = sub_144ef6280(v40);
                        if (v41 != 0 && ((*(uint8_t *)(v41 + 51) & 1) != 0 || (*(uint8_t *)(v41 + 191) & 1) != 0)) {
                            if ((uint8_t)sub_1450a0e20(v38, 0) == 0) {
                                v7 = 0;
                                goto L_b45;
                            }
                        }
                    }
                    sub_145478af0(v35, 273, *(uint32_u *)&local_268[12]);
                }
            }
            v7 = 0;
        }
    }
L_b45:
    if (((uint8_t)v5 | v7) != 0) {
        v17 = (uint8_t)v5 != 0 ? (uint32_t)455 : 7;
    } else {
        v42 = (struct s_144f3ea40_0 *)v4->f0x650_64;
        v43 = (struct s_140d27ef0_42 *)sub_144eb7510(v42, 207);
        if (v43 != NULL) {
            v44 = this->f0x10_32;
            v45 = v43->f0xa94_32;
            if (v45 == 73 || ((v44 != 47) & (v45 != v44)) != 0) {
                v43->f0xb72_8 = v43->f0xb72_8 | 8;
                v43->f0xa94_32 = v44;
                v42 = (struct s_144f3ea40_0 *)v4->f0x650_64;
            }
        }
        v46 = (struct s_140d27ef0_43 *)sub_144eb7510(v42, 402);
        if (v46 == NULL) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) goto L_b81;
        } else {
            sub_1410a40a0(((struct s_1407e5070_33 *)(v46)));
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) goto L_b81;
            v47 = v46->f0x68_32;
            if (v47 >= 1) {
                v48 = (int64_t)v47 + 1;
                v49 = 0;
                do {
                    v50 = *(uint64_u *)(((char *)((void *)v46)) + (v48 << 3) + 16);
                    if (v50 != 0) {
                        *(uint64_u *)(local_2b8 + ((int64_t)v49 << 3) + 344) = v50;
                        v49 = v49 + 1;
                    }
                    v48 = v48 - 1;
                } while (v48 > 1);
                while (v49 != 0) {
                    v51 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_2b8 + ((int64_t)v49 << 3) + 336)));
                    if ((v51->f0xd0_32 & 0x7ff) == 398) {
                        sub_1419a9240(((struct s_140439100_0 *)(v51)), this);
                        goto L_b70;
                    }
                    v52 = v51->f0x68_32;
                    v49 = v49 - 1;
                    if (v52 < 1) continue;
                    v53 = (int64_t)v52 + 1;
                    do {
                        v54 = *(uint64_u *)(((char *)((void *)v51)) + (v53 << 3) + 16);
                        if (v54 != 0) {
                            *(uint64_u *)(local_2b8 + ((int64_t)v49 << 3) + 344) = v54;
                            v49 = v49 + 1;
                        }
                        v53 = v53 - 1;
                    } while (v53 > 1);
                }
            }
            v42 = (struct s_144f3ea40_0 *)v4->f0x650_64;
        }
        v55 = (struct s_140d27ef0_45 *)sub_144eb7510(v42, 398);
        if (v55 == NULL) {
            if ((uint8_t)sub_1450a0e20(a2, 0) == 0) {
                v56 = 7;
                goto L_b87;
            }
        } else {
            sub_1419a9240(((struct s_140439100_0 *)(v55)), this);
        }
    L_b70:
        v57 = (struct s_140e5ba30_0 *)sub_145311f50(a2->f0x9c_32);
        v58 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_268));
        if (((v57 == NULL) | (v58 == NULL)) != 0) {
            v56 = 7;
        } else {
            if ((uint8_t)sub_140625430(((struct s_1403497a0_43 *)(v2)), v58) == 0) {
                v56 = 7;
                goto L_b87;
            }
            v59 = this->f0xbc_32;
            v60 = (uint64_t)v59 & 0x1ffff;
            if (v60 != 0x1ffff) {
                v61 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v59 >> 17) & 0x1f) << 3))));
                if (v61 != NULL) {
                    v62 = *(uint32_u *)(v61->f0x28_64 + (v60 << 2));
                    if (((v62 >> 17) & 0x3ff) == v59 >> 22) {
                        v63 = v61->f0x30_32;
                        if ((v62 & v63) == v63) {
                            v64 = (void *)v61->f0x0_64;
                            if (v64 != NULL && (v65 = ((void *)((uint64_t)v64 + (uint32_t)v60 * v61->f0x8_32)), ((*(uint8_t *)(((char *)(v65)) + 48) == 3) & (v65 == a2)) != 0)) goto L_b79;
                        }
                    }
                }
            }
            if ((uint8_t)sub_140cad6d0(a2, ((struct s_1400016d0_33 *)(*(uint64_u *)local_268)), 1, 0, 0, 0, 1, 1, 1, 1) == 0) {
                v56 = 449;
                goto L_b87;
            }
        L_b79:
            v66 = this->vt->vf44(this);
            sub_140e5ba30(v57, ((struct s_1400016d0_33 *)(*(uint64_u *)local_268)), 0, (uint32_t)v66);
            v67 = (struct s_141289ca0_0 *)sub_144f20050(a2->f0x9c_32);
            if (v67 == NULL) {
                v56 = 449;
                goto L_b87;
            }
            sub_141289ca0(v67, ((struct s_1400016d0_33 *)(*(uint64_u *)local_268)), 0, 1, 0, 0);
            v68 = *(ptr_u *)local_268;
            v69 = (uint64_t)local_208;
            v70 = (uint64_t)local_188;
            v56 = 449;
            goto L_b85;
        L_b81:
            if (*(uint64_u *)local_268 == 0) {
                v56 = 7;
                goto L_b87;
            }
            v71 = (struct s_142137970_0 *)sub_144eb7510(((struct s_14019bd30_0 *)(v4->f0x650_64)), 403);
            if (v71 == NULL) {
                v56 = 7;
                goto L_b87;
            }
            sub_142137970(v71);
            v72 = this->vt->vf44(this);
            sub_140e5b7d0(a2, ((struct s_1400016d0_33 *)(*(uint64_u *)local_268)), 0, (uint32_t)v72);
            v67 = (struct s_141289ca0_0 *)sub_144f20050(a2->f0x9c_32);
            if (v67 == NULL) {
                v56 = 7;
                goto L_b87;
            }
            sub_141289ca0(v67, ((struct s_1400016d0_33 *)(*(uint64_u *)local_268)), 0, 1, 0, this->f0xfc_8 ^ 1);
            v68 = *(ptr_u *)local_268;
            v69 = (uint64_t)local_1f8;
            v70 = (uint64_t)local_198;
            v56 = 7;
        L_b85:
            *(uint128_t *)v69 = *(uint128_t *)(((char *)(v68)) + 112);
            sub_144dc3790(((void *)(v69)), ((void *)(v70)));
            sub_141289ac0(((struct s_144ffa120_0 *)(v67)), v68, ((void *)(v70)));
        }
    L_b87:
        v17 = (uint8_t)sub_140c60ed0(a2->f0x9c_32) != 0 ? v56 : 454;
        v7 = 0;
    }
L_b88:
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
        if ((uint8_t)sub_1400825f0(a2) == 0) {
            ((struct class_1462a87e0 *)((struct class_1462a87e0 *)this))->vf97(a2);
            return v17;
        }
    }
    local_218 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_218, &local_258);
    if ((uint8_t)sub_140fb95f0(((struct class_1462a8ca0 *)(this)), a2, local_248, *(uint32_u *)&g_1477bbeb4) == 0) {
        ((struct class_1462a87e0 *)((struct class_1462a87e0 *)this))->vf97(a2);
        return v17;
    }
    if (v7 == 0) {
        v73 = 0;
    } else {
        v74 = local_258;
        local_228 = *(uint128_t *)(*(uint64_u *)local_268 + 112);
        sub_144dc3790(&local_228, &local_1a8);
        v75 = v_fsub32x4(local_1a8, v74);
        v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
        v77 = *(float_u *)&g_1477bbeb8;
        v78 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))) >= v77 * v77)) {
            ((struct class_1462a87e0 *)((struct class_1462a87e0 *)this))->vf97(a2);
            return v17;
        }
        v73 = 1;
    }
    v79 = (struct s_140d27ef0_47 *)this->vt->vf61(this);
    if (v79 == NULL) {
        v80 = 0x1ffff;
    } else {
        v81 = v79->f0x30_8;
        v82 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v81 << 3))));
        v83 = (uint32_t)(((uint64_t)v79 - v82->f0x0_64) / v82->f0x8_32) & 0x1ffff;
        v80 = (((uint32_t)v81 & 0x1f) << 17) | v83 | ((*(uint32_u *)(v82->f0x28_64 + ((uint64_t)v83 << 2)) << 5) & 0xffc00000);
    }
    v84 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v85 = v84->f0x0_64;
    v86 = v84->f0x8_32;
    v87 = (void *)v84->f0x28_64;
    v88 = (uint32_t)(((uint64_t)a2 - v85) / v86) & 0x1ffff;
    v89 = (*(uint32_u *)(((char *)(v87)) + ((uint64_t)v88 << 2)) & 0xfffe0000) | v88;
    v90 = *(uint64_u *)local_268;
    if (v90 == 0) {
        v91 = 0x1ffff;
    } else {
        v92 = (uint32_t)((v90 - v85) / v86) & 0x1ffff;
        v91 = (*(uint32_u *)(((char *)(v87)) + ((uint64_t)v92 << 2)) & 0xfffe0000) | v92;
    }
    *(uint32_u *)local_170 = v89;
    *(uint32_u *)&local_170[4] = v91;
    *(uint32_u *)&local_170[8] = v80;
    *(ptr_u *)local_160 = local_170;
    *(uint8_t *)&local_170[12] = v73;
    *(ptr_u *)&local_160[8] = (void *)sub_142714eb0;
    *(ptr_u *)&local_160[16] = (void *)sub_142714f50;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    sub_1402e5b80(5, ((struct s_140007b80_0 *)(local_160)));
    ((struct class_1462a87e0 *)((struct class_1462a87e0 *)this))->vf97(a2);
    return v17;
}

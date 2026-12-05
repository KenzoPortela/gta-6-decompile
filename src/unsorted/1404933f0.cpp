#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404933f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140007d70.h"
#include "unsorted/14000a040.h"
#include "unsorted/1400177a0.h"
#include "unsorted/140031d30.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140051b90.h"
#include "unsorted/14006b940.h"
#include "unsorted/14007a980.h"
#include "unsorted/140080cb0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400fad60.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/1401377e0.h"
#include "unsorted/1401614a0.h"
#include "unsorted/14018ab90.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140253860.h"
#include "unsorted/140260530.h"
#include "unsorted/1402956d0.h"
#include "unsorted/140317110.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1404caea0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/1405daee0.h"
#include "unsorted/1406e23e0.h"
#include "unsorted/1409366b0.h"
#include "unsorted/1409517a0.h"
#include "unsorted/140d30730.h"
#include "unsorted/1425a2010.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd2550.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e7d850.h"
#include "unsorted/144ea5b80.h"
#include "unsorted/144ea5f40.h"
#include "unsorted/144ef6310.h"
#include "unsorted/144efb370.h"
#include "unsorted/144f4b6a0.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/14513b8b0.h"
#include "unsorted/1451c47e0.h"
#include "unsorted/1452a8db0.h"
#include "unsorted/1452a8df0.h"
#include "unsorted/1452a9350.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1452fb8a0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/1453df200.h"
#include "unsorted/1454128c0.h"
#include "unsorted/14546b690.h"
#include "unsorted/1455db8cc.h"

void class_1461dd630::vf9(uint128_t a2)
{
    uint128_t v1;
    uint64_t v2;

    if ((uint8_t)sub_140493460(this) != 0) {
        sub_1404934d0(this);
        a2 = __clobbered_xmm1;
    }
    v1 = insert128(a2, as_u32(f32_fma((float)(int64_t)(uint64_t)this->f0x7e8_32, 0.25f, (float)(int64_t)(uint64_t)this->f0x360_32 * 0.03125f)), 0, 32);
    v2 = this->vt->vf5(this, v1);
    sub_1405daf30(((struct class_1461dcdf0 *)(this)), (uint16_t)v2, v1); return;
}

int8_t sub_140493460(struct class_1461dd630 *a1)
{
    uint32_t v1;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return 0 & 1;
    }
    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
        v1 = *(uint32_u *)&g_14abbef40;
        if (__builtin_expect(!!((uint32_t)f32_to_i64_trunc(*(float_u *)(g_147599c80 + ((uint64_t)*(uint8_t *)&g_147599c8c << 2))) + a1->f0x7e4_32 < v1), 0)) {
            a1->f0x7ec_8 = 1;
            a1->f0x7e4_32 = v1;
            return 1 & 1;
        }
        return a1->f0x7ec_8 & 1;
    }
    return 0 & 1;
}

void sub_1404934d0(struct class_1461dd630 *a1)
{
    int32_t v1, v9, v14, v16, v18, v23;
    struct s_1404934d0_32 *v2;
    void *v3, *v6, *v19;
    int64_t v4;
    uint32_t v5, v10, v24, v25, v26, v28, v30, v32, v34, v36;
    struct s_1404934d0_33 *v7;
    uint128_t v8, v22;
    struct s_1404934d0_34 *v11;
    struct s_1404934d0_35 *v12;
    uint16_t v13;
    uint64_t v15, v17, v20, v31, v35;
    struct s_1404934d0_36 *v21;
    bool v27, v29;
    struct s_1404934d0_37 *v33;
    struct s_1452cd690_0 *v37;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];

    if (a1->f0x7ec_8 != 1) {
        return;
    }
    a1->f0x7e8_32 = 0;
    sub_1404940c0(a1);
    a1->f0x7e0_32 = 0;
    v1 = a1->f0x4f0_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        sub_1404941d0(((char *)((void *)a1)) + 1584); return;
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    v3 = ((char *)((void *)a1)) + 880;
    if (v2 != NULL) {
        if ((uint8_t)sub_144efb370(v2->f0x9c_32) != 0) {
            local_9c = 0;
            local_a4 = 0;
            local_a0 = 0;
            v4 = v1;
            v5 = 0;
            for (;;) {
                v6 = ((char *)(v3)) + (v4 << 3) - 8;
                v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
                if (v7 == NULL) goto continue_b16;
                if (sub_144dd30d0(v7->f0x9c_32) != 0) {
                    local_88 = *(uint128_t *)(((char *)((void *)v7)) + 112);
                    sub_144dc3790(&local_88, local_68);
                    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_68,   &v8);
                    if (__builtin_expect(!!(40000.0f > as_f32((uint32_t)v8)), 0)) {
                        if ((uint8_t)sub_1404939c0(v7) == 0) {
                            sub_140494640(v7);
                            v9 = a1->f0x4f0_32;
                            a1->f0x4f0_32 = v9 - 1;
                            if ((uint64_t)v4 == (uint32_t)v9) goto continue_b16;
                            sub_145302dc0(v6, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v3)) + ((int64_t)v9 << 3) - 8))));
                            goto continue_b16;
                        }
                        sub_1404938d0(v7);
                        v10 = v7->f0x9c_32;
                        v11 = (struct s_1404934d0_34 *)sub_144da10f0(v10);
                        if (v11 == NULL) {
                            a1->f0x7e8_32 = a1->f0x7e8_32 + 1;
                            goto continue_b16;
                        }
                        v12 = (struct s_1404934d0_35 *)sub_144dd7510(v10);
                        if (v12 != NULL) {
                            local_a0 = local_a0 + (v12->f0xfa_8 != 5);
                            a1->f0x7e8_32 = a1->f0x7e8_32 + 1;
                            goto continue_b16;
                        }
                        v13 = v11->f0x3c0_64;
                        if ((v13 >> 14) & 1) {
                            v14 = v11->f0x3b8_32;
                            if (v14 >= 1) {
                                v15 = 0;
                                do {
                                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v11)) + (v15 << 2) + 850) << 16 == 0x4e0000) {
                                        local_a4 = local_a4 + 1;
                                        goto L_b59;
                                    }
                                    v15 = v15 + 1;
                                } while ((uint64_t)v14 != v15);
                            }
                        }
                        if ((int16_t)v13 < 0) {
                            v16 = v11->f0x3b8_32;
                            if (v16 >= 1) {
                                v17 = 0;
                                do {
                                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v11)) + (v17 << 2) + 850) << 16 == 0x4f0000) {
                                        local_a4 = local_a4 + 1;
                                        goto L_b59;
                                    }
                                    v17 = v17 + 1;
                                } while ((uint64_t)v16 != v17);
                            }
                        }
                        v5 = v5 + (((uint64_t)(sub_1452ccfb0(v10))) == (uint64_t)v2);
                        a1->f0x7e8_32 = a1->f0x7e8_32 + 1;
                        goto continue_b16;
                    L_b59:
                        a1->f0x7e8_32 = a1->f0x7e8_32 + 1;
                        goto continue_b16;
                    }
                }
                local_9c = local_9c + 1;
            continue_b16:
                if (v4 > 1) {
                    v4 = v4 - 1;
                } else {
                    break;
                }
            }
            v18 = a1->f0x5f8_32;
            if (v18 >= 1) {
                v19 = ((char *)((void *)a1)) + ((int64_t)v18 << 3) + 1264;
                v20 = v18;
                for (;;) {
                    v21 = ((struct s_140001440_32 *)(*(ptr_u *)v19));
                    if (v21 == NULL) goto continue_b26;
                    if ((uint8_t)sub_144f4b6a0(v21->f0x9c_32) == 0) goto continue_b26;
                    local_98 = *(uint128_t *)(((char *)((void *)v21)) + 112);
                    sub_144dc3790(&local_98, local_78);
                    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_78,   &v22);
                    if (!(40000.0f > as_f32((uint32_t)v22))) goto continue_b26;
                    if ((uint8_t)sub_140493990(v21->f0x9c_32) == 0) {
                        sub_140494640(((struct s_1400016d0_33 *)(v21)));
                        v23 = a1->f0x5f8_32;
                        a1->f0x5f8_32 = v23 - 1;
                        if (v20 != (uint32_t)v23) {
                            sub_14546b690(v19, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v23 << 3) + 1264))));
                        }
                    } else {
                        sub_1404938d0(v21);
                    }
                continue_b26:
                    if (v20 > 1) {
                        v19 = ((char *)(v19)) - 8;
                        v20 = v20 - 1;
                    } else {
                        break;
                    }
                }
            }
            v24 = local_9c;
            v25 = local_a0;
            v26 = local_a4;
            v27 = v25 > v24;
            v28 = v27 ? v25 : v24;
            v29 = v26 > v28;
            v30 = v29 ? v26 : v28;
            if (v24 != 0 || v27 || v29 || v5 > v30) {
                a1->f0x7e0_32 = v5 <= v30 ? (v26 <= v28 ? (uint32_t)(v24 < v25) + 1 : 3) : 4;
            }
            sub_1404941d0(((char *)((void *)a1)) + 1584); return;
        }
    }
    v31 = 0;
    v32 = v1;
    do {
        v33 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(v3)) + (v31 << 3))));
        if (v33 != NULL && v33->f0x30_8 == 3) {
            sub_140494640(((struct s_1400016d0_33 *)(v33)));
            v32 = a1->f0x4f0_32;
        }
        v31 = v31 + 1;
    } while (v31 < v32);
    v34 = a1->f0x5f8_32;
    if (v34 != 0) {
        v35 = 0;
        v36 = v34;
        do {
            v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + (v35 << 3) + 1272)));
            if (v37 != NULL) {
                sub_140494640(v37);
                v36 = a1->f0x5f8_32;
            }
            v35 = v35 + 1;
        } while (v35 < v36);
    }
    a1->f0x4f0_32 = 0;
    a1->f0x5f8_32 = 0;
    sub_1404941d0(((char *)((void *)a1)) + 1584); return;
}

void sub_1404938d0(void *a1)
{
    uint32_t local_14;

    if (*(uint64_u *)&g_147599c78 != 0) {
        if (VCALL(a1, 44)(a1)   != 0) {
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)&g_147599c78 + 64))), &local_14);
            sub_140493930(a1, 1, local_14, -1.0f); return;
        }
    }
    return;
}

int32_t sub_140493930(void *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    struct s_1452a8df0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1452a8df0_0 *)VCALL(a1, 45)(a1, 0);
        if (v1 != NULL) {
            return sub_1452a8df0(v1, a2, a3, a4);
        }
    }
    return 0;
}

int8_t sub_140493990(uint32_t a1)
{
    struct s_140493990_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_140493990_32 *)sub_144ef6310(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_14513b8b0(v1->f0x18_32)));
        v2 = v3 != 0;
    }
    return v2;
}

int8_t sub_1404939c0(struct s_1404939c0_0 *a1)
{
    struct s_1404939c0_32 *v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!((uint8_t)sub_144e23920(a1->f0x9c_32) != 0), 0)) {
        return 0;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = sub_144e238f0(v1->f0x9c_32);
        if ((void *)v1 == a1 || (uint8_t)v2 == 0) {
            return 0;
        }
        v3 = sub_1452a8db0(a1, v1, 0);
        return v3 != 0;
    }
    return 0;
}

void sub_140493a20(void)
{
    return;
}

void *sub_140493a30(struct s_140493a30_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t r14;
    uint8_t v1, v3, v5, v14, v51, v74, v75, v80, v82;
    uint32_t v2, v6, v11, v24, v25, v33, v35, v37, v39, v41, v49, v56, v57, v58, v60, v61, v68, v76, v77;
    struct s_140493a30_35 *v4;
    int16_t v7, v9, v12, v15, v26, v29, v78, v83, v85, v86;
    uint64_t v8, v10, v16, v17, v18, v20, v21, v22, v28, v30, v31, v34, v48, v52, v53, v54, v55, v67,
        v81, v87, v88, v89, v90, v91;
    bool v13, v19, v23, v27, v36, v38, v43, v47, v59, v65, v69, v70, v73, v79, v84, v92;
    void *v32, *v50, *v62, *v66;
    uint64_t v40, v42, v44, v45, v46, v63, v64, v71, v72;
    uint8_t local_51;
    uint8_t local_50[16];

    v1 = a3;
    v2 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v4 = (struct s_140493a30_35 *)sub_144f68b80(a1->f0x9c_32);
    v5 = (v4 != NULL) & v3;
    v6 = (r14 & 0xffffffffffffff00) | v5;
    if (__builtin_expect(!!(v5 == 1), 1)) {
        v7 = v4->f0xccd0_16;
        v8 = (uint64_t)v7 & 0xff;
        if (__builtin_expect(!!(v8 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v8 >> 6) << 3) + 5016) >> ((uint64_t)v7 & 0x3f)) & 1), 0)) {
            v6 = 0;
            goto L_b39;
        }
        v9 = ((uint32_t)v7 & 0xffffff00) + v8 + 256;
        v10 = v7;
        v11 = v7;
        for (;;) {
            v12 = v4->f0xccd0_16;
            v13 = (uint16_t)v10 == v12;
            v4->f0xccd0_16 = v13 ? v9 : v12;
            v10 = v13 ? v10 : (v10 & 0xffffffffffff0000) | v12;
            if (v13) break;
            v9 = (uint32_t)v10 + 256;
            v11 = v10;
        }
        local_51 = a3;
        *(uint32_u *)&local_50[12] = a2;
        *(uint32_u *)&local_50[8] = v6;
        if ((uint16_t)v11 > 255) {
            if ((uint8_t)v11 != 255) {
                v14 = v11;
            } else {
                do {
                    v15 = v4->f0xccd0_16;
                } while ((uint8_t)v15 == 255);
                v14 = v15;
            }
        } else {
            for (;;) {
            continue_140493b2a:
                v16 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v16 >> 32) == 64) continue;
                v17 = v16 >> 48;
                v18 = *(uint64_u *)&g_14a9b3da8;
                v19 = v16 == v18;
                *(uint64_u *)&g_14a9b3da8 = v19 ? (uint32_t)(v16 + 1) | ((v17 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v17 << 1)) << 48)) : v18;
                if (v19) {
                    v14 = v16 >> 32;
                } else {
                    v20 = v19 ? v16 : v18;
                    for (;;) {
                        if ((uint16_t)(v20 >> 32) == 64) goto continue_140493b2a;
                        v21 = v20 >> 48;
                        v22 = *(uint64_u *)&g_14a9b3da8;
                        v23 = v20 == v22;
                        *(uint64_u *)&g_14a9b3da8 = v23 ? (uint32_t)(v20 + 1) | ((v21 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v21 << 1)) << 48)) : v22;
                        if (v20 != v22) {
                            v20 = v23 ? v20 : v22;
                        } else {
                            v14 = v20 >> 32;
                            break;
                        }
                    }
                }
                if (v14 <= 63) break;
            }
            v24 = v14;
            v25 = v11 | 0x100;
            v26 = v4->f0xccd0_16;
            v27 = (uint16_t)v25 == v26;
            v4->f0xccd0_16 = v27 ? (uint16_t)(v24 | 0x100) : v26;
            v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
            while (!v27) {
                v29 = v4->f0xccd0_16;
                v27 = (uint16_t)v28 == v29;
                v4->f0xccd0_16 = v27 ? (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24) : v29;
                v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
            }
        }
        v30 = (uint64_t)v14 * 24;
        v31 = v30 + (uint64_t)g_14a9b3708;
        v32 = ((char *)((void *)g_14a9b3710)) + v30;
        v33 = *(uint32_u *)v31;
        for (;;) {
            v34 = v33;
            if (__builtin_expect(!!((v33 & 0x1ff0000) == 0), 0)) {
                v35 = *(uint32_u *)v31;
                v36 = v33 == v35;
                *(uint32_u *)v31 = v36 ? v33 + 1 : v35;
                if (v33 == v35) break;
                v33 = v36 ? v34 : (uint64_t)v35;
            } else {
                v37 = *(uint32_u *)v31;
                v38 = v33 == v37;
                *(uint32_u *)v31 = v38 ? v33 + 256 : v37;
                if (v33 != v37) {
                    v33 = v38 ? v34 : (uint64_t)v37;
                    continue;
                }
                v39 = ((uint32_t)*(uint64_u *)v32 >> 7) & 0xffffff;
                v40 = *(uint64_u *)v32;
                v41 = v39;
                while (v41 != 0) {
                    if (v40 < 4294967296) {
                        pause();
                        v40 = *(uint64_u *)v32;
                    } else {
                        v42 = *(uint64_u *)v32;
                        v43 = v40 == v42;
                        *(uint64_u *)v32 = v43 ? v40 + -4294967296 : v42;
                        v44 = v43 ? v40 : v42;
                        if (v40 == v44) goto L_b37;
                        v40 = v44;
                    }
                    v41 = v41 - 1;
                }
                v45 = *(uint64_u *)v32;
                do {
                    *(uint64_u *)local_50 = v45;
                    for (; v45 <= 4294967295; v45 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180(v32, 1, local_50) != 0) goto L_b37;
                    }
                    v46 = *(uint64_u *)v32;
                    v47 = v45 == v46;
                    *(uint64_u *)v32 = v47 ? v45 + -4294967296 : v46;
                    v45 = v47 ? v45 : v46;
                } while (*(uint64_u *)local_50 != (uint64_t)v45);
            L_b37:
                v33 = v34;
            }
        }
        v1 = local_51;
        v2 = *(uint32_u *)&local_50[12];
        v6 = *(uint32_u *)&local_50[8];
        v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v14 >> 6) << 3) + 5016;
        *(uint64_u *)v48 = *(uint64_u *)v48 | ((uint64_t)1 << (v14 & 0x3f));
    }
    if (v4 == NULL) {
        return NULL;
    }
L_b39:
    v49 = *(uint32_u *)sub_140081740(v4, v2);
    v50 = (void *)sub_1452fb8a0(v49, v1);
    if ((uint8_t)v6 == 0) {
        return v50;
    }
    v51 = v4->f0xccd0_16;
    v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v51 >> 6) << 3) + 5016;
    *(uint64_u *)v52 = *(uint64_u *)v52 & rol64(0xfffffffffffffffe, v51 & 0x3f);
    v53 = (uint8_t)v4->f0xccd0_16;
    v54 = v53 * 24;
    v55 = v54 + (uint64_t)g_14a9b3708;
    v56 = *(uint32_u *)v55 - 1;
    *(uint32_u *)v55 = v56;
    if (__builtin_expect(!!((uint8_t)v56 == 0), 0)) {
        if ((v56 & 0xff0000) == 0) {
            if ((v56 & 0xff00) != 0) {
                v57 = *(uint32_u *)v55;
                for (;;) {
                    v58 = *(uint32_u *)v55;
                    v59 = v57 == v58;
                    *(uint32_u *)v55 = v59 ? v57 & 0xffff00ff : v58;
                    v60 = v59 ? (uint64_t)v57 : (uint64_t)v58;
                    if (v57 != v58) {
                        v57 = v60;
                    } else {
                        break;
                    }
                }
                v61 = (v60 >> 8) & 0xff;
                if (v61 != 0) {
                    v62 = ((char *)((void *)g_14a9b3710)) + v54;
                    v63 = *(uint64_u *)v62;
                    *(uint64_u *)local_50 = v63;
                    for (;;) {
                        if (v63 < 0) {
                            if ((uint8_t)sub_1400062d0(v62, v61, local_50) != 0) break;
                            v63 = *(uint64_u *)local_50;
                        } else {
                            v64 = *(uint64_u *)v62;
                            v65 = v63 == v64;
                            *(uint64_u *)v62 = v65 ? v63 + ((uint64_t)v61 << 32) : (uint64_t)v64;
                            v63 = v65 ? v63 : v64;
                            if (*(uint64_u *)local_50 == (uint64_t)v63) break;
                            *(uint64_u *)local_50 = v63;
                        }
                    }
                }
            }
        } else {
            v66 = ((char *)((void *)g_14a9b3718)) + v54;
            v67 = v56;
            for (;;) {
                if (((uint32_t)v67 & 0xff0000) == 0) break;
                v68 = *(uint32_u *)v55;
                v69 = (uint32_t)v67 == v68;
                *(uint32_u *)v55 = v69 ? (uint32_t)(v67 - 0x10000) : v68;
                v70 = (uint32_t)v67 != v68;
                if (__builtin_expect(!!(v70), 1)) {
                    v67 = v69 ? (uint64_t)(uint32_t)v67 : (uint64_t)v68;
                } else {
                    v71 = *(uint64_u *)v66;
                    for (;;) {
                        *(uint64_u *)local_50 = v71;
                        for (;;) {
                            if (v71 > -1) {
                                v72 = *(uint64_u *)v66;
                                v73 = v71 == v72;
                                *(uint64_u *)v66 = v73 ? v71 + 4294967296 : v72;
                                v71 = v73 ? v71 : v72;
                                if (*(uint64_u *)local_50 == (uint64_t)v71) goto break_b62;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v66, 1, local_50) != 0) goto break_b62;
                            v71 = *(uint64_u *)local_50;
                        }
                    }
                }
            break_b62:
                if (!v70) break;
            }
        }
    }
    v74 = v4->f0xccd1_8;
    v75 = v4->f0xccd0_8;
    v76 = (uint64_t)v74 - 1;
    v77 = ((uint32_t)v74 << 8) | v75;
    v78 = v4->f0xccd0_16;
    v79 = (uint16_t)v77 == v78;
    v4->f0xccd0_16 = v79 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v76 == 0) | v75) | ((uint32_t)(uint8_t)v76 << 8)) : v78;
    if (v79) {
        v80 = v76;
    } else {
        v81 = v79 ? (uint64_t)v77 : ((uint64_t)v77 & 0xffffffffffff0000) | v78;
        for (;;) {
            v82 = (uint8_t)(v81 >> 8) - 1;
            v83 = v4->f0xccd0_16;
            v84 = (uint16_t)v81 == v83;
            v4->f0xccd0_16 = v84 ? (uint16_t)(((uint8_t)(v81 >> 8) == 1 ? 255 : (uint32_t)v81 & 0xff) | ((uint32_t)v82 << 8)) : v83;
            if ((uint16_t)v81 != v83) {
                v81 = v84 ? v81 : (v81 & 0xffffffffffff0000) | v83;
            } else {
                v80 = v82;
                break;
            }
        }
    }
    if (v80 != 0) {
        return v50;
    }
    v85 = *(uint16_u *)&g_14a9b3dac;
    v86 = *(uint16_u *)&g_14a9b3dae;
    v87 = *(uint32_u *)&g_14a9b3da8;
    do {
        v88 = v85;
        *(uint16_u *)(g_14a9b3d20 + (v53 << 1)) = v85;
        v89 = (uint32_t)v87;
        v90 = (v88 << 32) | ((uint64_t)v86 << 48) | v89;
        v91 = *(uint64_u *)&g_14a9b3da8;
        v92 = v90 == v91;
        *(uint64_u *)&g_14a9b3da8 = v92 ? (v88 << 48) | (v53 << 32) | v89 : v91;
        v87 = v92 ? v90 : v91;
        v85 = v87 >> 32;
        v86 = v87 >> 48;
    } while (v90 != v91);
    return v50;
}

void *class_146629a40__vf19(struct class_146629a40 *self, uint32_t a2, uint32_t a3)
{
    struct s_140493f90_32 *v1;
    struct s_140493f90_34 *v2;
    void *v3;
    struct s_140493f90_33 *v4;
    uint32_t v5;
    bool v6;
    struct s_1452cda60_0 *v7;
    struct s_1452cda60_1 *v8;

    v1 = (struct s_140493f90_32 *)sub_144dd9c70(((struct class_146629d10 *)(self->vt->vf44__purecall(self))), 0x2d898a9);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if ((uint8_t)a2 == 0) {
            return NULL;
        }
        v2 = (struct s_140493f90_34 *)self->vt->vf38(self);
        if (sub_1453df200(v2->f0x30_8) == 0) {
            return NULL;
        }
        v3 = (void *)VCALL(v2, 45)(v2, 1);
        if (v3 == NULL) {
            return NULL;
        }
        v1 = (struct s_140493f90_32 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v3, 44)(v3))), 0x2d898a9);
        if (v1 == NULL) {
            return NULL;
        }
    } else {
        v4 = (struct s_140493f90_33 *)sub_1452cdc90(((struct s_1452cdc90_0 *)(v1)), a3);
        if ((uint8_t)a2 == 0) {
            return (void *)v4;
        }
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            v5 = a3;
            goto L_b3;
        }
    }
    v6 = a3 == 1;
    if ((uint8_t)sub_140494140(((struct s_140494140_0 *)(v1)), v6) == 0) {
        return NULL;
    }
    v4 = (struct s_140493f90_33 *)sub_1452cdc90(((struct s_1452cdc90_0 *)(v1)), v6);
    if (v4 == NULL) {
        return NULL;
    }
    v5 = v6;
L_b3:
    v4->f0xbd9_8 = (v4->f0xbd9_8 & 0x7f) | ((v5 == 1) << 7);
    self->vt->vf45__purecall(self);
    v7 = (struct s_1452cda60_0 *)v1->f0x48_64;
    v8 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(v1->f0x40_64)));
    sub_1452cda60(v7, v8, 1, 1);
    return (void *)v4;
}

uint128_t sub_1404940c0(struct class_1461dd630 *a1)
{
    void *v1;
    uint128_t v2;

    v1 = ((char *)((void *)a1)) + 48;
    sub_140494120(((struct s_140494100_0 *)(v1)));
    sub_1452a9350(((struct s_140494100_0 *)(v1)));
    v2 = sub_140494100(((struct s_140494100_0 *)(v1)));
    a1->f0x7e8_32 = 0;
    return v2;
}

uint128_t sub_140494100(struct s_140494100_0 *a1)
{
    a1->f0x300_64 = 0x3f8000003f800000;
    return u128(0x3f8000003f800000, 0x3f8000003f800000);
}

void sub_140494120(struct s_140494120_0 *a1)
{
    a1->f0x310_32 = 0;
    a1->f0x308_64 = 0;
    return;
}

int32_t sub_140494140(struct s_140494140_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v3;
    struct s_1404a7ee0_0 *v4;
    uint32_t v5;

    v1 = ((char *)((void *)a1)) + 120;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    if (a2 <= 1) {
        v2 = a2;
        v3 = (uint64_t)a1 + (v2 << 3) + 104;
        if (*(uint64_u *)v3 == 0) {
            v4 = (struct s_1404a7ee0_0 *)sub_140221da0();
            *(ptr_u *)v3 = v4;
            if (v4 != NULL) {
                sub_1404a7ee0(v4);
                VCALL(a1, 36)(a1, *(uint64_u *)v3);
                VCALL(a1, 37)(a1, *(uint64_u *)v3, v2);
                a1->f0xa0_32 = *(uint32_u *)&g_14aa31a7c;
                v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                sub_140522430(((struct s_1400716e0_0 *)(v1)));
                return v5;
            }
        }
    }
    v5 = 0;
    sub_140522430(((struct s_1400716e0_0 *)(v1)));
    return v5;
}

void sub_1404941d0(void *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 392)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 400)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1409519a0(v2, 1, 0x7585d45d); return;
    }
    return;
}

void sub_140494230(struct s_140494230_0 *a1, uint32_t a2)
{
    if (a1->f0x24_16 != 0xffff) {
        sub_1404a7ed0(((struct s_140221bf0_33 *)(a1->f0x8_64)));
        sub_1400177b0((uint32_t)(int16_t)a1->f0x24_16);
    }
    a1->f0x24_16 = a2;
    if (a2 == -1) {
        return;
    }
    sub_1404a7ee0(((struct s_140221bf0_33 *)(a1->f0x8_64)));
    sub_140031d30((uint32_t)(int16_t)a1->f0x24_16); return;
}

void *sub_140494280(uint32_t a1)
{
    struct s_140494280_33 *v1;
    struct s_140494280_32 *v2;
    uint32_t v3, v7;
    uint64_t v4, v8;
    struct s_140494280_34 *v5;
    struct s_140494280_35 *v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa283a0)));
    v1 = (struct s_140494280_33 *)sub_1404ce6c0(a1);
    if (v1 != NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
        return (void *)v1;
    }
    v2 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_149c60e30));
    if (v2->f0x20_64 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_140494280_33 *)sub_1401377e0(v2, 32);
        v3 = ((uint64_t)v1 - v2->f0x10_64) / v2->f0x28_64;
        v4 = v2->f0x40_64 + ((uint64_t)(v3 >> 5) << 2);
        *(uint32_u *)v4 = *(uint32_u *)v4 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
        if (v1 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
            return (void *)v1;
        }
        v5 = (struct s_140494280_34 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), a1, 4);
        if (v5 != NULL) {
            sub_1425a21d0(v1);
            v1->f0x8_32 = a1;
            v1->f0xc_32 = v5->f0x5_32;
            v1->f0x0_32 = v5->f0xd_32;
            v1->f0x4_32 = v5->f0x15_32;
            if ((uint8_t)sub_140d30730(v1, ((struct s_1401cb630_33 *)(v5))) != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
                return (void *)v1;
            }
            sub_1409366b0(((struct s_1409366c0_0 *)(v1)));
        }
        v6 = ((struct s_1401614a0_32 *)(*(ptr_u *)&g_149c60e30));
        v7 = ((uint64_t)v1 - v6->f0x10_64) / v6->f0x28_64;
        sub_144ea5b80(((struct class_14618dfd0 *)(v6)), v1);
        v8 = v6->f0x40_64 + ((uint64_t)(v7 >> 5) << 2);
        *(uint32_u *)v8 = *(uint32_u *)v8 & rol32(0xfffffffe, (uint8_t)v7 & 0x1f);
        v1 = NULL;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
    return (void *)v1;
}

void class_14662cc90::vf36(struct s_140221bf0_33 *a2)
{
    ((struct class_1461d25b0 *)((struct class_1461d25b0 *)this))->vf36(a2);
    a2->f0xbd8_8 = a2->f0xbd8_8 | 4;
    a2->f0xbd7_8 = a2->f0xbd7_8 | 2;
    a2->f0xbd9_8 = a2->f0xbd9_8 & 0xbf;
    if (__builtin_expect(!!((uint8_t)sub_1406e23e0(((struct s_1406e2350_1 *)(*(uint64_u *)(this->f0x40_64 + 176)))) != 0), 0)) {
        a2->f0xbd8_8 = a2->f0xbd8_8 | 8;
    }
    return;
}

void class_1465aa040::vf36(struct s_140221bf0_33 *a2)
{
    struct s_140494410_32 *v1;
    struct s_140494410_34 *v2;
    uint64_t v3;

    ((struct class_1461d25b0 *)((struct class_1461d25b0 *)this))->vf36(a2);
    v1 = (struct s_140494410_32 *)this->f0x40_64;
    if (__builtin_expect(!!((uint8_t)sub_144e72530(*(uint32_u *)(v1->f0xb0_64 + 156)) != 0), 0)) {
        a2->f0xbd7_8 = a2->f0xbd7_8 | 6;
        v1 = (struct s_140494410_32 *)this->f0x40_64;
    }
    v2 = (struct s_140494410_34 *)sub_144dd26c0(v1);
    v3 = sub_140051b90(((struct class_1463e5de0 *)(v2->f0x20_64)));
    a2->f0xbda_8 = (a2->f0xbda_8 & 0xfd) | ((uint8_t)v3 << 1);
    a2->f0xbc8_32 = (uint32_t)sub_140255590(v2, __noarg, __noarg, __noarg);
    return;
}

void class_1461d25b0::vf36(struct s_140221bf0_33 *a2)
{
    struct s_140494490_33 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_140494490_32 *v4, *v6;
    bool v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88[48];

    v1 = (struct s_140494490_33 *)sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64)));
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 4), 1)) {
        v2 = 500;
        v3 = 1000;
    } else {
        v4 = (struct s_140494490_32 *)this->f0x40_64;
        if ((uint8_t)sub_1454128c0(v1, 0x6e24e5b7) == 0) {
            v2 = 500;
            v3 = 1000;
        } else {
            v5 = (uint8_t)sub_144e7d850(v4, 0) != 0;
            v2 = v5 ? (uint32_t)100 : 500;
            v3 = v5 ? (uint32_t)300 : 1000;
        }
    }
    sub_140222100(a2, this->f0x40_64, 30.0f, v3, v2);
    a2->f0xbd7_8 = a2->f0xbd7_8 | 8;
    a2->f0xbd5_8 = 5;
    v6 = (struct s_140494490_32 *)this->f0x40_64;
    VCALL(v6, 26)(v6, &local_a0);
    v7 = v_sitof32x4(v_sext16to32x4(local_a0));
    v8 = v_fmul32x4(v7, u128(0x3800010038000100, 0x3800010038000100));
    v9 = v_fmul32x4(v7, u128(0x3880010038800100, 0x3880010038800100));
    v10 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
    v13 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v15 = v_fmuladd32x4(v13, v9, v_fmul32x4(v11, v12));
    v16 = v_fmuladd32x4(v_fneg32x4(v12), v14, v_fmul32x4(v10, v9));
    v17 = v_fmuladd32x4(v_fneg32x4(v14), v13, v_fneg32x4(v_fmuladd32x4(v10, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_88 = v_shuffle32x4(v16, v_shuffle32x4(v17, v15, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_88[16] = v_shuffle32x4(v15, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_88[32] = v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    sub_1451c5f00(this, local_98);
    sub_1451c5e90(a2, local_98, local_88);
    return;
}

void sub_140494640(struct s_1452cd690_0 *a1)
{
    struct s_140494640_32 *v1;
    uint32_t local_14;

    if (a1 != NULL) {
        v1 = ((struct s_1400df830_33 *)(*(ptr_u *)&g_147599c78));
        if (v1 != NULL) {
            sub_144dd3330(((void *)(v1->f0x40_32)), &local_14);
            sub_1452cd690(a1, 1, local_14, -1.0f); return;
        }
    }
    return;
}

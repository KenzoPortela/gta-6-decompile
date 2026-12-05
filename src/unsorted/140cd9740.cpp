#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cd9740.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019da0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400804c0.h"
#include "unsorted/140080b90.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140114120.h"
#include "unsorted/1401337d0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140323580.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1403d5ca0.h"
#include "unsorted/14047eb00.h"
#include "unsorted/140668d50.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/1407637d0.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/14095c500.h"
#include "unsorted/140962fb0.h"
#include "unsorted/140ae34f0.h"
#include "unsorted/140b2ce50.h"
#include "unsorted/1411113e0.h"
#include "unsorted/141169ae0.h"
#include "unsorted/1415b4390.h"
#include "unsorted/142366140.h"
#include "unsorted/14467c010.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e92640.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ef6100.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144efb210.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f01450.h"
#include "unsorted/144f47580.h"
#include "unsorted/144f81f90.h"
#include "unsorted/144fc04a0.h"
#include "unsorted/144fe0120.h"
#include "unsorted/145008a70.h"
#include "unsorted/1450efd40.h"
#include "unsorted/145204f00.h"
#include "unsorted/145226dc0.h"
#include "unsorted/1452e3b70.h"
#include "unsorted/1452ec100.h"
#include "unsorted/14570d680.h"
#include "unsorted/145bf5fe0.h"
#include "unsorted/145ce0900.h"

int8_t sub_140cd9740(struct class_14665f830 *a1, struct s_140cd9740_1 *a2, struct s_140cd9740_2 *a3)
{
    uint32_t v1, v3, v5, v6;
    struct s_140cd9740_32 *v2;
    struct s_140cd9740_33 *v4;
    void *v7, *v11;
    struct s_140cd9740_34 *v8;
    uint64_t v9;
    struct s_140cd9740_35 *v10;

    v1 = a3->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        v2 = (struct s_140cd9740_32 *)sub_145226dc0(v1);
        if (v2 != NULL) {
            v3 = v2->f0x664_32;
            if (v3 == 0x1ffff) {
                return 0;
            }
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                return 0;
            }
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                return 0;
            }
            a3 = ((struct s_1400016d0_33 *)(((char *)(v7)) + v5 * v4->f0x8_32));
        }
    }
    if ((uint8_t)sub_140cd9990(a1, a2, a3) == 0) {
        if ((uint8_t)sub_140cd9890(a1->f0x340_32, a2, a3) == 0) {
            return 0;
        }
    }
    v8 = (struct s_140cd9740_34 *)sub_141169b70(a2->f0x9c_32);
    if (v8 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140cd9b90(v8->f0x8_64, a3) == 0) {
        if ((uint8_t)sub_14570d680(v8, a3) == 0) {
            return 0;
        }
    }
    v9 = ((uint64_t)(sub_140cd9e50(a2, a3)));
    if (v9 == 0) {
        return 0;
    }
    v10 = (struct s_140cd9740_35 *)sub_144da10f0(a2->f0x9c_32);
    if (v10 == NULL) {
        return 0;
    }
    v11 = (void *)v10->f0x658_64;
    VCALL(v11, 8)(v11, v9, 1);
    VCALL(&v10->f0x640_64, 5)(((char *)((void *)v10)) + 1600);
    return 1;
}

int32_t sub_140cd9890(uint32_t a1, struct s_140cd9890_1 *a2, struct s_140cd9890_2 *a3)
{
    uint32_t v1, v3;
    struct s_140cd9890_32 *v2;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    if ((uint8_t)sub_140cd9a80(a1, a2) == 0) {
        return 0;
    }
    sub_140cd9960(&local_2c, a2->f0x9c_32);
    v1 = local_2c;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140cd9890_32 *)sub_144efb210(a3->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x2a4_32;
    sub_140019da0(v3, &local_30);
    if (local_30 == 0) {
        return 0;
    }
    sub_140019da0(v3, &local_34);
    if ((uint8_t)sub_1401337d0(local_34, v1) != 0 && v2->f0x168_64 != 0) {
        if (sub_1406e5ea0(((void *)(v2->f0xf0_64)), v2->f0xf8_16, a3, 0) == 0) {
            return 0;
        }
        if ((uint8_t)sub_140ae3e90(v2, 1) != 0) {
            return (uint32_t)(v2->f0x214_8 & 1);
        }
    }
    return 0;
}

uint64_t sub_140cd9960(void *a1, uint32_t a2)
{
    struct s_140cd9960_32 *v1;

    v1 = (struct s_140cd9960_32 *)sub_144fc04a0(a2);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return   (uint64_t)v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140019da0)(v1->f0x14_32, a1)));
}

int32_t sub_140cd9990(struct class_14665f830 *a1, struct s_140cd9990_1 *a2, struct s_140cd9990_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_140cd9990_33 *v4;
    struct s_140cd9990_34 *v5;

    if ((uint8_t)sub_140cd9a80(a1->f0x340_32, a2) == 0) {
        v1 = 0;
    L_b4:
        return v1;
    }
    if (*(float_u *)&g_149e40494 > a1->f0xd4_f32) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    v3 = ((uint64_t)(sub_144ef6110(v2)));
    if (v3 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1403d5ca0(a3->f0x9c_32) == 0) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v3))))) + 9) & 4) == 0) {
        return 0;
    }
    v4 = (struct s_140cd9990_33 *)sub_144fe0500(v2);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141111d60(v4, 1) == 0) {
        return 0;
    }
    v5 = (struct s_140cd9990_34 *)sub_140083360(v4->f0x20_32);
    if (v5 != NULL && v5->f0x168_64 != 0) {
        if (sub_1406e5ea0(((void *)(v5->f0xf0_64)), v5->f0xf8_16, a3, 0) == 0) {
            v1 = 0;
            goto L_b4;
        }
        if ((uint8_t)sub_140ae3e90(v5, 1) != 0) {
            v1 = v5->f0x214_8 & 1;
            goto L_b4;
        }
    }
    return 0;
}

int32_t sub_140cd9a80(uint32_t a1, struct s_140cd9a80_1 *a2)
{
    uint32_t v1;
    struct s_144f01450_0 *v2;
    struct s_140cd9a80_32 *v3;

    v1 = a2->f0x9c_32;
    if ((a1 >> 22) & 1) {
        v2 = (struct s_144f01450_0 *)sub_144f013e0(v1);
        if (v2 != NULL) {
            if (sub_144f01450(v2) != 0) {
                return 0;
            }
        }
    }
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(v1) + 288)), 451) != -1) {
        return 0;
    }
    if ((uint8_t)sub_140cd9b60(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f47580(a2->f0x9c_32, 0, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145204f00(a2, 0, 0, 0, 0, 0) != 0) {
        return 0;
    }
    v3 = (struct s_140cd9a80_32 *)sub_1450f21c0(a2->f0x9c_32);
    if (v3 != NULL) {
        if ((uint8_t)sub_144ead4e0(v3->f0x8_64, ((void *)(v3->f0x28_64))) != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_140cd9b60(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_145009180(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1452ec100(v1, 1);
}

int32_t sub_140cd9b90(uint64_t a1, void *a2)
{
    struct s_140cd9b90_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)(((a1 & 0xfffffffffffffff0) - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    return sub_140cd9bd0(((uint64_t)(a2)), (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2);
}

int32_t sub_140cd9bd0(uint64_t a1, uint32_t a2)
{
    return sub_140cd9be0(a1, a2);
}

int32_t sub_140cd9be0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v8, v9, v10, v12, v13, v16, v17, v18, v19, v20, v21, v25, v26, v28, v30,
        v32;
    bool v3, v29, v34, v38;
    struct s_140cd9be0_32 *v4;
    void *v7, *v14, *v23, *v24;
    uint128_t v11, v15;
    uint64_t v22, v27;
    int64_t v31, v33, v35, v36, v37;
    uint64_t local_40;

    if (a2 != 0x1ffff) {
        v1 = *(uint32_u *)&g_14751ad38;
        for (;;) {
        continue_b3:
            if ((v1 & 0x1ff0000) == 0) {
                v2 = *(uint32_u *)&g_14751ad38;
                v3 = v1 == v2;
                *(uint32_u *)&g_14751ad38 = v3 ? v1 + 1 : v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                v4 = (struct s_140cd9be0_32 *)sub_142367fd0(((void *)(a1)));
                if (v4 == NULL) {
                    v5 = 0;
                    sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38)));
                    return v5;
                }
                v6 = v4->f0xf40_32;
                if (v6 == 0) {
                    v5 = 0;
                    sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38)));
                    return v5;
                }
                v7 = (void *)v4->f0xf48_64;
                v8 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
                v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
                v10 = (v9 >> 16) ^ v9;
                v11 = (uint8_t)v10 & 0x7f;
                v12 = v10 >> 7;
                for (;;) {
                    v13 = v12 & (v6 - 1);
                    v14 = ((char *)(v7)) + (uint64_t)v13 * 144;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        for (;;) {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) == a2) {
                                v19 = (v13 << 4) | v18;
                                if (v19 == -1) {
                                    v5 = 0;
                                    sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38)));
                                    return v5;
                                }
                                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd18)));
                                v20 = *(uint32_u *)(((char *)(v7)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20);
                                v21 = v20 & 0x3fffff;
                                if (v21 > 31) {
                                    v5 = 0;
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd18)));
                                    sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38)));
                                    return v5;
                                }
                                v22 = (uint64_t)v4 + 2616;
                                v23 = (void *)(v22 + (uint64_t)v21 * 40);
                                v24 = ((char *)(v23)) + 12;
                                v25 = *(uint32_u *)v24;
                                if (v25 == -1) {
                                    v5 = (v22 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(((char *)(v23)) + 8) == v20);
                                } else {
                                    if (v25 == 0) {
                                        v5 = 0;
                                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd18)));
                                        sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38)));
                                        return v5;
                                    }
                                    if (v25 <= *(uint32_u *)&g_14abbef40) {
                                        *(uint32_u *)v24 = 0;
                                        *(uint64_u *)v23 = 0;
                                        v5 = 0;
                                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd18)));
                                        sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38)));
                                        return v5;
                                    }
                                    v5 = (v22 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(((char *)(v23)) + 8) == v20);
                                }
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd18)));
                                sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38)));
                                return v5;
                            }
                            v26 = (v17 - 1) & v17;
                            if (v26 == 0) break;
                            v17 = v26;
                        }
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38)));
                return v5;
            }
            v27 = v1;
            v28 = *(uint32_u *)&g_14751ad38;
            v29 = v1 == v28;
            *(uint32_u *)&g_14751ad38 = v29 ? v1 + 256 : v28;
            if (v1 != v28) {
                v1 = v29 ? v27 : (uint64_t)v28;
                continue;
            }
            v30 = ((uint32_t)*(uint64_u *)&g_14751ad40 >> 7) & 0xffffff;
            v31 = *(uint64_u *)&g_14751ad40;
            v32 = v30;
            while (v32 != 0) {
                if (v31 < 4294967296) {
                    pause();
                    v31 = *(uint64_u *)&g_14751ad40;
                } else {
                    v33 = *(uint64_u *)&g_14751ad40;
                    v34 = v31 == v33;
                    *(uint64_u *)&g_14751ad40 = v34 ? v31 + -4294967296 : v33;
                    v35 = v34 ? v31 : v33;
                    if (v31 == v35) {
                        v1 = v27;
                        goto continue_b3;
                    }
                    v31 = v35;
                }
                v32 = v32 - 1;
            }
            v36 = *(uint64_u *)&g_14751ad40;
            do {
                local_40 = v36;
                for (; v36 <= 4294967295; v36 = local_40) {
                    if ((uint8_t)sub_140006180(&g_14751ad40, 1, &local_40) != 0) {
                        v1 = v27;
                        goto continue_b3;
                    }
                }
                v37 = *(uint64_u *)&g_14751ad40;
                v38 = v36 == v37;
                *(uint64_u *)&g_14751ad40 = v38 ? v36 + -4294967296 : v37;
                v36 = v38 ? v36 : v37;
            } while (local_40 != (uint64_t)v36);
            v1 = v27;
        }
    }
    return 0;
}

struct class_146673230 *sub_140cd9e50(struct s_140cd9e50_0 *a1, struct s_140cd9e50_1 *a2)
{
    struct s_140cd9e50_32 *v1;
    bool v2, v9;
    struct s_140cd9e50_33 *v3;
    uint32_t v4, v24, v27;
    struct s_140cd9e50_35 *v5;
    uint64_t v6, v7, v8, v10, v13, v34, v41, v45, v46, v48, v49, v59, v63;
    void *v11, *v17, *v20, *v28, *v35, *v36, *v42, *v50, *v58, *v61;
    struct class_146673230 *v12;
    uint8_t v14, v15, v16, v19, v22, v25;
    uint16_t v18, v21, v37, v38, v39, v40, v62;
    struct s_140cd9e50_39 *v23;
    struct s_140cd9e50_38 *v26;
    v256_t v29, v30, v31, v32, v43, v44, v47, v51, v52, v53, v54, v55, v57, v60;
    int32_t v33;
    uint128_t v56;
    uint8_t local_2a8[40];
    uint64_t local_280;
    uint8_t local_278[28];
    uint8_t local_258[216];
    uint8_t local_180[72];
    uint8_t local_138[16];
    uint32_t local_128;

    local_280 = (uint64_t)&g_146674770;
    *(uint8_t *)local_278 = 0;
    *(uint8_t *)&local_278[8] = 0;
    *(uint32_u *)&local_278[24] = 11;
    v1 = (struct s_140cd9e50_32 *)sub_144ef6110(a1->f0x9c_32);
    v2 = v1 == NULL;
    if (!v2) {
        v3 = (struct s_140cd9e50_33 *)sub_144f81f90(v1->f0x128_32);
        if (v3 != NULL) {
            *(ptr_u *)local_258 = (void *)&g_1466746f0;
            *(uint16_u *)&local_258[9] = 0;
            v4 = *(uint32_u *)(((char *)(sub_144ef6100(v1))) + 8);
            *(uint8_t *)&local_258[8] = (uint8_t)(v4 >> 25) & 1;
            if ((v3->f0x199b8_8 & 1) == 0) {
                *(uint8_t *)&local_258[9] = (v4 & 0x14000000) == 0x4000000;
            }
            sub_14467c010(((struct s_14467c010_0 *)(local_278)), ((struct class_1466746f0 *)(local_258)));
        }
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = v5->f0x20_64;
        v9 = v6 == v8;
        v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
        if (v6 == v8) {
            v5->f0x10_32 = v5->f0x10_32 + 1;
            v10 = v5->f0x28_64 + v7;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
            v11 = (void *)v5->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((struct class_146673230 *)(((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6));
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v12);
            }
            ((struct class_146673230 *)(v12))->ctor(a2, ((struct s_145bf6240_1 *)(&local_280)));
            v13 = ((uint64_t)(sub_1452e3b70(a1->f0x9c_32)));
            if (v13 == 0) {
                v14 = 0;
            } else {
                v14 = (*(uint8_t *)v13 & 2) >> 1;
            }
            if (v2) {
                v15 = 0;
            } else {
                v15 = (*(uint8_t *)(((char *)(sub_144ef6100(v1))) + 13) & 2) >> 1;
            }
            v16 = v15 | v14;
            if (v16 == 0) {
                v17 = ((char *)((void *)v12)) + 352;
                v18 = *(uint16_u *)v17;
                if (((uint8_t)v18 & 0x10) == 0) {
                    *(uint16_u *)v17 = v18 | 0x10;
                }
            } else {
                if ((v2 | v14) == 0) {
                    v19 = *(uint8_t *)(((char *)(sub_144ef6100(v1))) + 9) & 0x10;
                } else {
                    v19 = v14;
                }
                if (v19 != 0) {
                    v20 = ((char *)((void *)v12)) + 352;
                    v21 = *(uint16_u *)v20;
                    if (((uint8_t)v21 & 1) == 0) {
                        *(uint16_u *)v20 = v21 | 1;
                    }
                    sub_1407d1e30(((struct class_1466e56c0 *)(local_258)));
                    v22 = a2->f0x30_8;
                    v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3))));
                    v24 = (uint32_t)(((uint64_t)a2 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_258[60] = (((uint32_t)v22 & 0x1f) << 17) | v24 | ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) << 5) & 0xffc00000);
                    sub_1415b4390(((struct s_1415b4390_0 *)(&local_258[16])));
                    local_128 = 0x3e538d02;
                    sub_145ce0900(((struct s_141799f00_1 *)(local_258)), 0xffffffff);
                    goto L_b26;
                }
            }
            sub_1407d1e30(((struct class_1466e56c0 *)(local_258)));
            v25 = a2->f0x30_8;
            v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3))));
            v27 = (uint32_t)(((uint64_t)a2 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_258[60] = (((uint32_t)v25 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
            sub_1415b4390(((struct s_1415b4390_0 *)(&local_258[16])));
            local_128 = 0xb5bf9eb4;
            if (v16 == 0) {
                *(uint32_u *)&local_258[140] = 1;
            }
        L_b26:
            v28 = ((char *)((void *)v12)) + 528;
            v29 = *(v256_u *)local_258;
            v30 = *(v256_u *)&local_258[32];
            v31 = *(v256_u *)&local_258[64];
            *(v256_u *)(((char *)((void *)v12)) + 624) = *(v256_u *)&local_258[96];
            *(v256_u *)(((char *)((void *)v12)) + 592) = v31;
            *(v256_u *)(((char *)((void *)v12)) + 560) = v30;
            *(v256_u *)v28 = v29;
            *(uint8_t *)(((char *)((void *)v12)) + 656) = *(uint8_t *)&local_258[128];
            *(uint32_u *)(((char *)((void *)v12)) + 660) = *(uint32_u *)&local_258[132];
            v32 = *(v256_u *)&local_258[164];
            *(v256_u *)(((char *)((void *)v12)) + 664) = *(v256_u *)&local_258[136];
            *(v256_u *)(((char *)((void *)v12)) + 692) = v32;
            if ((void *)v28 != local_258) {
                v33 = *(uint32_u *)&local_258[212];
                *(uint32_u *)(((char *)((void *)v12)) + 740) = v33;
                if (v33 != 0) {
                    v34 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v12)) + v34 + 724) = *(uint32_u *)(local_2a8 + v34 + 276);
                        v34 = v34 + 4;
                    } while ((uint64_t)((int64_t)v33 << 2) != v34);
                }
            }
            v35 = ((char *)((void *)v12)) + 744;
            if ((void *)v35 != local_180) {
                v36 = ((char *)((void *)v12)) + 752;
                v37 = *(uint16_u *)v36;
                v38 = *(uint16_u *)&local_180[8];
                if (v37 == v38 || *(uint16_u *)(((char *)((void *)v12)) + 754) == 0) {
                    v39 = v37;
                    v40 = v38;
                } else {
                    v41 = *(uint64_u *)v35;
                    if (v41 == 0) {
                        v39 = v37;
                        v40 = v38;
                    } else {
                        sub_144d9c130(v41);
                        v39 = *(uint16_u *)v36;
                        v40 = *(uint16_u *)&local_180[8];
                    }
                }
                if (v39 != v40) {
                    *(uint16_u *)v36 = v40;
                    *(uint16_u *)(((char *)((void *)v12)) + 754) = v40;
                    if (v40 == 0) {
                        *(uint64_u *)v35 = 0;
                        goto L_b46;
                    }
                    v42 = (void *)sub_144d9c140(4, (uint32_t)v40 << 2);
                    v43 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v44 = v_eq32x8(v43, v43);
                    v45 = (uint64_t)v40 + 0x3fffffffffffffff;
                    v46 = v45 & 0x3fffffffffffffff;
                    v47 = or256(v_shuffle64x4(zext256_64(v46), zext256_64(v46), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v48 = 0;
                    v49 = 0;
                    do {
                        v50 = ((char *)(v42)) + v48;
                        v51 = v_shuffle64x4(zext256_64(v49), zext256_64(v49), 0, 0, 0, 0);
                        v52 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v50 + 24), (uint128_t)((uint64_t)v50 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v50 + 16), (uint128_t)((uint64_t)v50 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v50 + 8), (uint128_t)((uint64_t)v50 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v50, (uint128_t)((uint64_t)v50 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v53 = xor256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), v44);
                        v54 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v51, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v47)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v51, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v47)));
                        v55 = xor256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), v44);
                        v56 = (((uint128_t)v_truncsats32to16x4(extract128_256(v55, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v55))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v53, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v53)));
                        v57 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v56, v56, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v42,   v49,   0,   trunc128_256(v57),   0,   extract128_256(v57, 128));
                        v49 = v49 + 8;
                        v48 = v48 + 32;
                    } while (v46 - ((uint32_t)v45 & 7) + 8 != v49);
                    *(ptr_u *)v35 = v42;
                    v40 = *(uint16_u *)v36;
                } else {
                    v42 = *(ptr_u *)v35;
                }
                if (v40 != 0) {
                    v58 = *(ptr_u *)local_180;
                    v59 = 0;
                    do {
                        *(uint32_u *)(((char *)(v42)) + v59) = *(uint32_u *)(((char *)(v58)) + v59);
                        v59 = v59 + 4;
                    } while ((uint32_t)v40 << 2 != v59);
                }
            }
        L_b46:
            v60 = *(v256_u *)&local_180[16];
            *(v256_u *)(((char *)((void *)v12)) + 784) = *(v256_u *)&local_180[40];
            *(v256_u *)(((char *)((void *)v12)) + 760) = v60;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v12)) + 816)), ((struct s_140008d40_0 *)(local_138)));
            memcpy(((char *)((void *)v12)) + 832, &local_128, 157);
            v61 = ((char *)((void *)v12)) + 352;
            v62 = *(uint16_u *)v61;
            if ((~(uint32_t)v62 & 0x406) != 0) {
                *(uint16_u *)v61 = v62 | 0x406;
            }
            sub_1403c9020(((struct s_140008d40_0 *)(local_138)));
            if (*(uint16_u *)&local_180[10] != 0) {
                v63 = *(uint64_u *)local_180;
                if (v63 != 0) {
                    sub_144d9c130(v63);
                }
            }
            return v12;
        }
        v6 = v9 ? v6 : v8;
    }
    __trap("bp");
}

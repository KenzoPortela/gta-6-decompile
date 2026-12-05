#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14113f620.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005a50.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140057970.h"
#include "unsorted/140072420.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140128cb0.h"
#include "unsorted/1402eb290.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/14080cbd0.h"
#include "unsorted/140886720.h"
#include "unsorted/140bb91d0.h"
#include "unsorted/140d8bf10.h"
#include "unsorted/1413c9d70.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144fc04a0.h"
#include "unsorted/1451acc30.h"
#include "unsorted/1451ad320.h"
#include "unsorted/1452fb8a0.h"
#include "unsorted/14573e160.h"
#include "unsorted/1457d1ec0.h"

void sub_14113f620(uint32_t a1, struct s_14113f620_1 *a2, struct s_1411400b0_2 *a3)
{
    uint64_t v1, v8, v9, v21, v23, v27, v30, v31, v34, v36, v38, v39, v41, v43, v45, v46, v56, v57, v58,
        v59, v60, v64, v65, v69, v73, v76, v77;
    bool v2;
    struct s_14113f620_33 *v3;
    uint32_t v4, v6, v12, v15, v17, v18, v19, v20, v22, v25, v29, v33, v40, v42, v44, v49, v51, v53, v54,
        v55, v61, v63, v68, v71, v75, v78, v79, v81;
    struct s_14113f620_34 *v5;
    struct s_14113f620_35 *v7;
    struct s_14113f620_43 *v10;
    struct s_14113f620_44 *v11;
    void *v13, *v14, *v26, *v52, *v66;
    struct s_14113f620_45 *v16;
    struct s_14113f620_46 *v24;
    struct s_14113f620_47 *v28;
    struct s_14113f620_48 *v32;
    int32_t v35, v37, v72, v74;
    struct s_14113f620_36 *v47;
    struct s_14113f620_37 *v48;
    struct s_14113f620_38 *v50;
    struct s_14113f620_39 *v62;
    struct s_14113f620_40 *v67;
    struct s_14113f620_41 *v70;
    struct s_14113f620_42 *v80;
    uint8_t v82, v83;
    uint8_t local_318[8];
    uint8_t local_310[8];
    uint8_t local_308[8];
    uint8_t local_300[8];
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint32_t local_2bc;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[128];
    uint8_t local_1c8[20];
    uint8_t local_1b4[328];

    ((struct class_1463973c0 *)((struct class_1463973c0 *)local_298))->ctor();
    *(ptr_u *)local_298 = (void *)&g_146203dd0;
    *(uint64_u *)&local_298[120] = 0;
    *(uint128_t *)&local_298[64] = 0;
    memset(local_1c8, 0, 356);
    *(uint32_u *)&local_298[64] = a1;
    v1 = sub_141140100(a1);
    v2 = a2 == NULL;
    if ((v2 | (((uint8_t)v1 & 1) == 0)) == 0) {
        sub_141140180(((struct s_141140180_0 *)(local_298)), ((struct s_141140180_1 *)(a2)));
    }
    if (!v2 && ((uint32_t)v1 & 7) != 0) {
        sub_1411400b0(((struct s_1411400b0_0 *)(local_298)), *(uint32_u *)(a2->f0x150_64 + 8), a3);
    }
    if (((uint8_t)v1 & 0x38) != 0) {
        sub_14573e160(((struct s_14573e160_0 *)(local_298)));
    }
    v3 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    *(uint32_u *)&local_298[72] = 0;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_14113f620_34 *)sub_144f68b80(v3->f0x9c_32);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x5f2c_32;
            v7 = ((struct s_1401af390_1 *)(*(ptr_u *)&g_14ab760c8));
            local_2e0 = (uint64_t)v5;
            *(uint32_u *)&local_1c8[16] = v6;
            *(uint32_u *)&local_298[76] = (uint32_t)v5->f0x1450_8 + 1;
            if (v7 == NULL) {
                v8 = 0;
            } else {
                *(uint32_u *)&local_1c8[4] = (uint32_t)sub_140d8bf10(((struct class_1463e5de0 *)(v7->f0x20_64)), v7->f0x9c_32);
                v9 = ((uint64_t)(sub_144fc04a0(v7->f0x9c_32)));
                if (v9 != 0) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
                    v10 = (struct s_14113f620_43 *)sub_144e28f80(((void *)(v9)));
                    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v12 = ((uint64_t)v3 - v11->f0x0_64) / v11->f0x8_32;
                    v13 = (void *)v11->f0x28_64;
                    v14 = (void *)v10->f0x8_64;
                    *(uint64_u *)local_318 = 0;
                    v15 = v12 & 0x1ffff;
                    v16 = (struct s_14113f620_45 *)sub_1451ad320(v10->f0x0_32, v14, (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15);
                    if (v16 == NULL) {
                        *(uint64_u *)local_310 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                        v8 = *(uint64_u *)local_310;
                        v5 = (struct s_14113f620_34 *)local_2e0;
                    } else {
                        v17 = v16->f0x0_32;
                        local_2f8 = v16->f0x8_64;
                        v18 = v17 << 4;
                        *(uint32_u *)local_300 = v18;
                        if (v18 != 0) {
                            *(uint64_u *)local_318 = 0;
                            while ((v19 = *(uint64_u *)local_318, sub_overflow_s8(0, *(uint8_t *)((v19 & 0xf) + ((uint64_t)(v19 >> 4) * 272 + local_2f8))))) {
                                v20 = (uint32_t)*(uint64_u *)local_318 + 1;
                                *(uint64_u *)local_318 = v20;
                                if (*(uint32_u *)local_300 == v20) {
                                    *(uint64_u *)local_318 = *(uint32_u *)local_300;
                                    break;
                                }
                            }
                        }
                        v21 = (uint64_t)(v17 & 0xfffffff) * 272;
                        v22 = *(uint64_u *)local_318;
                        local_2e8 = v21;
                        v23 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4);
                        if (v23 != v21) {
                            local_2e8 = local_2e8 + 16;
                            *(uint64_u *)local_310 = 0;
                            *(uint64_u *)local_308 = v23 + 16;
                            do {
                                v24 = ((struct s_1400095e0_32 *)(*(ptr_u *)(local_2f8 + *(uint64_u *)local_308 + 8)));
                                if (v24 != NULL) {
                                    v25 = v24->f0x4_32;
                                    if (v25 != 0) {
                                        v26 = (void *)v24->f0x8_64;
                                        v27 = 0;
                                        do {
                                            v28 = ((struct s_1402eb290_0 *)(*(ptr_u *)(((char *)(v26)) + v27)));
                                            if (v28 == NULL) goto continue_b78;
                                            local_2a8 = 0;
                                            if ((uint8_t)sub_1451acc30(v28, &local_2a8) == 0) goto continue_b78;
                                            if (*(uint8_t *)local_310 > 19) {
                                                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 3898, 0xbe654b27);
                                            } else {
                                                v29 = *(uint32_u *)(local_2f8 + *(uint64_u *)local_308);
                                                v30 = (uint64_t)local_1b4 + ((uint32_t)*(uint8_t *)local_310 << 4);
                                                v31 = v30 + 8;
                                                *(uint32_u *)v31 = v29;
                                                v32 = (struct s_14113f620_48 *)sub_141140040(v28->f0xd0_32);
                                                if (v32 == NULL) {
                                                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 3903, 0x75fec602);
                                                    *(uint32_u *)(v30 + 12) = 0;
                                                    v33 = *(uint32_u *)v31;
                                                    v34 = 0;
                                                } else {
                                                    v35 = v32->f0x4_32;
                                                    v36 = v30 + 12;
                                                    v37 = *(uint32_u *)v36;
                                                    if (v35 <= v37) {
                                                        v33 = v29;
                                                        v34 = (uint32_t)v37;
                                                    } else {
                                                        *(uint32_u *)v36 = v35;
                                                        v33 = v29;
                                                        v34 = (uint32_t)v35;
                                                    }
                                                }
                                                v38 = sub_14040ef80(v33, v34);
                                                v39 = *(uint64_u *)local_310;
                                                *(uint64_u *)local_310 = (v39 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v39 + (uint8_t)v38);
                                            }
                                        continue_b78:
                                            v27 = v27 + 8;
                                        } while ((uint64_t)v25 << 3 != v27);
                                    }
                                }
                                v40 = *(uint32_u *)local_300;
                                if (*(uint32_u *)local_318 == v40) {
                                    v41 = v40;
                                    goto continue_b80;
                                }
                                v41 = (uint32_t)*(uint64_u *)local_318 + 1;
                                for (;;) {
                                    v42 = *(uint32_u *)local_300;
                                    if ((uint32_t)v41 >= v42) {
                                        if ((uint32_t)v41 == v42) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v41 & 0xf) + ((uint64_t)((uint32_t)v41 >> 4) * 272 + local_2f8)))) goto continue_b80;
                                    v41 = (uint32_t)v41 + 1;
                                }
                                v41 = *(uint32_u *)local_300;
                            continue_b80:
                                *(uint64_u *)local_318 = v41;
                                v43 = (uint64_t)((uint32_t)v41 >> 4) * 272 + (uint8_t)((uint32_t)v41 << 4) + 16;
                                *(uint64_u *)local_308 = v43;
                            } while (v43 != local_2e8);
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                            v8 = *(uint64_u *)local_310;
                            v5 = (struct s_14113f620_34 *)local_2e0;
                        } else {
                            *(uint64_u *)local_310 = 0;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                            v8 = *(uint64_u *)local_310;
                            v5 = (struct s_14113f620_34 *)local_2e0;
                        }
                    }
                } else {
                    v8 = 0;
                }
            }
            v44 = v3->f0x9c_32;
            *(uint64_u *)local_300 = ((uint64_u)(sub_144ef4370(v44)));
            v45 = ((uint64_t)(sub_144fc04a0(v44)));
            if (v45 == 0) {
                v46 = 0;
                v4 = 0;
            } else {
                sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
                v47 = (struct s_14113f620_36 *)sub_144e28f80(((void *)(v45)));
                v48 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v49 = (uint32_t)(((uint64_t)v3 - v48->f0x0_64) / v48->f0x8_32) & 0x1ffff;
                v50 = (struct s_14113f620_38 *)sub_1451ad320(v47->f0x0_32, ((void *)(v47->f0x8_64)), (*(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2)) & 0xfffe0000) | v49);
                if (v50 == NULL) {
                    v46 = 0;
                    v4 = 0;
                } else {
                    v51 = v50->f0x0_32;
                    v52 = (void *)v50->f0x8_64;
                    *(uint64_u *)local_310 = v8;
                    v53 = v51 << 4;
                    if (v53 == 0) {
                        v54 = 0;
                    } else {
                        v54 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v52)) + (uint64_t)(v54 >> 4) * 272 + (v54 & 0xf)))) break;
                            v55 = v54 + 1;
                            if (v53 == v55) {
                                v54 = v53;
                                break;
                            }
                            v54 = v55;
                        }
                    }
                    v56 = (uint64_t)(v51 & 0xfffffff) * 272;
                    v57 = (uint64_t)(v54 >> 4) * 272 + (uint8_t)(v54 << 4);
                    if (v57 == v56) {
                        v46 = 0;
                        v4 = 0;
                    } else {
                        v58 = *(uint64_u *)local_300;
                        v59 = v56 + 16;
                        local_2d0 = v59;
                        local_2d8 = v58 + 224;
                        v60 = v57 + 16;
                        v61 = 0;
                        v46 = 0;
                        do {
                            v62 = ((struct s_140072420_39 *)(*(ptr_u *)(((char *)(v52)) + v60 + 8)));
                            if (v62 != NULL) {
                                v63 = v62->f0x4_32;
                                if (v63 != 0) {
                                    v64 = v62->f0x8_64;
                                    *(uint32_u *)local_318 = v54;
                                    local_2e8 = v60;
                                    local_2f0 = (uint64_t)v63 << 3;
                                    local_2c8 = v64;
                                    v65 = 0;
                                    for (;;) {
                                        v66 = (void *)local_2c8;
                                        *(uint32_u *)local_308 = v61;
                                        v67 = ((struct s_1402eb290_0 *)(*(ptr_u *)(((char *)(v66)) + v65)));
                                        if (v67 == NULL) {
                                            v61 = *(uint32_u *)local_308;
                                        } else {
                                            local_2b8 = 0;
                                            if ((uint8_t)sub_1451acc30(v67, &local_2b8) == 0) {
                                                v61 = *(uint32_u *)local_308;
                                            } else if ((uint8_t)v46 > 19) {
                                                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 3949, 0xb2f30d0);
                                                v61 = *(uint32_u *)local_308;
                                            } else {
                                                v68 = *(uint32_u *)(((char *)(v52)) + v60);
                                                local_2f8 = v46;
                                                v69 = (uint64_t)local_1b4 + ((uint32_t)(uint8_t)v46 << 4);
                                                *(uint32_u *)v69 = v68;
                                                v70 = (struct s_14113f620_41 *)sub_141140040(v67->f0xd0_32);
                                                if (v70 == NULL) {
                                                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 3954, 0x75fec602);
                                                    *(uint32_u *)(v69 + 4) = 0;
                                                    v71 = 0;
                                                } else {
                                                    v72 = v70->f0x4_32;
                                                    v73 = v69 + 4;
                                                    v74 = *(uint32_u *)v73;
                                                    if (v72 <= v74) {
                                                        v71 = v74;
                                                    } else {
                                                        *(uint32_u *)v73 = v72;
                                                        v71 = v72;
                                                    }
                                                }
                                                if (*(uint64_u *)local_300 == 0) {
                                                    v61 = *(uint32_u *)local_308;
                                                } else {
                                                    v75 = *(uint32_u *)local_308;
                                                    if (((uint8_t)v75 & 1) != 0) {
                                                        v61 = v75;
                                                    } else {
                                                        v61 = (uint8_t)sub_14113fee0(((struct s_140128cb0_0 *)(((char *)((void *)v67)) + 16)), ((struct s_141140000_0 *)(local_2d8))) != 0 ? 1 : (uint32_t)(uint8_t)v75;
                                                    }
                                                }
                                                v76 = sub_14040ef80(*(uint32_u *)v69, v71);
                                                v77 = local_2f8;
                                                v46 = (v77 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v77 + (uint8_t)v76);
                                            }
                                        }
                                        v60 = local_2e8;
                                        v65 = v65 + 8;
                                        if (local_2f0 == v65) {
                                            v54 = *(uint32_u *)local_318;
                                            v59 = local_2d0;
                                            break;
                                        }
                                    }
                                }
                            }
                            if (v54 == v53) {
                                v78 = v53;
                                goto continue_b41;
                            }
                            v78 = v54 + 1;
                            for (;;) {
                                if (v78 >= v53) {
                                    if (v78 == v53) {
                                        v78 = v53;
                                        break;
                                    }
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v52)) + (uint64_t)(v78 >> 4) * 272 + (v78 & 0xf)))) break;
                                v78 = v78 + 1;
                            }
                        continue_b41:
                            v60 = (uint64_t)(v78 >> 4) * 272 + (uint8_t)(v78 << 4) + 16;
                            v54 = v78;
                        } while (v60 != v59);
                        v4 = ((uint32_t)(uint8_t)v61 & 1) << 9;
                    }
                    v8 = *(uint64_u *)local_310;
                    v5 = (struct s_14113f620_34 *)local_2e0;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
            }
            *(uint32_u *)&local_1b4[320] = (uint8_t)v8 > (uint8_t)v46 ? (uint32_t)(uint8_t)v8 : (uint32_t)(uint8_t)v46;
            sub_140019da0(v5->f0xcc00_32, &local_2bc);
            v79 = *(uint32_u *)sub_140081740(v5, local_2bc);
            v80 = (struct s_14113f620_42 *)sub_1452fb8a0(v79, 0);
            if (v80 != NULL) {
                v81 = v80->f0xaca4_32;
                v82 = v80->f0xaca8_8;
                v83 = v82 << 3;
                v4 = (v83 & 0x40) | (uint32_t)(v83 & 0x20) | v4 | ((uint32_t)((v81 == 1) + ((uint64_t)(v81 == 2) << 1) + ((uint64_t)(v81 == 3) << 2) + ((uint64_t)((uint32_t)v82 & 1) << 3)) | (v83 & 0x10));
            }
        }
    }
    *(uint32_u *)&local_1b4[324] = v4;
    sub_140bb9650(local_298);
    return;
}

int32_t sub_14113fee0(struct s_14113fee0_0 *a1, struct s_141140000_1 *a2)
{
    if (a1->f0x5e_8 == 1) {
        return sub_141140000(((struct s_141140000_0 *)(a1)), a2);
    }
    return 0;
}

struct class_1463973c0 *class_1463973c0::ctor()
{
    void *v1;
    uint128_t local_28;

    ((struct class_146397430 *)((struct class_146397430 *)this))->ctor();
    this->vt = ((struct class_1463973c0_vtbl *)((void *)&g_1463973c0));
    v1 = ((char *)((void *)this)) + 48;
    *(uint128_t *)v1 = 0;
    sub_14113ff70(&local_28);
    *(uint128_t *)v1 = local_28;
    return this;
}

struct class_146397430 *class_146397430::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->vt = ((struct class_146397430_vtbl *)((void *)&g_146397430));
    return this;
}

void sub_14113ff70(void *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5;
    uint8_t local_28[12];

    v1 = *(uint64_u *)&g_14ab56e38;
    *(uint128_t *)a1 = 0;
    if (v1 != 0) {
        sub_144f93c60(local_28);
        v2 = *(uint32_u *)local_28;
        if ((v2 & 0x7fffffff) > 0x7f800000) {
            v3 = 0;
        } else {
            v3 = v2;
        }
        v4 = *(uint64_u *)&local_28[4];
        v5 = v_shuffle32x4(v_shuffle32x4(0, v3, 4, 1, 2, 3), ~v_sgt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v4, 0, 3, 4, 5);
        *(uint128_t *)a1 = v_shuffle32x4(v5, v5, 0, 2, 7, 5);
    }
    return;
}

int8_t sub_141140000(struct s_141140000_0 *a1, struct s_141140000_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a1->f0x8_32 != a2->f0x8_32 || a1->f0x10_32 != a2->f0x10_32 || a1->f0x18_32 != a2->f0x18_32) {
        v1 = 0;
    } else {
        v2 = a1->f0x20_64 ^ a2->f0x20_64;
        v1 = ((a1->f0x28_32 ^ a2->f0x28_32) | v2) == 0;
    }
    return v1;
}

void *sub_141140040(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3;
    int64_t v5;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_14a9e8b30;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a9e8b28;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = ((char *)(v4)) + v3 * 160;
        if (*(uint32_u *)v6 < a1) {
            v3 = ~v3 + v5;
            v4 = ((char *)(v6)) + 160;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)((uint64_t)v1 * 5) << 5) && *(uint32_u *)v4 == a1) {
        return ((char *)(v4)) + 8;
    }
    return NULL;
}

void sub_1411400b0(struct s_1411400b0_0 *a1, uint32_t a2, struct s_1411400b0_2 *a3)
{
    uint32_t local_20;
    uint32_t local_1c;

    sub_140019da0(a2, &local_1c);
    a1->f0x44_32 = local_1c;
    if (a3 != NULL) {
        a1->f0x78_32 = 1;
        sub_1413ca1f0(&local_20, ((struct class_1463e5de0 *)(a3->f0x20_64)));
        a1->f0x50_32 = local_20;
    }
    return;
}

int32_t sub_141140100(int32_t a1)
{
    uint32_t v1;

    if (a1 < 521436395) {
        if (a1 > 328562252) {
            if (a1 == 328562253) {
                v1 = 64;
            } else {
                if (a1 == 499459108) {
                    return 16;
                }
                v1 = 1;
            }
        } else {
            if (a1 == -200303591) {
                return 4;
            }
            if (a1 == -1513016288) {
                return 32;
            }
            v1 = 1;
        }
    } else {
        if (a1 == 2009241324) {
            return 2;
        }
        if (a1 == 696814665) {
            return 8;
        }
        if (a1 == 521436395) {
            return 128;
        }
        v1 = 1;
    }
    return v1;
}

void sub_141140180(struct s_141140180_0 *a1, struct s_141140180_1 *a2)
{
    uint32_t v1, v5, v6, v8, v9, v11, v14, v15;
    uint64_t v2, v10, v12, v16, v18;
    struct s_141140180_32 *v3;
    struct s_144ef6160_0 *v4;
    void *v7;
    struct s_141140180_33 *v13;
    struct s_141140180_34 *v17;
    uint32_t local_2c;

    v1 = a2->f0x118_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v4 = NULL;
            } else {
                v6 = v3->f0x30_32;
                if ((v5 & v6) != v6) {
                    v4 = NULL;
                } else {
                    v7 = (void *)v3->f0x0_64;
                    if (v7 == NULL) {
                        v4 = NULL;
                    } else {
                        v4 = ((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v2 * v3->f0x8_32));
                        if (*(uint8_t *)(((char *)((void *)v4)) + 48) != 3) {
                            v8 = 0;
                            v9 = 0;
                        } else {
                            sub_1413ca1f0(&local_2c, ((struct class_1463e5de0 *)(*(uint64_u *)(((char *)((void *)v4)) + 32))));
                            v8 = local_2c;
                            v10 = sub_144ef6160(v4);
                            v9 = (uint8_t)v10 + ((uint64_t)(((*(uint32_u *)(((char *)((void *)v4)) + 232) >> 18) & 0xf) - 1 < 5) << 1);
                        }
                        a1->f0x7c_32 = v8;
                        a1->f0x22c_32 = v9;
                    }
                }
            }
        }
    } else {
        v4 = NULL;
    }
    v11 = a2->f0x130_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        return;
    }
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
    if (v13 == NULL) {
        return;
    }
    v14 = v13->f0x30_32;
    v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
    v16 = (((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0;
    if (v16 == 0 || v16 == (uint64_t)v4) {
        return;
    }
    a1->f0xd0_32 = 1;
    v17 = ((struct s_14000b830_32 *)(*(ptr_u *)(v16 + 32)));
    if (v17 == NULL) {
        v18 = 0;
    } else {
        v18 = v17->f0x60_64;
    }
    a1->f0x80_64 = v18;
    return;
}

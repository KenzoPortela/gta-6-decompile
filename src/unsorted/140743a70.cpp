#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140743a70.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003abe0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/140104070.h"
#include "unsorted/140176120.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14025c930.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140269d30.h"
#include "unsorted/14042de80.h"
#include "unsorted/140435b70.h"
#include "unsorted/141791850.h"
#include "unsorted/141897770.h"
#include "unsorted/141a50c80.h"
#include "unsorted/141b98d40.h"
#include "unsorted/142098510.h"
#include "unsorted/143dc3c50.h"
#include "unsorted/143dc43e0.h"
#include "unsorted/143dc4430.h"
#include "unsorted/143dc54a0.h"
#include "unsorted/143dc54b0.h"
#include "unsorted/143dc5510.h"
#include "unsorted/143dc55a0.h"
#include "unsorted/1441d4360.h"
#include "unsorted/1441d44c0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e4ba50.h"
#include "unsorted/144e4ba80.h"
#include "unsorted/144e62860.h"
#include "unsorted/144f1fb40.h"
#include "unsorted/144f1fbc0.h"
#include "unsorted/144f1fc30.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fb0f10.h"
#include "unsorted/145088850.h"
#include "unsorted/1451181b0.h"
#include "unsorted/14512a480.h"
#include "unsorted/14512a7d0.h"
#include "unsorted/1451c4240.h"
#include "unsorted/1452ffd00.h"
#include "unsorted/1453b2400.h"
#include "unsorted/1453b2420.h"
#include "unsorted/14553c190.h"
#include "unsorted/1455caa00.h"
#include "unsorted/145647140.h"
#include "unsorted/1457c7230.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145895b30.h"
#include "unsorted/1459965b0.h"
#include "unsorted/145b72d50.h"
#include "unsorted/145db1920.h"
#include "unsorted/145db21a0.h"
#include "unsorted/145db22a0.h"
#include "unsorted/145db22d0.h"

void sub_140743a70(void)
{
    uint64_t v1, v3;
    uint8_t v2, v4;

    v1 = sub_144e4ba80();
    sub_14003ac60(((struct s_14003ac60_0 *)(&g_14984dbd0)), (uint32_t)v1);
    if (*(uint64_u *)&g_149851390 == 0) {
        if ((uint8_t)sub_144fb0f10() != 0) {
            sub_1459965f0(((struct s_141c99540_0 *)(&g_149851370)));
        }
    }
    sub_1453b2400(((struct s_140743b30_0 *)(&g_149848c70)), *(uint32_u *)&g_14984dbd4);
    sub_1453b2400(((struct s_140743b30_0 *)(&g_14984a048)), *(uint32_u *)&g_14984dbd4);
    sub_1453b2400(((struct s_140743b30_0 *)(&g_14984b420)), *(uint32_u *)&g_14984dbd4);
    sub_1453b2400(((struct s_140743b30_0 *)(&g_14984c7f8)), *(uint32_u *)&g_14984dbd4);
    v2 = *(uint8_t *)&g_1498513a4;
    v3 = sub_1453b2420();
    *(uint8_t *)&g_1498513a4 = v3;
    v4 = ((uint8_t)v3 ^ 1) & v2;
    sub_140744750((uint8_t)v3, v4);
    sub_140743ff0((uint8_t)v3, v4); return;
}

__regs_t sub_140743b30(struct s_140743b30_0 *a1)
{
    uint128_t xmm0;
    uint64_t v1;

    v1 = sub_143dc54a0(a1);
    if ((uint8_t)v1 != 0) {
        v1 = ((int8_t (*)(FD_ANYARGS))sub_14512a7d0)(a1->f0xa64_32, 0x9a7ec800,   &xmm0);
        if ((uint8_t)v1 != 0) {
            return __tailcall(sub_141b98d40(a1));
        }
    }
    return __regs(  v1,   xmm0);
}

void sub_140743b70(struct s_140743b70_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v10, v14, v16, v18;
    struct s_141897a70_0 *v7;
    uint64_t v9, v11, v12, v13, v15;
    bool v17;
    uint32_t local_78;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_60;
    uint8_t local_58[13];
    uint8_t local_48[9];

    sub_143dc54b0(a1);
    sub_14553c190(((struct s_140a5b440_48 *)(local_48)));
    sub_143da0b00(a1->f0x0_32, ((struct s_140a5b440_48 *)(local_48)));
    if ((uint8_t)sub_1451181b0(a1->f0x8_64, a1->f0x10_8) == 0) {
        if ((uint8_t)sub_1451181b0(*(uint64_u *)local_48, *(uint8_t *)&local_48[8]) == 0) goto L_b3;
    }
    if ((uint8_t)sub_140435b70(((struct s_140004550_1 *)(((char *)((void *)a1)) + 8)), ((struct s_140004550_1 *)(local_48))) != 0) {
        if ((uint8_t)sub_144e62860(a1->f0xb8e_8) != 0) {
            sub_1441d44c0(((struct class_14654bc50 *)(((char *)((void *)a1)) + 2672)));
        }
        if ((uint8_t)sub_1450903f0(a1->f0x2a8_32) != 0) {
            sub_143d9ff00(a1, 0, 0);
        }
        sub_143da11a0(a1);
        sub_145db22a0(((char *)((void *)a1)) + 8, local_48);
        a1->f0x4_32 = 0;
    }
L_b3:
    v1 = a1->f0x2a8_32;
    if (v1 != 0) {
        if (v1 > a2) {
            v2 = v1 - a2;
        } else {
            sub_143d9ff00(a1, 0, 0);
            v2 = 0;
        }
        a1->f0x2a8_32 = v2;
    }
    v3 = a1->f0x4_32;
    if (v3 == 1) {
        v4 = a1->f0x13c8_32;
        if (v4 == 1) {
            return;
        }
        v5 = a1->f0x13cc_32;
        if (((v5 == 22) | (a1->f0x85c_32 != 22)) == 0) {
            a1->f0x858_32 = 0;
        }
        a1->f0x85c_32 = v5;
        if (v4 == 2) {
            v6 = a1->f0x0_32;
            *(ptr_u *)local_58 = (void *)&g_14654d568;
            *(uint32_u *)&local_58[8] = v6;
            *(uint8_t *)&local_58[12] = 0;
            sub_143da0be0(((struct s_14006e3c0_1 *)(local_58)));
            sub_143dc5510(a1);
        } else if (v4 == 3) {
            sub_143d9ff00(a1, ((struct s_143d9ff00_1 *)(((char *)((void *)a1)) + 2960)), 2);
        }
        sub_1451c4240(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 5016)));
        a1->f0x4_32 = 0;
    } else {
        if (v3 != 0) {
            return;
        }
        if ((uint8_t)sub_1451181b0(a1->f0x8_64, a1->f0x10_8) == 0) {
            return;
        }
        if ((uint8_t)sub_140176120(a1->f0x0_32) != 0) {
            return;
        }
        sub_144e4ba50(((struct s_14003ac60_0 *)(((char *)((void *)a1)) + 2096)));
        if ((uint8_t)sub_1455caa00(a1->f0x84c_32) == 0) {
            return;
        }
        if (a1->f0x13c8_32 == 1 || a1->f0x13c0_32 == 1) {
            return;
        }
        if ((uint8_t)sub_144e62860(a1->f0xb8e_8) != 0) {
            return;
        }
        sub_145b72d50(local_58, a1->f0xb80_32);
        v7 = ((struct s_140201750_32 *)(*(ptr_u *)local_58));
        sub_141897a40(v7);
        if (v7 != NULL) {
            return;
        }
        if ((uint8_t)sub_145db22d0(a1->f0x0_32) == 0) {
            sub_143dc5510(a1);
            return;
        }
        if (a1->f0x13c8_32 == 1) {
            v8 = a1->f0xb80_32;
            v9 = VCALL(&a1->f0xa70_64, 7)(((char *)((void *)a1)) + 2672);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(&a1->f0xa70_64, 8)(((char *)((void *)a1)) + 2672), 4, __noarg, 1653, 0xb4896040, 51, (uint32_t)v9, v8);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
        } else {
            if ((uint8_t)sub_143dc55a0(((struct s_141897f70_1 *)(((char *)((void *)a1)) + 2672)), a1->f0x0_32, ((struct s_140004550_1 *)(((char *)((void *)a1)) + 8))) == 0) {
                v10 = a1->f0xb80_32;
                v11 = VCALL(&a1->f0xa70_64, 7)(((char *)((void *)a1)) + 2672);
                VCALL(&a1->f0xa70_64, 8)(((char *)((void *)a1)) + 2672,   &v12);
                local_60 = v10;
                local_68 = v11;
                local_70 = 51;
                local_78 = 0xc61dc9c3;
                v13 = 1656;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(((char *)((void *)a1)) + 2672)), ((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 5064))) != 0) {
                    if ((uint8_t)sub_141897ab0(((struct s_141897f70_1 *)(((char *)((void *)a1)) + 2672)), 0) == 0) {
                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31be8)), 1, 296, 0x6be368d2);
                        goto L_b42;
                    }
                    a1->f0x85c_32 = 0;
                    a1->f0x4_32 = 1;
                    return;
                }
                v14 = a1->f0xb80_32;
                v15 = VCALL(&a1->f0xa70_64, 7)(((char *)((void *)a1)) + 2672);
                VCALL(&a1->f0xa70_64, 8)(((char *)((void *)a1)) + 2672,   &v12);
                local_60 = v14;
                local_68 = v15;
                local_70 = 51;
                local_78 = 0xcef5b52f;
                v13 = 1657;
            }
            sub_1402675a0(v12, 4, __noarg, v13, local_78, local_70);
        }
        if (a1->f0x13c8_32 != 2) {
            a1->f0x13c8_32 = 1;
            a1->f0x13cc_32 = 0xffffffff;
            v16 = a1->f0x13c8_32;
            v17 = v16 == 1;
            a1->f0x13c8_32 = v17 ? 2 : v16;
            if (v16 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, (uint32_t)(v17 ? 1 : (uint64_t)v16));
            }
        }
    L_b42:
        a1->f0x13cc_32 = 0xffffffff;
        a1->f0x13c8_32 = 2;
        sub_145db1920(((struct class_14654bc50 *)(((char *)((void *)a1)) + 2672)));
        v18 = a1->f0x0_32;
        *(ptr_u *)local_58 = (void *)&g_14654d568;
        *(uint32_u *)&local_58[8] = v18;
        *(uint8_t *)&local_58[12] = 0;
        sub_143da0be0(((struct s_14006e3c0_1 *)(local_58)));
        sub_143dc5510(a1);
    }
    return;
}

void sub_140743ff0(uint8_t a1, uint8_t a2)
{
    uint8_t v1, v16, v28;
    uint32_t v2, v3, v4, v17, v21, v22, v24, v25, v29, v30, v31, v33, v34, v36, v37, v38, v39, v45, v46,
        v47;
    struct s_1457d1ec0_0 *v5;
    int64_t v6;
    uint64_t v7, v8, v9, v10, v11, v12, v13, v18, v19, v20, v23, v32, v40, v41, v42, v43;
    void *v14, *v26;
    struct class_14654d548 *v15;
    struct class_14654d548 *v27;
    struct s_140743ff0_32 *v35, *v44;
    bool v48;
    uint32_t local_10a8;
    uint32_t local_10a0;
    uint32_t local_1098;
    uint8_t local_1090[8];
    uint8_t local_1088[8];
    uint8_t local_1080[4168];

    __chkstk();
    if (a1 == 0) {
        v1 = 0;
    } else {
        sub_142098510(local_1088);
        v2 = *(uint32_u *)local_1088;
        if (v2 > 3) {
            v1 = 1;
        } else {
            v1 = (uint8_t)sub_14025cda0(v2);
        }
    }
    sub_144e4ba50(((struct s_14003ac60_0 *)(&g_149851228)));
    if (a2 == 0) {
        v3 = *(uint32_u *)&g_1498513a0;
        if (v3 == 2) {
            v4 = *(uint32_u *)&g_149851250;
            if (v4 == 1) {
                return;
            }
            if (v4 != 3) {
                *(uint32_u *)&g_1498513a0 = 1;
                return;
            }
            *(uint32_u *)&g_1498513a0 = 3;
            *(ptr_u *)local_1088 = (void *)&g_14654d548;
            memcpy(local_1080, &g_1498501e0, 4168);
            if (*(uint8_t *)&g_14984dc10 == 2) {
                v5 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
                v6 = 5;
                v7 = 362;
                v8 = 0xc95574d4;
            } else {
                v9 = sub_14512a480(0);
                v10 = sub_14512a480(1);
                v11 = *(uint64_u *)&g_14984dc28;
                v12 = *(uint64_u *)&g_14984dc48;
                if (((v11 != 0) & (uint8_t)v9) != 1) {
                    v13 = v12;
                } else {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14984dbe8)));
                    sub_140268ef0(((struct s_140268ef0_0 *)(&g_14984dc18)), local_1088);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14984dbe8)));
                    v13 = *(uint64_u *)&g_14984dc48;
                }
                if (((v13 != 0) & (uint8_t)v10) == 1) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14984dbe8)));
                    sub_140268ef0(((struct s_140268ef0_0 *)(&g_14984dc38)), local_1088);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14984dbe8)));
                }
                if (*(uint32_u *)&g_14984dc14 != -1) {
                    if (((uint8_t)v9 | (v11 == 0)) == 0) {
                        v14 = *(ptr_u *)&g_14984dc08;
                        if (v14 != NULL) {
                            v15 = (struct class_14654d548 *)sub_140104070(v14, 4176);
                            if (v15 != NULL) {
                                v16 = 1;
                                goto L_b33;
                            }
                        }
                        v15 = (struct class_14654d548 *)sub_144f97130(4176);
                        if (v15 == NULL) {
                            v17 = *(uint32_u *)&g_149853cec;
                            *(uint64_u *)local_1090 = 4176;
                            local_10a0 = 83;
                            local_10a8 = 0xc52ca8ea;
                            v18 = (uint64_t)&g_146dd5b58;
                            v19 = 4;
                            v20 = 406;
                            local_1098 = v17;
                            sub_1402675a0(v18, v19, __noarg, v20, local_10a8, local_10a0);
                            return;
                        }
                        v16 = 0;
                    L_b33:
                        v15->vt = ((struct class_14654d548_vtbl *)((void *)&g_14654d548));
                        memcpy(((char *)((void *)v15)) + 8, local_1080, 4168);
                        sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                        v21 = *(uint32_u *)&g_14984dc14;
                        v22 = *(uint32_u *)&g_149a43524;
                        if (v22 == *(uint32_u *)&g_149a43520) {
                            sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v22 > 1 ? v22 >> 1 : 1) + v22);
                        }
                        v23 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                        *(ptr_u *)v23 = v15;
                        *(uint32_u *)(v23 + 8) = v21;
                        *(uint8_t *)(v23 + 12) = v16;
                        v24 = *(uint32_u *)&g_149a4352c;
                        v25 = *(uint32_u *)&g_149a43520;
                        *(uint32_u *)&g_149a4352c = v24 + (uint64_t)-(v24 + 1 >= v25 ? v25 : 0) + 1;
                        *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)));
                    }
                    if (((uint8_t)v10 | (v12 == 0)) != 0) {
                        return;
                    }
                    v26 = *(ptr_u *)&g_14984dc08;
                    if (v26 != NULL) {
                        v27 = (struct class_14654d548 *)sub_140104070(v26, 4176);
                        if (v27 != NULL) {
                            v28 = 1;
                            goto L_b41;
                        }
                    }
                    v27 = (struct class_14654d548 *)sub_144f97130(4176);
                    if (v27 == NULL) {
                        v29 = *(uint32_u *)&g_149853cec;
                        *(uint64_u *)local_1090 = 4176;
                        local_10a0 = 83;
                        local_10a8 = 0xeb968b3f;
                        v18 = (uint64_t)&g_146dd5b58;
                        v19 = 4;
                        v20 = 421;
                        local_1098 = v29;
                        sub_1402675a0(v18, v19, __noarg, v20, local_10a8, local_10a0);
                        return;
                    }
                    v28 = 0;
                L_b41:
                    v27->vt = ((struct class_14654d548_vtbl *)((void *)&g_14654d548));
                    memcpy(((char *)((void *)v27)) + 8, local_1080, 4168);
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                    v30 = *(uint32_u *)&g_14984dc14;
                    v31 = *(uint32_u *)&g_149a4353c;
                    if (v31 == *(uint32_u *)&g_149a43538) {
                        sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v31 > 1 ? v31 >> 1 : 1) + v31);
                    }
                    v32 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
                    *(ptr_u *)v32 = v27;
                    *(uint32_u *)(v32 + 8) = v30;
                    *(uint8_t *)(v32 + 12) = v28;
                    v33 = *(uint32_u *)&g_149a43544;
                    v34 = *(uint32_u *)&g_149a43538;
                    *(uint32_u *)&g_149a43544 = v33 + (uint64_t)-(v33 + 1 >= v34 ? v34 : 0) + 1;
                    *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)));
                    return;
                }
                v5 = (struct s_1457d1ec0_0 *)&g_146cb4828;
                v6 = 1;
                v7 = 400;
                v8 = 0xeb46f5a0;
            }
            sub_1457d1ec0(v5, v6, v7, v8);
            return;
        }
        if (v3 == 1) {
            if ((uint8_t)sub_1455caa00(*(uint32_u *)&g_149851244) == 0) {
                return;
            }
            sub_141791850(((struct s_14003ac60_0 *)(&g_149851228)));
            v35 = (struct s_140743ff0_32 *)sub_141898770(0, 0x2780);
            if (v35 != NULL) {
                ((struct class_14654bc50 *)((struct class_14654bc50 *)v35))->ctor(__noarg);
                sub_141897a90(((struct class_1465b5bc0 *)(v35)));
                sub_141897a80(((struct s_140201750_32 *)(v35)));
                sub_141897a40(0);
                sub_141897a40(0);
                if (*(uint32_u *)&g_149851250 == 1) {
                    v36 = v35->f0x110_32;
                    v37 = (uint32_t)VCALL(v35, 7)(v35);
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v35, 8)(v35), 4, __noarg, 1653, 0xb4896040, 51, v37, v36);
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
                } else {
                    if ((uint8_t)sub_143dc3c50(v35, 0x1f010005, &g_1498501e0) == 0) {
                        v38 = v35->f0x110_32;
                        v39 = (uint32_t)VCALL(v35, 7)(v35);
                        VCALL(v35, 8)(v35,   &v40);
                        *(uint32_u *)local_1090 = v38;
                        local_1098 = v39;
                        local_10a0 = 51;
                        local_10a8 = 0xc61dc9c3;
                        v41 = 4;
                        v42 = 1656;
                    } else {
                        if ((uint8_t)sub_141898960(v35, ((struct s_14007c4d0_32 *)(&g_149851250))) != 0) {
                            *(uint64_u *)local_1088 = 0;
                            sub_141897a40(0);
                            *(ptr_u *)local_1088 = v35;
                            sub_141897a80(((struct s_140201750_32 *)(v35)));
                            v43 = sub_141897aa0(local_1088, 0);
                            sub_141897a40(((struct s_140201750_32 *)(v35)));
                            if ((uint8_t)v43 == 0) {
                                sub_141898a30(v35, ((struct s_14007c4d0_32 *)(v35->f0xf0_64)), __noarg);
                                v44 = NULL;
                                goto L_b65;
                            }
                            v44 = v35;
                            v35 = NULL;
                            goto L_b65;
                        }
                        v45 = v35->f0x110_32;
                        v46 = (uint32_t)VCALL(v35, 7)(v35);
                        VCALL(v35, 8)(v35,   &v40);
                        *(uint32_u *)local_1090 = v45;
                        local_1098 = v46;
                        local_10a0 = 51;
                        local_10a8 = 0xcef5b52f;
                        v41 = 4;
                        v42 = 1657;
                    }
                    sub_1402675a0(v40, v41, __noarg, v42, local_10a8, local_10a0);
                }
                if (*(uint32_u *)&g_149851250 != 2) {
                    *(uint32_u *)&g_149851250 = 1;
                    *(uint32_u *)&g_149851254 = 0xffffffff;
                    v47 = *(uint32_u *)&g_149851250;
                    v48 = v47 == 1;
                    *(uint32_u *)&g_149851250 = v48 ? 2 : v47;
                    if (v47 != 1) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, (uint32_t)(v48 ? 1 : (uint64_t)v47));
                    }
                }
                sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v35, 8)(v35))), 1, 1347, 0x95d970ee);
                sub_141898a30(v35, ((struct s_14007c4d0_32 *)(v35->f0xf0_64)), __noarg);
                v44 = NULL;
            } else {
                sub_141897a40(0);
                sub_141897a40(0);
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
                v44 = NULL;
                v35 = NULL;
            }
        L_b65:
            sub_141897a40(((struct s_140201750_32 *)(v35)));
            sub_141897a40(((struct s_140201750_32 *)(v44)));
            if (v44 == NULL) {
                local_10a0 = 0;
                local_10a8 = 0x4727ab13;
                v18 = (uint64_t)&g_146c69b08;
                v19 = 4;
                v20 = 927;
                sub_1402675a0(v18, v19, __noarg, v20, local_10a8, local_10a0);
                return;
            }
            *(uint32_u *)&g_1498513a0 = 2;
            return;
        }
        if (v3 != 0) {
            return;
        }
    } else {
        if (*(uint32_u *)&g_149851250 == 1) {
            sub_1441d4360(&g_149851250);
        }
        *(uint32_u *)&g_1498513a0 = 0;
        *(uint8_t *)&g_1498501e0 = 0;
        memset(&g_1498501e4, 0, 4164);
    }
    if (v1 != 0) {
        sub_1457c72d0(((struct s_1408a0000_0 *)(&g_149851228)));
        *(uint32_u *)&g_1498513a0 = 1;
    }
    return;
}

void sub_140744750(uint8_t a1, uint8_t a2)
{
    uint64_t rdi;
    uint32_t v1, v2, v15, v19, v20, v22, v23, v27, v28, v29, v31, v32, v35, v36, v37, v38, v43, v44, v45;
    uint8_t v3, v26;
    struct s_1457d1ec0_0 *v4;
    int64_t v5;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v16, v17, v18, v21, v30, v39, v40, v41, v42, v47;
    void *v13, *v24, *v48;
    struct class_14654d538 *v14;
    struct class_14654d538 *v25;
    struct s_140744750_32 *v33, *v34;
    bool v46;
    uint32_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint8_t local_50[8];
    uint8_t local_44[4];
    uint8_t local_40[16];

    sub_144e4ba50(((struct s_14003ac60_0 *)(&g_1498501b0)));
    if (a2 == 0) {
        v1 = *(uint32_u *)&g_14985139c;
        sub_144f1fb40(local_44);
        if (v1 == 2) {
            v2 = *(uint32_u *)&g_1498501d8;
            if (v2 == 1) {
                return;
            }
            if (v2 != 3) {
                if (*(uint32_u *)&g_1498501dc - 1 > 1) {
                    *(uint32_u *)&g_14985139c = 1;
                    return;
                }
                *(uint32_u *)&g_14985139c = 4;
                return;
            }
            v3 = *(uint8_t *)&g_14984dc10;
            *(uint32_u *)&g_14985139c = 3;
            *(ptr_u *)local_40 = (void *)&g_14654d538;
            *(ptr_u *)&local_40[8] = (void *)&g_14984dc98;
            if (v3 == 2) {
                v4 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
                v5 = 5;
                v6 = 362;
                v7 = 0xc95574d4;
            } else {
                v8 = sub_14512a480(0);
                v9 = sub_14512a480(1);
                v10 = *(uint64_u *)&g_14984dc28;
                v11 = *(uint64_u *)&g_14984dc48;
                if (((v10 != 0) & (uint8_t)v8) != 1) {
                    v12 = v11;
                } else {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14984dbe8)));
                    sub_140268ef0(((struct s_140268ef0_0 *)(&g_14984dc18)), local_40);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14984dbe8)));
                    v12 = *(uint64_u *)&g_14984dc48;
                    rdi = (uint64_t)&g_14984dbe8;
                }
                if (((v12 != 0) & (uint8_t)v9) == 1) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14984dbe8)));
                    sub_140268ef0(((struct s_140268ef0_0 *)(&g_14984dc38)), local_40);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14984dbe8)));
                    rdi = (uint64_t)&g_14984dbe8;
                }
                if (*(uint32_u *)&g_14984dc14 != -1) {
                    if (((uint8_t)v8 | (v10 == 0)) == 0) {
                        v13 = *(ptr_u *)&g_14984dc08;
                        if (v13 != NULL) {
                            v14 = (struct class_14654d538 *)sub_140104070(v13, 16);
                            if (v14 != NULL) {
                                rdi = (rdi & 0xffffffffffffff00) | 1;
                                goto L_b39;
                            }
                        }
                        v14 = (struct class_14654d538 *)sub_144f97130(16);
                        if (v14 == NULL) {
                            v15 = *(uint32_u *)&g_149853cb4;
                            *(uint64_u *)local_50 = 16;
                            local_60 = 83;
                            local_68 = 0xc52ca8ea;
                            v16 = (uint64_t)&g_146dd5b58;
                            v17 = 4;
                            v18 = 406;
                            local_58 = v15;
                            sub_1402675a0(v16, v17, __noarg, v18, local_68, local_60);
                            return;
                        }
                        rdi = 0;
                    L_b39:
                        v14->vt = ((struct class_14654d538_vtbl *)((void *)&g_14654d538));
                        v14->f0x8_64 = *(uint64_u *)&local_40[8];
                        sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                        v19 = *(uint32_u *)&g_14984dc14;
                        v20 = *(uint32_u *)&g_149a43524;
                        if (v20 == *(uint32_u *)&g_149a43520) {
                            sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v20 > 1 ? v20 >> 1 : 1) + v20);
                        }
                        v21 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                        *(ptr_u *)v21 = v14;
                        *(uint32_u *)(v21 + 8) = v19;
                        *(uint8_t *)(v21 + 12) = rdi;
                        v22 = *(uint32_u *)&g_149a4352c;
                        v23 = *(uint32_u *)&g_149a43520;
                        *(uint32_u *)&g_149a4352c = v22 + (uint64_t)-(v22 + 1 >= v23 ? v23 : 0) + 1;
                        *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)));
                    }
                    if (((uint8_t)v9 | (v11 == 0)) != 0) {
                        return;
                    }
                    v24 = *(ptr_u *)&g_14984dc08;
                    if (v24 != NULL) {
                        v25 = (struct class_14654d538 *)sub_140104070(v24, 16);
                        if (v25 != NULL) {
                            v26 = 1;
                            goto L_b47;
                        }
                    }
                    v25 = (struct class_14654d538 *)sub_144f97130(16);
                    if (v25 == NULL) {
                        v27 = *(uint32_u *)&g_149853cb4;
                        *(uint64_u *)local_50 = 16;
                        local_60 = 83;
                        local_68 = 0xeb968b3f;
                        v16 = (uint64_t)&g_146dd5b58;
                        v17 = 4;
                        v18 = 421;
                        local_58 = v27;
                        sub_1402675a0(v16, v17, __noarg, v18, local_68, local_60);
                        return;
                    }
                    v26 = 0;
                L_b47:
                    v25->vt = ((struct class_14654d538_vtbl *)((void *)&g_14654d538));
                    v25->f0x8_64 = *(uint64_u *)&local_40[8];
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                    v28 = *(uint32_u *)&g_14984dc14;
                    v29 = *(uint32_u *)&g_149a4353c;
                    if (v29 == *(uint32_u *)&g_149a43538) {
                        sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v29 > 1 ? v29 >> 1 : 1) + v29);
                    }
                    v30 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
                    *(ptr_u *)v30 = v25;
                    *(uint32_u *)(v30 + 8) = v28;
                    *(uint8_t *)(v30 + 12) = v26;
                    v31 = *(uint32_u *)&g_149a43544;
                    v32 = *(uint32_u *)&g_149a43538;
                    *(uint32_u *)&g_149a43544 = v31 + (uint64_t)-(v31 + 1 >= v32 ? v32 : 0) + 1;
                    *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)));
                    return;
                }
                v4 = (struct s_1457d1ec0_0 *)&g_146cb4828;
                v5 = 1;
                v6 = 400;
                v7 = 0xeb46f5a0;
            }
            sub_1457d1ec0(v4, v5, v6, v7);
            return;
        }
        if (v1 == 1) {
            if ((uint8_t)sub_1455caa00(*(uint32_u *)&g_1498501cc) == 0) {
                return;
            }
            if ((uint8_t)sub_141a50e30(local_44, 1) == 0) {
                return;
            }
            sub_141791850(((struct s_14003ac60_0 *)(&g_1498501b0)));
            v33 = (struct s_140744750_32 *)sub_141898770(0, 0x2780);
            if (v33 == NULL) {
                sub_141897a40(0);
                sub_141897a40(0);
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
                v34 = NULL;
                v33 = NULL;
            } else {
                ((struct class_14654bb60 *)((struct class_14654bb60 *)v33))->ctor(__noarg);
                sub_141897a90(((struct class_1465b5bc0 *)(v33)));
                sub_141897a80(((struct s_140201750_32 *)(v33)));
                sub_141897a40(0);
                sub_141897a40(0);
                if (*(uint32_u *)&g_1498501d8 == 1) {
                    v35 = v33->f0x110_32;
                    v36 = (uint32_t)VCALL(v33, 7)(v33);
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v33, 8)(v33), 4, __noarg, 1653, 0xb4896040, 51, v36, v35);
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
                } else {
                    if ((uint8_t)sub_143dc4430(v33, 0x1f010006, local_44, ((struct s_141d3e860_0 *)(&g_14984dc98))) == 0) {
                        v37 = v33->f0x110_32;
                        v38 = (uint32_t)VCALL(v33, 7)(v33);
                        VCALL(v33, 8)(v33,   &v39);
                        *(uint32_u *)local_50 = v37;
                        local_58 = v38;
                        local_60 = 51;
                        local_68 = 0xc61dc9c3;
                        v40 = 4;
                        v41 = 1656;
                    } else {
                        if ((uint8_t)sub_141898960(v33, ((struct s_14007c4d0_32 *)(&g_1498501d8))) != 0) {
                            *(uint64_u *)local_40 = 0;
                            sub_141897a40(0);
                            *(ptr_u *)local_40 = v33;
                            sub_141897a80(((struct s_140201750_32 *)(v33)));
                            v42 = sub_141897aa0(local_40, 0);
                            sub_141897a40(((struct s_140201750_32 *)(v33)));
                            if ((uint8_t)v42 == 0) {
                                sub_141898a30(v33, ((struct s_14007c4d0_32 *)(v33->f0xf0_64)), __noarg);
                                v34 = NULL;
                                goto L_b66;
                            }
                            v34 = v33;
                            v33 = NULL;
                            goto L_b66;
                        }
                        v43 = v33->f0x110_32;
                        v44 = (uint32_t)VCALL(v33, 7)(v33);
                        VCALL(v33, 8)(v33,   &v39);
                        *(uint32_u *)local_50 = v43;
                        local_58 = v44;
                        local_60 = 51;
                        local_68 = 0xcef5b52f;
                        v40 = 4;
                        v41 = 1657;
                    }
                    sub_1402675a0(v39, v40, __noarg, v41, local_68, local_60);
                }
                if (*(uint32_u *)&g_1498501d8 != 2) {
                    *(uint32_u *)&g_1498501d8 = 1;
                    *(uint32_u *)&g_1498501dc = 0xffffffff;
                    v45 = *(uint32_u *)&g_1498501d8;
                    v46 = v45 == 1;
                    *(uint32_u *)&g_1498501d8 = v46 ? 2 : v45;
                    if (v45 != 1) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, (uint32_t)(v46 ? 1 : (uint64_t)v45));
                    }
                }
                sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v33, 8)(v33))), 1, 1347, 0x95d970ee);
                sub_141898a30(v33, ((struct s_14007c4d0_32 *)(v33->f0xf0_64)), __noarg);
                v34 = NULL;
            }
        L_b66:
            sub_141897a40(((struct s_140201750_32 *)(v33)));
            sub_141897a40(((struct s_140201750_32 *)(v34)));
            if (v34 == NULL) {
                local_60 = 0;
                local_68 = 0xbedb58d0;
                v16 = (uint64_t)&g_146c69b08;
                v17 = 4;
                v18 = 840;
                sub_1402675a0(v16, v17, __noarg, v18, local_68, local_60);
                return;
            }
            *(uint32_u *)&g_14985139c = 2;
            return;
        }
        if (v1 != 0) {
            return;
        }
    } else {
        if (*(uint32_u *)&g_1498501d8 == 1) {
            sub_1441d4360(&g_1498501d8);
        }
        *(uint32_u *)&g_14984dca8 = 0;
        *(uint64_u *)&g_14984dc98 = 0;
        *(uint32_u *)&g_14985139c = 0;
        *(uint64_u *)&g_14984dc9e = 0;
        v47 = 0xfffffffffffffc00;
        v48 = (void *)&g_14984e0ac;
        do {
            sub_144f1fc30(((struct s_140746d90_0 *)(((char *)((void *)&g_14984e0ac)) + v47)));
            sub_144f1fbc0(v48);
            v47 = v47 + 8;
            v48 = ((char *)(v48)) + 64;
        } while (v47 != 0);
        sub_144f1fb40(local_44);
    }
    if (a1 == 0) {
        return;
    }
    if ((uint32_t)sub_1452ffd00() != 1) {
        return;
    }
    sub_1457c72d0(((struct s_1408a0000_0 *)(&g_1498501b0)));
    *(uint32_u *)&g_14985139c = 1;
    return;
}

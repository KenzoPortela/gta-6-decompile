#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14025c930.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/peds/peds_140435b70.h"
#include "americas/src/sub_story/game/network/network_141791850.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141a50c80.h"
#include "americas/src/sub_story/game/system/system_141b98d40.h"
#include "americas/src/sub_story/game/network/network_142098510.h"
#include "americas/src/sub_story/game/stats/stats_143dc3c50.h"
#include "americas/src/sub_story/game/network/network_143dc43e0.h"
#include "americas/src/sub_story/game/network/network_143dc4430.h"
#include "americas/src/sub_story/game/network/network_143dc54a0.h"
#include "americas/src/sub_story/game/network/network_143dc54b0.h"
#include "americas/src/sub_story/game/network/network_143dc5510.h"
#include "americas/src/sub_story/game/network/network_143dc55a0.h"
#include "americas/src/sub_story/game/network/network_1441d4360.h"
#include "americas/src/sub_story/game/network/network_1441d44c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba50.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/audio/audio_144e62860.h"
#include "americas/src/sub_story/game/network/network_144f1fb40.h"
#include "americas/src/sub_story/game/network/network_144f1fbc0.h"
#include "americas/src/sub_story/game/network/network_144f1fc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0f10.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451181b0.h"
#include "americas/src/sub_story/game/network/network_14512a480.h"
#include "americas/src/sub_story/game/network/network_14512a7d0.h"
#include "americas/src/sub_story/game/network/network_1451c4240.h"
#include "americas/src/sub_story/game/network/network_1452ffd00.h"
#include "americas/src/sub_story/game/network/network_1453b2400.h"
#include "americas/src/sub_story/game/network/network_1453b2420.h"
#include "americas/src/sub_story/game/network/network_14553c190.h"
#include "americas/src/sub_story/game/network/network_1455caa00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1457c7230.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145895b30.h"
#include "americas/src/sub_story/game/network/network_1459965b0.h"
#include "americas/src/sub_story/game/peds/peds_145b72d50.h"
#include "americas/src/sub_story/game/network/network_145db1920.h"
#include "americas/src/sub_story/game/stats/stats_145db21a0.h"
#include "americas/src/sub_story/game/network/network_145db22a0.h"
#include "americas/src/sub_story/game/network/network_145db22d0.h"

void sub_140743a70(void)
{
    uint64_t v1, v3;
    uint8_t v2, v4;

    v1 = sub_144e4ba80();
    sub_14003ac60(((struct s_14003ac60_0 *)(&g_14984dbd0)), (uint32_t)v1);
    if (*(uint64_u *)&g_149851390 == 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144fb0f10)(208)   != 0) {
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
    uint32_t v1, v2, v3, v4, v5, v6, v8, v10, v14, v16, v18, v19;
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
            v16 = atomic_cas32((uint64_t)&a1->f0x13c8_32, 1, 2);
            v17 = v16 == 1;
            v18 = v17 ? 1 : (uint64_t)v16;
            if (v16 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v18);
            }
        }
    L_b42:
        a1->f0x13cc_32 = 0xffffffff;
        (void)(atomic_xchg32((uint64_t)&a1->f0x13c8_32, 2));
        sub_145db1920(((struct class_14654bc50 *)(((char *)((void *)a1)) + 2672)));
        v19 = a1->f0x0_32;
        *(ptr_u *)local_58 = (void *)&g_14654d568;
        *(uint32_u *)&local_58[8] = v19;
        *(uint8_t *)&local_58[12] = 0;
        sub_143da0be0(((struct s_14006e3c0_1 *)(local_58)));
        sub_143dc5510(a1);
    }
    return;
}

void sub_140743ff0(uint8_t a1, uint8_t a2)
{
    uint8_t v1, v15, v18, v31;
    uint32_t v2, v3, v4, v19, v23, v24, v26, v27, v28, v32, v33, v34, v36, v37, v38, v40, v41, v42, v43,
        v49, v50, v51, v53;
    struct s_1457d1ec0_0 *v5;
    int64_t v6;
    uint64_t v7, v8, v9, v10, v11, v12, v20, v21, v22, v25, v35, v44, v45, v46, v47;
    bool v13, v14, v52;
    void *v16, *v29;
    struct class_14654d548 *v17;
    struct class_14654d548 *v30;
    struct s_140743ff0_32 *v39, *v48;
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
                v13 = v11 == 0;
                v14 = v12 == 0;
                if (((v11 != 0) & (uint8_t)v9) == 1) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14984dbe8)));
                    sub_140268ef0(((struct s_140268ef0_0 *)(&g_14984dc18)), local_1088);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14984dbe8)));
                    v12 = *(uint64_u *)&g_14984dc48;
                }
                if (((v12 != 0) & (uint8_t)v10) == 1) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14984dbe8)));
                    sub_140268ef0(((struct s_140268ef0_0 *)(&g_14984dc38)), local_1088);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14984dbe8)));
                }
                if (*(uint32_u *)&g_14984dc14 != -1) {
                    v15 = (uint8_t)v10 | v14;
                    if (((uint8_t)v9 | v13) == 0) {
                        v16 = *(ptr_u *)&g_14984dc08;
                        if (v16 != NULL) {
                            v17 = (struct class_14654d548 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v16, 4176, 0);
                            if (v17 != NULL) {
                                v18 = 1;
                                goto L_b33;
                            }
                        }
                        v17 = (struct class_14654d548 *)sub_144f97130(4176);
                        if (v17 == NULL) {
                            v19 = *(uint32_u *)&g_149853cec;
                            *(uint64_u *)local_1090 = 4176;
                            local_10a0 = 83;
                            local_10a8 = 0xc52ca8ea;
                            v20 = (uint64_t)&g_146dd5b58;
                            v21 = 4;
                            v22 = 406;
                            local_1098 = v19;
                            sub_1402675a0(v20, v21, __noarg, v22, local_10a8, local_10a0);
                            return;
                        }
                        v18 = 0;
                    L_b33:
                        v17->vt = ((struct class_14654d548_vtbl *)((void *)&g_14654d548));
                        memcpy(((char *)((void *)v17)) + 8, local_1080, 4168);
                        sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                        v23 = *(uint32_u *)&g_14984dc14;
                        v24 = *(uint32_u *)&g_149a43524;
                        if (v24 == *(uint32_u *)&g_149a43520) {
                            sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v24 > 1 ? v24 >> 1 : 1) + v24);
                        }
                        v25 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                        *(ptr_u *)v25 = v17;
                        *(uint32_u *)(v25 + 8) = v23;
                        *(uint8_t *)(v25 + 12) = v18;
                        v26 = *(uint32_u *)&g_149a4352c;
                        v27 = *(uint32_u *)&g_149a43520;
                        v28 = v26 + 1;
                        *(uint32_u *)&g_149a4352c = v26 + (uint64_t)-(v28 >= v27 ? v27 : 0) + 1;
                        *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v28);
                    }
                    if (v15 != 0) {
                        return;
                    }
                    v29 = *(ptr_u *)&g_14984dc08;
                    if (v29 != NULL) {
                        v30 = (struct class_14654d548 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v29, 4176, 0);
                        if (v30 != NULL) {
                            v31 = 1;
                            goto L_b41;
                        }
                    }
                    v30 = (struct class_14654d548 *)sub_144f97130(4176);
                    if (v30 == NULL) {
                        v32 = *(uint32_u *)&g_149853cec;
                        *(uint64_u *)local_1090 = 4176;
                        local_10a0 = 83;
                        local_10a8 = 0xeb968b3f;
                        v20 = (uint64_t)&g_146dd5b58;
                        v21 = 4;
                        v22 = 421;
                        local_1098 = v32;
                        sub_1402675a0(v20, v21, __noarg, v22, local_10a8, local_10a0);
                        return;
                    }
                    v31 = 0;
                L_b41:
                    v30->vt = ((struct class_14654d548_vtbl *)((void *)&g_14654d548));
                    memcpy(((char *)((void *)v30)) + 8, local_1080, 4168);
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                    v33 = *(uint32_u *)&g_14984dc14;
                    v34 = *(uint32_u *)&g_149a4353c;
                    if (v34 == *(uint32_u *)&g_149a43538) {
                        sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v34 > 1 ? v34 >> 1 : 1) + v34);
                    }
                    v35 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
                    *(ptr_u *)v35 = v30;
                    *(uint32_u *)(v35 + 8) = v33;
                    *(uint8_t *)(v35 + 12) = v31;
                    v36 = *(uint32_u *)&g_149a43544;
                    v37 = *(uint32_u *)&g_149a43538;
                    v38 = v36 + 1;
                    *(uint32_u *)&g_149a43544 = v36 + (uint64_t)-(v38 >= v37 ? v37 : 0) + 1;
                    *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
                    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v38);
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
            v39 = (struct s_140743ff0_32 *)sub_141898770(0, 0x2780);
            if (v39 != NULL) {
                ((struct class_14654bc50 *)((struct class_14654bc50 *)v39))->ctor(__noarg);
                sub_141897a90(((struct class_1465b5bc0 *)(v39)));
                sub_141897a80(((struct s_140201750_32 *)(v39)));
                sub_141897a40(0);
                sub_141897a40(0);
                if (*(uint32_u *)&g_149851250 == 1) {
                    v40 = v39->f0x110_32;
                    v41 = ((uint32_t (*)(FD_ANYARGS))VCALL(v39, 7))(v39);
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v39, 8)(v39), 4, __noarg, 1653, 0xb4896040, 51, v41, v40);
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
                } else {
                    if ((uint8_t)sub_143dc3c50(v39, 0x1f010005, &g_1498501e0) == 0) {
                        v42 = v39->f0x110_32;
                        v43 = ((uint32_t (*)(FD_ANYARGS))VCALL(v39, 7))(v39);
                        VCALL(v39, 8)(v39,   &v44);
                        *(uint32_u *)local_1090 = v42;
                        local_1098 = v43;
                        local_10a0 = 51;
                        local_10a8 = 0xc61dc9c3;
                        v45 = 4;
                        v46 = 1656;
                    } else {
                        if ((uint8_t)sub_141898960(v39, ((struct s_14007c4d0_32 *)(&g_149851250))) != 0) {
                            *(uint64_u *)local_1088 = 0;
                            sub_141897a40(0);
                            *(ptr_u *)local_1088 = v39;
                            sub_141897a80(((struct s_140201750_32 *)(v39)));
                            v47 = sub_141897aa0(local_1088, 0);
                            sub_141897a40(((struct s_140201750_32 *)(v39)));
                            if ((uint8_t)v47 == 0) {
                                sub_141898a30(v39, ((struct s_14007c4d0_32 *)(v39->f0xf0_64)), __noarg);
                                v48 = NULL;
                                goto L_b65;
                            }
                            v48 = v39;
                            v39 = NULL;
                            goto L_b65;
                        }
                        v49 = v39->f0x110_32;
                        v50 = ((uint32_t (*)(FD_ANYARGS))VCALL(v39, 7))(v39);
                        VCALL(v39, 8)(v39,   &v44);
                        *(uint32_u *)local_1090 = v49;
                        local_1098 = v50;
                        local_10a0 = 51;
                        local_10a8 = 0xcef5b52f;
                        v45 = 4;
                        v46 = 1657;
                    }
                    sub_1402675a0(v44, v45, __noarg, v46, local_10a8, local_10a0);
                }
                if (*(uint32_u *)&g_149851250 != 2) {
                    *(uint32_u *)&g_149851250 = 1;
                    *(uint32_u *)&g_149851254 = 0xffffffff;
                    v51 = atomic_cas32((uint64_t)&g_149851250, 1, 2);
                    v52 = v51 == 1;
                    v53 = v52 ? 1 : (uint64_t)v51;
                    if (v51 != 1) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v53);
                    }
                }
                sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v39, 8)(v39))), 1, 1347, 0x95d970ee);
                sub_141898a30(v39, ((struct s_14007c4d0_32 *)(v39->f0xf0_64)), __noarg);
                v48 = NULL;
            } else {
                sub_141897a40(0);
                sub_141897a40(0);
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
                v48 = NULL;
                v39 = NULL;
            }
        L_b65:
            sub_141897a40(((struct s_140201750_32 *)(v39)));
            sub_141897a40(((struct s_140201750_32 *)(v48)));
            if (v48 == NULL) {
                local_10a0 = 0;
                local_10a8 = 0x4727ab13;
                v20 = (uint64_t)&g_146c69b08;
                v21 = 4;
                v22 = 927;
                sub_1402675a0(v20, v21, __noarg, v22, local_10a8, local_10a0);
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
    uint32_t v1, v2, v17, v21, v22, v24, v25, v26, v30, v31, v32, v34, v35, v36, v39, v40, v41, v42, v47,
        v48, v49, v51;
    uint8_t v3, v14, v29;
    struct s_1457d1ec0_0 *v4;
    int64_t v5;
    uint64_t v6, v7, v8, v9, v10, v11, v18, v19, v20, v23, v33, v43, v44, v45, v46, v52;
    bool v12, v13, v50;
    void *v15, *v27, *v53;
    struct class_14654d538 *v16;
    struct class_14654d538 *v28;
    struct s_140744750_32 *v37, *v38;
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
                v12 = v10 == 0;
                v13 = v11 == 0;
                if (((v10 != 0) & (uint8_t)v8) == 1) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14984dbe8)));
                    sub_140268ef0(((struct s_140268ef0_0 *)(&g_14984dc18)), local_40);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14984dbe8)));
                    v11 = *(uint64_u *)&g_14984dc48;
                    rdi = (uint64_t)&g_14984dbe8;
                }
                if (((v11 != 0) & (uint8_t)v9) == 1) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14984dbe8)));
                    sub_140268ef0(((struct s_140268ef0_0 *)(&g_14984dc38)), local_40);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14984dbe8)));
                    rdi = (uint64_t)&g_14984dbe8;
                }
                if (*(uint32_u *)&g_14984dc14 != -1) {
                    v14 = (uint8_t)v9 | v13;
                    if (((uint8_t)v8 | v12) == 0) {
                        v15 = *(ptr_u *)&g_14984dc08;
                        if (v15 != NULL) {
                            v16 = (struct class_14654d538 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v15, 16, 0);
                            if (v16 != NULL) {
                                rdi = (rdi & 0xffffffffffffff00) | 1;
                                goto L_b39;
                            }
                        }
                        v16 = (struct class_14654d538 *)sub_144f97130(16);
                        if (v16 == NULL) {
                            v17 = *(uint32_u *)&g_149853cb4;
                            *(uint64_u *)local_50 = 16;
                            local_60 = 83;
                            local_68 = 0xc52ca8ea;
                            v18 = (uint64_t)&g_146dd5b58;
                            v19 = 4;
                            v20 = 406;
                            local_58 = v17;
                            sub_1402675a0(v18, v19, __noarg, v20, local_68, local_60);
                            return;
                        }
                        rdi = 0;
                    L_b39:
                        v16->vt = ((struct class_14654d538_vtbl *)((void *)&g_14654d538));
                        v16->f0x8_64 = *(uint64_u *)&local_40[8];
                        sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                        v21 = *(uint32_u *)&g_14984dc14;
                        v22 = *(uint32_u *)&g_149a43524;
                        if (v22 == *(uint32_u *)&g_149a43520) {
                            sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v22 > 1 ? v22 >> 1 : 1) + v22);
                        }
                        v23 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                        *(ptr_u *)v23 = v16;
                        *(uint32_u *)(v23 + 8) = v21;
                        *(uint8_t *)(v23 + 12) = rdi;
                        v24 = *(uint32_u *)&g_149a4352c;
                        v25 = *(uint32_u *)&g_149a43520;
                        v26 = v24 + 1;
                        *(uint32_u *)&g_149a4352c = v24 + (uint64_t)-(v26 >= v25 ? v25 : 0) + 1;
                        *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v26);
                    }
                    if (v14 != 0) {
                        return;
                    }
                    v27 = *(ptr_u *)&g_14984dc08;
                    if (v27 != NULL) {
                        v28 = (struct class_14654d538 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v27, 16, 0);
                        if (v28 != NULL) {
                            v29 = 1;
                            goto L_b47;
                        }
                    }
                    v28 = (struct class_14654d538 *)sub_144f97130(16);
                    if (v28 == NULL) {
                        v30 = *(uint32_u *)&g_149853cb4;
                        *(uint64_u *)local_50 = 16;
                        local_60 = 83;
                        local_68 = 0xeb968b3f;
                        v18 = (uint64_t)&g_146dd5b58;
                        v19 = 4;
                        v20 = 421;
                        local_58 = v30;
                        sub_1402675a0(v18, v19, __noarg, v20, local_68, local_60);
                        return;
                    }
                    v29 = 0;
                L_b47:
                    v28->vt = ((struct class_14654d538_vtbl *)((void *)&g_14654d538));
                    v28->f0x8_64 = *(uint64_u *)&local_40[8];
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                    v31 = *(uint32_u *)&g_14984dc14;
                    v32 = *(uint32_u *)&g_149a4353c;
                    if (v32 == *(uint32_u *)&g_149a43538) {
                        sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v32 > 1 ? v32 >> 1 : 1) + v32);
                    }
                    v33 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
                    *(ptr_u *)v33 = v28;
                    *(uint32_u *)(v33 + 8) = v31;
                    *(uint8_t *)(v33 + 12) = v29;
                    v34 = *(uint32_u *)&g_149a43544;
                    v35 = *(uint32_u *)&g_149a43538;
                    v36 = v34 + 1;
                    *(uint32_u *)&g_149a43544 = v34 + (uint64_t)-(v36 >= v35 ? v35 : 0) + 1;
                    *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
                    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v36);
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
            v37 = (struct s_140744750_32 *)sub_141898770(0, 0x2780);
            if (v37 == NULL) {
                sub_141897a40(0);
                sub_141897a40(0);
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
                v38 = NULL;
                v37 = NULL;
            } else {
                ((struct class_14654bb60 *)((struct class_14654bb60 *)v37))->ctor(__noarg);
                sub_141897a90(((struct class_1465b5bc0 *)(v37)));
                sub_141897a80(((struct s_140201750_32 *)(v37)));
                sub_141897a40(0);
                sub_141897a40(0);
                if (*(uint32_u *)&g_1498501d8 == 1) {
                    v39 = v37->f0x110_32;
                    v40 = ((uint32_t (*)(FD_ANYARGS))VCALL(v37, 7))(v37);
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v37, 8)(v37), 4, __noarg, 1653, 0xb4896040, 51, v40, v39);
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
                } else {
                    if ((uint8_t)sub_143dc4430(v37, 0x1f010006, local_44, ((struct s_141d3e860_0 *)(&g_14984dc98))) == 0) {
                        v41 = v37->f0x110_32;
                        v42 = ((uint32_t (*)(FD_ANYARGS))VCALL(v37, 7))(v37);
                        VCALL(v37, 8)(v37,   &v43);
                        *(uint32_u *)local_50 = v41;
                        local_58 = v42;
                        local_60 = 51;
                        local_68 = 0xc61dc9c3;
                        v44 = 4;
                        v45 = 1656;
                    } else {
                        if ((uint8_t)sub_141898960(v37, ((struct s_14007c4d0_32 *)(&g_1498501d8))) != 0) {
                            *(uint64_u *)local_40 = 0;
                            sub_141897a40(0);
                            *(ptr_u *)local_40 = v37;
                            sub_141897a80(((struct s_140201750_32 *)(v37)));
                            v46 = sub_141897aa0(local_40, 0);
                            sub_141897a40(((struct s_140201750_32 *)(v37)));
                            if ((uint8_t)v46 == 0) {
                                sub_141898a30(v37, ((struct s_14007c4d0_32 *)(v37->f0xf0_64)), __noarg);
                                v38 = NULL;
                                goto L_b66;
                            }
                            v38 = v37;
                            v37 = NULL;
                            goto L_b66;
                        }
                        v47 = v37->f0x110_32;
                        v48 = ((uint32_t (*)(FD_ANYARGS))VCALL(v37, 7))(v37);
                        VCALL(v37, 8)(v37,   &v43);
                        *(uint32_u *)local_50 = v47;
                        local_58 = v48;
                        local_60 = 51;
                        local_68 = 0xcef5b52f;
                        v44 = 4;
                        v45 = 1657;
                    }
                    sub_1402675a0(v43, v44, __noarg, v45, local_68, local_60);
                }
                if (*(uint32_u *)&g_1498501d8 != 2) {
                    *(uint32_u *)&g_1498501d8 = 1;
                    *(uint32_u *)&g_1498501dc = 0xffffffff;
                    v49 = atomic_cas32((uint64_t)&g_1498501d8, 1, 2);
                    v50 = v49 == 1;
                    v51 = v50 ? 1 : (uint64_t)v49;
                    if (v49 != 1) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v51);
                    }
                }
                sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v37, 8)(v37))), 1, 1347, 0x95d970ee);
                sub_141898a30(v37, ((struct s_14007c4d0_32 *)(v37->f0xf0_64)), __noarg);
                v38 = NULL;
            }
        L_b66:
            sub_141897a40(((struct s_140201750_32 *)(v37)));
            sub_141897a40(((struct s_140201750_32 *)(v38)));
            if (v38 == NULL) {
                local_60 = 0;
                local_68 = 0xbedb58d0;
                v18 = (uint64_t)&g_146c69b08;
                v19 = 4;
                v20 = 840;
                sub_1402675a0(v18, v19, __noarg, v20, local_68, local_60);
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
        v52 = 0xfffffffffffffc00;
        v53 = (void *)&g_14984e0ac;
        do {
            sub_144f1fc30(((struct s_140746d90_0 *)(((char *)((void *)&g_14984e0ac)) + v52)));
            sub_144f1fbc0(v53);
            v52 = v52 + 8;
            v53 = ((char *)(v53)) + 64;
        } while (v52 != 0);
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

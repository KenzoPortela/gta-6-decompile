#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dc9290.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/physics/physics_140772390.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141a15b40.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/network/network_141bfe810.h"
#include "americas/src/sub_story/game/network/network_142097ba0.h"
#include "americas/src/sub_story/game/network/network_142097c50.h"
#include "americas/src/sub_story/game/network/network_143dc7ec0.h"
#include "americas/src/sub_story/game/network/DoesNotExist.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451180d0.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145912920.h"
#include "americas/src/sub_story/game/network/network_14592bf60.h"
#include "americas/src/sub_story/game/network/network_14593ffb0.h"
#include "americas/src/sub_story/game/network/network_145db2560.h"

int8_t class_1465470f0::vf2()
{
    uint64_t r8;
    uint8_t v1;
    uint64_t v2;
    uint8_t local_28[16];

    sub_140091b50(local_28);
    v1 = (uint8_t)sub_142097c50(this->f0x8_32, local_28, ((void *)(r8)));
    if (v1 == 0) {
        v2 = sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31ac0)), 1, 757, 0xa0703cd4);
    } else {
        v2 = sub_143dc9320(this->f0x8_32, ((struct s_140004550_1 *)(local_28)), ((char *)((void *)this)) + 32, ((char *)((void *)this)) + 6176, ((uint64_t)(((char *)((void *)this)) + 6180)), ((uint64_t)(((char *)((void *)this)) + 16)));
    }
    return v1 & (uint8_t)v2;
}

int8_t sub_143dc9320(uint32_t a1, struct s_143dc9320_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v7, v8, v9, v10, v11, v14, v16;
    struct s_143dc9320_32 *v4, *v12;
    struct s_143dc9320_33 *v5;
    uint32_t v6, v13, v15, v17, v19;
    bool v18;
    uint8_t local_b8[8];
    uint8_t local_b0[8];
    uint32_t local_a8;
    uint32_t local_a0;
    uint64_t local_80;
    uint8_t local_78;

    local_78 = 0;
    if ((uint32_t)sub_14593ffb0(a2->f0x0_64, a2->f0x8_8) >= 4) {
        if (sub_143dc9690(a2, &local_78) == 0) {
            *(uint32_u *)local_b0 = 0;
            *(uint32_u *)local_b8 = 0xc8ccd29;
            v1 = (uint64_t)&g_146c31db8;
            v2 = 4;
            v3 = 178;
            sub_1402675a0(v1, v2, __noarg, v3, *(uint64_u *)local_b8, *(uint64_u *)local_b0);
            return 0;
        }
    }
    if ((uint8_t)sub_1451180d0(a1) == 0) {
        return 0;
    }
    v4 = (struct s_143dc9320_32 *)sub_141898770(0, 0x2790);
    if (v4 != NULL) {
        v5 = (struct s_143dc9320_33 *)a6;
        ((struct class_14654c350 *)((struct class_14654c350 *)v4))->ctor(__noarg);
        sub_141897a90(((struct class_1465b5bc0 *)(v4)));
        sub_141897a80(((struct s_140201750_32 *)(v4)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (v5 == NULL || v5->f0x0_32 != 1) {
            if ((uint8_t)sub_143dc9740(((struct s_143dc9740_0 *)(v4)), a1, 0x1010001, ((uint64_t)(&local_78)), 0, ((uint64_t)(a3)), 0, 256, ((uint64_t)(a4)), a5) == 0) {
                v6 = v4->f0x110_32;
                v7 = VCALL(v4, 7)(v4);
                VCALL(v4, 8)(v4,   &v8);
                local_a0 = v6;
                local_a8 = v7;
                *(uint32_u *)local_b0 = 51;
                *(uint32_u *)local_b8 = 0xc61dc9c3;
                v9 = 4;
                v10 = 1656;
            } else {
                if ((uint8_t)sub_141898960(v4, v5) != 0) {
                    local_80 = 0;
                    sub_141897a40(0);
                    local_80 = (uint64_t)v4;
                    sub_141897a80(((struct s_140201750_32 *)(v4)));
                    v11 = sub_141897aa0(&local_80, 0);
                    sub_141897a40(((struct s_140201750_32 *)(v4)));
                    if ((uint8_t)v11 == 0) {
                        sub_141898a30(v4, ((struct s_14007c4d0_32 *)(v4->f0xf0_64)), __noarg);
                        v12 = NULL;
                        goto L_b25;
                    }
                    v12 = v4;
                    v4 = NULL;
                    goto L_b25;
                }
                v13 = v4->f0x110_32;
                v14 = VCALL(v4, 7)(v4);
                VCALL(v4, 8)(v4,   &v8);
                local_a0 = v13;
                local_a8 = v14;
                *(uint32_u *)local_b0 = 51;
                *(uint32_u *)local_b8 = 0xcef5b52f;
                v9 = 4;
                v10 = 1657;
            }
            sub_1402675a0(v8, v9, __noarg, v10, *(uint64_u *)local_b8, *(uint64_u *)local_b0);
            if (v5 == NULL) goto L_b23;
        } else {
            v15 = v4->f0x110_32;
            v16 = VCALL(v4, 7)(v4);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v4, 8)(v4), 4, __noarg, 1653, 0xb4896040, 51, (uint32_t)v16, v15);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
        }
        if (v5->f0x0_32 != 2) {
            v5->f0x0_32 = 1;
            v5->f0x4_32 = 0xffffffff;
            v17 = atomic_cas32((uint64_t)v5, 1, 2);
            v18 = v17 == 1;
            v19 = v18 ? 1 : (uint64_t)v17;
            if (v17 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v19);
            }
        }
    L_b23:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v4, 8)(v4))), 1, 1347, 0x95d970ee);
        sub_141898a30(v4, ((struct s_14007c4d0_32 *)(v4->f0xf0_64)), __noarg);
        v12 = NULL;
    } else {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v12 = NULL;
        v4 = NULL;
    }
L_b25:
    sub_141897a40(((struct s_140201750_32 *)(v4)));
    sub_141897a40(((struct s_140201750_32 *)(v12)));
    if (v12 != NULL) {
        return 1;
    }
    *(uint32_u *)local_b0 = 0;
    *(uint32_u *)local_b8 = 0x60b92e38;
    v1 = (uint64_t)&g_146c31db8;
    v2 = 4;
    v3 = 184;
    sub_1402675a0(v1, v2, __noarg, v3, *(uint64_u *)local_b8, *(uint64_u *)local_b0);
    return 0;
}

uint64_t sub_143dc9690(struct s_143dc9690_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4;
    uint8_t v5;
    uint32_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_20;

    v1 = sub_14054b210(a1->f0x0_64, ((uint64_t)a2 & 0xffffffffffffff00) | a1->f0x8_8);
    if (a2 == NULL || (uint8_t)v1 == 0) {
        local_30 = 0;
        local_38 = 0x1579a047;
        v2 = (uint64_t)&g_146c69b08;
        v3 = 1;
        v4 = 1287;
    } else {
        v5 = a1->f0x8_8;
        if (v5 == 1) {
            sub_144fcb2d0(a2, 64, ((void *)("%I64d")), a1->f0x0_64);
            return (uint64_t)a2;
        }
        local_28 = v5;
        local_20 = 1;
        local_30 = 34;
        local_38 = 0xa801d0ce;
        v2 = (uint64_t)&g_146c69b08;
        v3 = 1;
        v4 = 1292;
    }
    sub_1402675a0(v2, v3, __noarg, v4, local_38, local_30);
    a2 = NULL;
    return (uint64_t)a2;
}

int8_t sub_143dc9740(struct s_143dc9740_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    uint32_t v1, v3, v12, v16, v46;
    uint64_t v2, v4, v5, v8, v9, v10, v11, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v47, v48;
    struct s_1457d1ec0_0 *v6;
    int64_t v7;
    struct s_143dc9740_32 *v15;
    uint8_t local_a8[84];
    uint8_t local_54[20];

    v1 = a8;
    v2 = a10;
    if (((v2 != 0) | (v1 != 0)) == 0) {
        v3 = a1->f0x110_32;
        v4 = VCALL(a1, 7)(a1);
        v5 = VCALL(a1, 8)(a1);
        *(uint32_u *)&local_a8[56] = v3;
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v5, 4, __noarg, 135, 0x5969aace, 51, (uint32_t)v4);
        v6 = (struct s_1457d1ec0_0 *)&g_146c31db8;
        v7 = 1;
        v8 = 135;
        v9 = 0x420408b3;
    } else {
        v10 = a9;
        v11 = a6;
        if (v1 == 0 || ((v11 != 0) & (v10 != 0)) != 0) {
            if ((uint8_t)sub_145912920(a1, a2, a3)   == 0) {
                v12 = a1->f0x110_32;
                v13 = VCALL(a1, 7)(a1);
                v14 = VCALL(a1, 8)(a1);
                *(uint32_u *)&local_a8[56] = v12;
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v14, 4, __noarg, 144, 0x8a2df3e7, 51, (uint32_t)v13);
                v6 = (struct s_1457d1ec0_0 *)&g_146c31db8;
                v7 = 1;
                v8 = 144;
                v9 = 0xd4c6131;
            } else {
                v15 = (struct s_143dc9740_32 *)sub_1451181c0(a2, __noarg, __noarg);
                if ((uint8_t)sub_1450903f0(v15->f0x280_32) == 0) {
                    v16 = a1->f0x110_32;
                    v17 = VCALL(a1, 7)(a1);
                    v18 = VCALL(a1, 8)(a1);
                    *(uint32_u *)&local_a8[56] = v16;
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v18, 4, __noarg, 147, 0xa98ca386, 51, (uint32_t)v17);
                    return 0;
                }
                v19 = a5;
                v20 = ((uint64_t)(sub_142097ba0(v15)));
                *(uint32_u *)&local_a8[67] = 0x4a3d2d2c;
                *(uint32_u *)&local_a8[64] = 0x2c252c30;
                *(uint8_t *)&local_a8[71] = 1;
                v21 = 8;
                do {
                    v22 = (uint64_t)local_a8 + v21;
                    *(uint8_t *)(v22 + 64) = (uint8_t)(v21 + 60) ^ *(uint8_t *)(v22 + 56);
                    v21 = v21 + 1;
                } while (v21 != 15);
                v23 = sub_141bfe810(a1, ((uint64_t)(&local_a8[72])), v20);
                if (*(uint8_t *)&local_a8[71] == 1) {
                    v24 = 0xfffffffffffffff9;
                    do {
                        *(uint8_t *)(local_a8 + v24 + 79) = 0;
                        v24 = v24 + 1;
                    } while (v24 != 0);
                }
                if ((uint8_t)v23 == 0) {
                    v6 = (struct s_1457d1ec0_0 *)&g_146c31db8;
                    v7 = 1;
                    v8 = 149;
                    v9 = 0x19f9e1f3;
                } else {
                    v25 = *(int32_u *)&g_149853bf8;
                    *(uint64_u *)&local_a8[64] = 0x467a637964696a69;
                    *(uint16_u *)&local_a8[72] = 4468;
                    *(uint8_t *)&local_a8[74] = 1;
                    v26 = 0;
                    do {
                        v27 = (uint64_t)local_a8 + v26;
                        *(uint8_t *)(v27 + 75) = (uint8_t)(v26 + 8) ^ *(uint8_t *)(v27 + 64);
                        v26 = v26 + 1;
                    } while (v26 != 10);
                    v28 = sub_143dc9c60(a1, ((uint64_t)(&local_a8[75])), v25);
                    if (*(uint8_t *)&local_a8[74] == 1) {
                        v29 = 0xfffffffffffffff6;
                        do {
                            *(uint8_t *)(local_a8 + v29 + 85) = 0;
                            v29 = v29 + 1;
                        } while (v29 != 0);
                    }
                    if ((uint8_t)v28 == 0) {
                        v6 = (struct s_1457d1ec0_0 *)&g_146c31db8;
                        v7 = 1;
                        v8 = 150;
                        v9 = 0xa23cd12;
                    } else {
                        *(uint32_u *)&local_a8[67] = 0xaec9e5d9;
                        *(uint32_u *)&local_a8[64] = 0xd9cfdadd;
                        *(uint8_t *)&local_a8[71] = 1;
                        v30 = 8;
                        do {
                            v31 = (uint64_t)local_a8 + v30;
                            *(uint8_t *)(v31 + 64) = (uint8_t)(v30 - 96) ^ *(uint8_t *)(v31 + 56);
                            v30 = v30 + 1;
                        } while (v30 != 15);
                        v32 = sub_141bfe810(a1, ((uint64_t)(&local_a8[72])), a4);
                        if (*(uint8_t *)&local_a8[71] == 1) {
                            v33 = 0xfffffffffffffff9;
                            do {
                                *(uint8_t *)(local_a8 + v33 + 79) = 0;
                                v33 = v33 + 1;
                            } while (v33 != 0);
                        }
                        if ((uint8_t)v32 == 0) {
                            v6 = (struct s_1457d1ec0_0 *)&g_146c31db8;
                            v7 = 1;
                            v8 = 151;
                            v9 = 0xb0ac2575;
                        } else {
                            *(uint64_u *)&local_a8[64] = 0x6a7662667f707d63;
                            *(uint32_u *)&local_a8[71] = 0x1b7e506a;
                            *(uint8_t *)&local_a8[75] = 1;
                            v34 = 0;
                            do {
                                v35 = (uint64_t)local_a8 + v34;
                                *(uint8_t *)(v35 + 76) = (uint8_t)(v34 + 17) ^ *(uint8_t *)(v35 + 64);
                                v34 = v34 + 1;
                            } while (v34 != 11);
                            v36 = sub_143dc9c60(a1, ((uint64_t)(&local_a8[76])), v19);
                            if (*(uint8_t *)&local_a8[75] == 1) {
                                v37 = 0xfffffffffffffff5;
                                do {
                                    *(uint8_t *)(local_a8 + v37 + 87) = 0;
                                    v37 = v37 + 1;
                                } while (v37 != 0);
                            }
                            if ((uint8_t)v36 == 0) {
                                v6 = (struct s_1457d1ec0_0 *)&g_146c31db8;
                                v7 = 1;
                                v8 = 152;
                                v9 = 0xac6603cf;
                            } else {
                                *(uint64_u *)&local_a8[64] = 0xe1ebc6f2f6f6eae4;
                                *(uint64_u *)&local_a8[72] = 0xe5feeae3e8faeee3;
                                *(uint32_u *)&local_a8[79] = 0x94f7dbe5;
                                *(uint8_t *)&local_a8[83] = 1;
                                v38 = 0;
                                do {
                                    v39 = (uint64_t)local_a8 + v38;
                                    *(uint8_t *)(v39 + 84) = (uint8_t)(v38 - 126) ^ *(uint8_t *)(v39 + 64);
                                    v38 = v38 + 1;
                                } while (v38 != 19);
                                v40 = sub_143dc9c60(a1, ((uint64_t)(local_54)), (int64_t)(int32_t)a7);
                                if (*(uint8_t *)&local_a8[83] == 1) {
                                    v41 = 0xffffffffffffffed;
                                    do {
                                        *(uint8_t *)(local_a8 + v41 + 103) = 0;
                                        v41 = v41 + 1;
                                    } while (v41 != 0);
                                }
                                if ((uint8_t)v40 == 0) {
                                    v6 = (struct s_1457d1ec0_0 *)&g_146c31db8;
                                    v7 = 1;
                                    v8 = 153;
                                    v9 = 0xae4a3260;
                                } else {
                                    *(uint64_u *)&local_a8[64] = 0x111a1a1231170f00;
                                    *(uint64_u *)&local_a8[72] = 0x7c080e171d1a1303;
                                    *(uint8_t *)&local_a8[80] = 1;
                                    v42 = 0;
                                    do {
                                        v43 = (uint64_t)local_a8 + v42;
                                        *(uint8_t *)(v43 + 81) = (uint8_t)(v42 + 109) ^ *(uint8_t *)(v43 + 64);
                                        v42 = v42 + 1;
                                    } while (v42 != 16);
                                    v44 = sub_143dc9c60(a1, ((uint64_t)(&local_a8[81])), v1);
                                    if (*(uint8_t *)&local_a8[80] == 1) {
                                        v45 = 0;
                                        do {
                                            *(uint8_t *)(local_a8 + v45 + 81) = 0;
                                            v45 = v45 + 1;
                                        } while (v45 != 16);
                                    }
                                    if ((uint8_t)v44 != 0) {
                                        a1->f0x2778_64 = v11;
                                        a1->f0x2780_64 = v10;
                                        a1->f0x2788_64 = v2;
                                        return 1;
                                    }
                                    v6 = (struct s_1457d1ec0_0 *)&g_146c31db8;
                                    v7 = 1;
                                    v8 = 154;
                                    v9 = 0x7ae65207;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            v46 = a1->f0x110_32;
            v47 = VCALL(a1, 7)(a1);
            v48 = VCALL(a1, 8)(a1);
            *(uint32_u *)&local_a8[56] = v46;
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v48, 4, __noarg, 141, 0xb292342a, 51, (uint32_t)v47);
            v6 = (struct s_1457d1ec0_0 *)&g_146c31db8;
            v7 = 1;
            v8 = 141;
            v9 = 0xb3ef8c24;
        }
    }
    sub_1457d1ec0(v6, v7, v8, v9);
    return 0;
}

int32_t sub_143dc9c60(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_14592bf60(((struct s_1404e0f50_0 *)(((char *)(a1)) + 296)), a2, a3);
    if ((uint8_t)v1 == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69b20)), 1, 802, 0x6e4827fd);
        v1 = (uint32_t)v1;
    }
    return v1;
}

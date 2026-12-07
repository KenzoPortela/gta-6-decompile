#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140772390.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_1404e0d90.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/physics/physics_140c016d0.h"
#include "americas/src/sub_story/game/network/network_1411d0540.h"
#include "americas/src/sub_story/game/physics/physics_1416de480.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141921780.h"
#include "americas/src/sub_story/game/network/network_141921790.h"
#include "americas/src/sub_story/game/network/network_141a454d0.h"
#include "americas/src/sub_story/game/network/network_141a937c0.h"
#include "americas/src/sub_story/game/audio/audio_141d0e390.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/network_1441e55d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/network/network_144e62820.h"
#include "americas/src/sub_story/game/audio/audio_144e62860.h"
#include "americas/src/sub_story/game/audio/audio_144e62890.h"
#include "americas/src/sub_story/game/audio/audio_144e628a0.h"
#include "americas/src/sub_story/game/network/network_1453be990.h"
#include "americas/src/sub_story/game/network/network_1453be9a0.h"
#include "americas/src/sub_story/game/network/network_1455373d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145f053a0.h"

void sub_140772390(struct s_140772390_0 *a1, uint64_t a2)
{
    uint8_t v1, v2, v4;
    uint64_t v3;

    v1 = a1->f0x11e_8;
    v2 = v1;
    v3 = (uint32_t)a2;
    if ((uint8_t)sub_1453be990(v1) != 0) {
        if ((uint8_t)sub_144e62890(v1) == 0) {
            if ((uint8_t)sub_144da4370(a1->f0x11c_16) != 0) {
                sub_141921780(a1, (a2 & 0xffffffffffffff00) | 2);
            } else {
                sub_1407727c0(a1);
            }
        }
        v4 = a1->f0x11e_8;
        v2 = v4;
        if ((uint8_t)sub_144e62860(v4) != 0) {
            sub_1453be9a0(a1, v3);
            v2 = a1->f0x11e_8;
        }
    }
    if ((uint8_t)sub_144e628a0(v2) != 0 && a1->f0x100_64 == 0) {
        sub_140772850(a1); return;
    }
    return;
}

uint64_t sub_140772430(struct s_140772430_0 *a1, uint64_t a2)
{
    uint64_t v1, v6, v11, v12, v16, v18, v20;
    void *v2, *v19;
    int32_t v3;
    uint32_t v4, v5, v7, v8, v9, v10, v13, v15, v17;
    struct s_140772430_32 *v14;
    uint8_t local_16088[76];
    uint32_t local_1603c;
    uint8_t local_16038[8192];
    uint32_t local_14038;

    __chkstk();
    ((struct class_14654d4a0 *)((struct class_14654d4a0 *)a1))->vf11(a2);
    v1 = sub_144e62820(a1->f0x11e_8, a1->f0x120_32);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = ((char *)((void *)a1)) + 296;
    sub_1441db790(((struct s_1404e0f50_0 *)(v2)));
    if ((uint8_t)sub_144da4370(a1->f0x11c_16) != 0) {
        if ((uint8_t)sub_144e62860(a1->f0x11e_8) != 0) {
            return sub_141921790(a1, (__clobbered_rdx & 0xffffffffffffff00) | 2, 0xffffffff);
        }
    }
    v3 = (uint32_t)sub_141a937c0(((struct s_1404e0f50_0 *)(v2)));
    if (a1->f0x2118_64 == 0) {
        if ((a1->f0x2134_8 & 2) == 0) {
            sub_1455373d0(((struct s_1401ca7b0_38 *)(local_16038)), ((char *)((void *)a1)) + 8432);
            sub_141a454d0(((struct s_1404e0f50_0 *)(v2)), &local_14038, 0x14000, ((struct s_1416e9aa0_0 *)(local_16038)));
        }
    } else {
        v4 = a1->f0x210c_32;
        if (v4 == 0) {
            v5 = 0;
            v6 = 8192;
        } else {
            v7 = v4 < 8192 ? v4 : 8192;
            memcpy(local_16038, sub_140c01760(a1->f0x20f0_64, v4), v7);
            sub_1416de480(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 8432)), v7);
            v5 = v7;
            v6 = a1->f0x210c_32 == 0 ? 8192 - v7 : 0;
        }
        sub_1441e55d0(((struct s_1404e0f50_0 *)(v2)), &local_14038, v6, ((uint64_t)(local_16088 + v5 + 80)), 8192 - v5, ((uint64_t)(&local_1603c)));
        if (v3 <= 399) {
            v8 = v5 + local_1603c;
            if (v8 != 0) {
                v9 = (uint32_t)sub_1428d6f50(((struct s_140772430_32 *)(a1->f0x2118_64)), local_16038, v8);
                v10 = v8 - v9;
                if (v8 != v9) {
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69b20)), 5, 1236, 0xb21ee621);
                    if ((uint8_t)sub_1411d0540(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 8432)), local_16088 + v9 + 80, v10) == 0) {
                        sub_1402675a0(((uint64_t)(&g_146c69b20)), 4, __noarg, 1239, 0x4e7d738d, 0);
                        v11 = 0;
                        v12 = 600;
                        v1 = sub_141921790(a1, v11, v12);
                        return v1;
                    }
                }
            }
        }
    }
    v13 = a1->f0x2130_32;
    if (v13 == 1) {
        v14 = (struct s_140772430_32 *)a1->f0x2118_64;
        v1 = sub_14255ff10(v14->f0x8_32);
        if ((uint8_t)v1 == 0) {
            if (a1->f0x210c_32 == 0) {
                v1 = sub_1428d6f10(v14);
                a1->f0x2130_32 = 2;
            }
        } else {
            v15 = a1->f0x110_32;
            v16 = VCALL(a1, 7)(a1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(a1, 8)(a1), 4, __noarg, 1312, 0x527e660e, 51, (uint32_t)v16, v15);
            v1 = sub_141921780(a1, 0);
        }
    } else {
        if (v13 != 0) {
            return v13;
        }
        v17 = a1->f0x2128_32;
        if (v17 == 1) {
            return v17;
        }
        if (v17 != 3) {
            v11 = 0;
            v12 = a1->f0x212c_32;
            v1 = sub_141921790(a1, v11, v12);
            return v1;
        }
        if (a1->f0x2118_64 == 0) {
            if (v3 <= 399) {
                v18 = ((uint64_t)(sub_140c01760(a1->f0x20f0_64, a1->f0x210c_32)));
                local_14038 = v3;
                v19 = (void *)((uint64_t)(uint32_t)sub_1404e0d90(a1->f0x11f_8) * 88 + 0x149a46ba0);
                sub_140004b40(((struct s_140004b40_0 *)(v19)));
                v20 = VCALL(a1, 20)(a1, v18, &local_14038);
                sub_144d9dab0(((struct s_140004b40_0 *)(v19)));
                v11 = (uint32_t)v20;
                v12 = local_14038;
                v1 = sub_141921790(a1, v11, v12);
                return v1;
            }
        } else if (v3 <= 399) {
            a1->f0x2130_32 = 1;
            return v17;
        }
        v11 = 0;
        v12 = (uint32_t)v3;
        v1 = sub_141921790(a1, v11, v12);
    }
    return v1;
}

uint64_t sub_1407727c0(struct s_1407727c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x11e_8 != 0) {
        v1 = a1->f0x110_32;
        v2 = VCALL(a1, 7)(a1);
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(a1, 8)(a1), 4, __noarg, 90, 0xd2b3d442, 51, (uint32_t)v2, v1);
        return sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 90, 0x43e8aa1e);
    }
    a1->f0x11e_8 = 1;
    return VCALL(a1, 10)(a1);
}

void sub_140772850(struct s_140772850_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v5, v16, v18, v21, v23, v24, v27, v30, v32, v33, v35, v36, v41, v42, v44, v45, v47, v52;
    struct s_140004b40_0 *v3;
    uint16_t v6;
    uint8_t v7, v14, v29;
    struct s_140772850_0 *v8, *v9, *v10, *v11, *v12, *v13, *v15, *v17, *v19, *v20, *v25, *v38, *v39;
    struct s_140772850_35 *v22;
    struct s_140772850_36 *v26;
    struct s_140772850_37 *v28;
    void *v31, *v34, *v40, *v43, *v46, *v50;
    struct s_140772850_34 *v37;
    struct s_140772850_33 *v48;
    struct s_140772850_38 *v49;
    struct s_140772850_32 *v51;
    uint8_t local_38[24];

    if (a1 == NULL) {
        sub_1402675a0(((uint64_t)(&g_146dd5b28)), 4, __noarg, 2083, 0x2ae89482, 0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 2083, 0xb9fcbe75); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a46d78)));
    if (*(uint8_t *)&g_149a46daa == 0) {
        v1 = a1->f0x110_32;
        v2 = VCALL(a1, 6)(a1);
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b28, 4, __noarg, 2088, 0x9d6182e, 56, v2, v1);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 2088, 0x9c5f0a3b);
        v3 = (struct s_140004b40_0 *)&g_149a46d78;
    } else {
        if ((uint8_t)sub_1453be990(a1->f0x11e_8) != 0) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 2090, 0xc985856c);
            v4 = a1->f0x110_32;
            v5 = VCALL(a1, 6)(a1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b28, 4, __noarg, 2092, 0xf97bb8a7, 56, v5, v4);
        }
        v6 = a1->f0x11c_16;
        if (((uint8_t)v6 & 2) == 0) {
            v7 = v6;
        } else {
            if (a1->f0xf0_64 != 0) {
                sub_141d0e390(((struct s_141d0e390_0 *)(local_38)), ((struct s_141d0e390_1 *)(a1)));
                a1->f0xf0_64 = 0;
            }
            v8 = (struct s_140772850_0 *)a1->f0x10_64;
            v9 = (struct s_140772850_0 *)(a1->f0x8_64 & 0xfffffffffffffffe);
            if (((v8 == NULL) | (v9 == NULL)) == 0) {
                if ((*(uint8_t *)&g_149a46d38 & 1) != 0) {
                    for (;;) {
                        v10 = (struct s_140772850_0 *)v9->f0x10_64;
                        if (v10 == NULL) {
                            v8 = v9;
                            v9 = v10;
                            break;
                        }
                        v9 = v10;
                    }
                } else {
                    v9 = (struct s_140772850_0 *)(v8->f0x8_64 & 0xfffffffffffffffe);
                    if (v9 != NULL) {
                        for (;;) {
                            v11 = (struct s_140772850_0 *)(v9->f0x8_64 & 0xfffffffffffffffe);
                            if (v11 == NULL) {
                                v8 = v9;
                                v9 = v11;
                                break;
                            }
                            v9 = v11;
                        }
                    }
                }
            } else {
                v8 = a1;
            }
            v12 = (struct s_140772850_0 *)v8->f0x10_64;
            if (v12 != NULL) {
                v13 = (struct s_140772850_0 *)v8->f0x18_64;
                v12->f0x18_64 = (uint64_t)v13;
                v14 = 0;
            } else {
                v12 = (struct s_140772850_0 *)(v8->f0x8_64 & 0xfffffffffffffffe);
                if (v12 != NULL) {
                    v13 = (struct s_140772850_0 *)v8->f0x18_64;
                    v12->f0x18_64 = (uint64_t)v13;
                    v14 = 0;
                } else {
                    v13 = (struct s_140772850_0 *)v8->f0x18_64;
                    v12 = NULL;
                    v14 = 1;
                }
            }
            if (v13 != NULL) {
                if (v13->f0x10_64 == (uint64_t)v8) {
                    v13->f0x10_64 = (uint64_t)v12;
                } else {
                    v13->f0x8_64 = ((uint32_t)v13->f0x8_64 & 1) | (uint64_t)v12;
                }
            } else {
                *(ptr_u *)&g_149a46d30 = v12;
            }
            if (v8 != a1) {
                if (*(uint64_u *)&g_149a46d30 == (uint64_t)a1) {
                    *(ptr_u *)&g_149a46d30 = v8;
                } else {
                    v15 = (struct s_140772850_0 *)a1->f0x18_64;
                    if (v15->f0x10_64 == (uint64_t)a1) {
                        v15->f0x10_64 = (uint64_t)v8;
                    } else {
                        v15->f0x8_64 = ((uint32_t)v15->f0x8_64 & 1) | (uint64_t)v8;
                    }
                }
                v8->f0x18_64 = a1->f0x18_64;
                v8->f0x10_64 = a1->f0x10_64;
                v16 = a1->f0x8_64 & 0xfffffffffffffffe;
                v8->f0x8_64 = ((uint32_t)v8->f0x8_64 & 1) | v16;
                v8->f0x8_64 = ((uint32_t)a1->f0x8_64 & 1) | v16;
                v17 = (struct s_140772850_0 *)a1->f0x10_64;
                if (v17 != NULL) {
                    v17->f0x18_64 = (uint64_t)v8;
                }
                v18 = a1->f0x8_64 & 0xfffffffffffffffe;
                if (v18 != 0) {
                    *(ptr_u *)(v18 + 24) = v8;
                }
            }
            if (v14 == 0) {
                if ((v8->f0x8_8 & 1) == 0) {
                    if (*(uint64_u *)&g_149a46d30 == (uint64_t)v12) {
                        v12->f0x8_8 = v12->f0x8_8 & 0xfe;
                    } else {
                        for (;;) {
                            if ((v12->f0x8_8 & 1) != 0) break;
                            v19 = (struct s_140772850_0 *)v12->f0x18_64;
                            v20 = (struct s_140772850_0 *)v19->f0x10_64;
                            if (v12 == v20) {
                                v21 = v19->f0x8_64;
                                v22 = (struct s_140772850_35 *)(v21 & 0xfffffffffffffffe);
                                if (v22 == NULL) {
                                    v12 = v19;
                                } else {
                                    v23 = v22->f0x8_64;
                                    if (((uint8_t)v23 & 1) != 0) {
                                        v22->f0x8_64 = v23 & 0xfffffffffffffffe;
                                        v24 = v12->f0x18_64 + 8;
                                        *(uint64_u *)v24 = *(uint64_u *)v24 | 1;
                                        sub_145f053b0(((struct class_14654bc50 *)(v12->f0x18_64)));
                                        v25 = (struct s_140772850_0 *)v12->f0x18_64;
                                        v21 = v25->f0x8_64;
                                        v22 = (struct s_140772850_35 *)(v21 & 0xfffffffffffffffe);
                                        if (v22 == NULL) {
                                            v12 = v25;
                                            goto L_b63;
                                        }
                                    }
                                    v26 = (struct s_140772850_36 *)v22->f0x10_64;
                                    if (v26 != NULL) {
                                        v27 = v26->f0x8_64;
                                        if (((uint8_t)v27 & 1) != 0) {
                                            v28 = (struct s_140772850_37 *)(v22->f0x8_64 & 0xfffffffffffffffe);
                                            if (v28 == NULL) goto L_b66;
                                            v29 = v28->f0x8_64;
                                            goto L_b53;
                                        }
                                    }
                                    v30 = v22->f0x8_64;
                                    v28 = (struct s_140772850_37 *)(v30 & 0xfffffffffffffffe);
                                    if (v28 != NULL) {
                                        v29 = v28->f0x8_64;
                                        if ((v29 & 1) != 0) goto L_b53;
                                    }
                                    v22->f0x8_64 = v30 | 1;
                                    v31 = ((char *)((void *)v12)) + 24;
                                    v12 = ((struct class_14654bc50 *)(*(ptr_u *)v31));
                                    goto L_b63;
                                L_b53:
                                    if ((v29 & 1) == 0) {
                                        v27 = v26->f0x8_64;
                                    L_b66:
                                        v26->f0x8_64 = v27 & 0xfffffffffffffffe;
                                        v22->f0x8_8 = v22->f0x8_8 | 1;
                                        sub_145f05420(v22);
                                        v21 = *(uint64_u *)(v12->f0x18_64 + 8);
                                        v22 = (struct s_140772850_35 *)(v21 & 0xfffffffffffffffe);
                                        v28 = (struct s_140772850_37 *)(v22->f0x8_64 & 0xfffffffffffffffe);
                                    }
                                    v22->f0x8_64 = ((uint32_t)v21 & 1) | (uint64_t)v28;
                                    v32 = v12->f0x18_64 + 8;
                                    *(uint64_u *)v32 = *(uint64_u *)v32 & 0xfffffffffffffffe;
                                    v33 = (v22->f0x8_64 & 0xfffffffffffffffe) + 8;
                                    *(uint64_u *)v33 = *(uint64_u *)v33 & 0xfffffffffffffffe;
                                    sub_145f053b0(((struct class_14654bc50 *)(v12->f0x18_64)));
                                    v34 = (void *)&g_149a46d30;
                                    v12 = ((struct class_14654bc50 *)(*(ptr_u *)v34));
                                }
                            } else if (v20 == NULL) {
                                v12 = v19;
                            } else {
                                v35 = v20->f0x8_64;
                                if (((uint8_t)v35 & 1) != 0) {
                                    v20->f0x8_64 = v35 & 0xfffffffffffffffe;
                                    v36 = v12->f0x18_64 + 8;
                                    *(uint64_u *)v36 = *(uint64_u *)v36 | 1;
                                    sub_145f05420(((struct class_14654bc50 *)(v12->f0x18_64)));
                                    v19 = (struct s_140772850_0 *)v12->f0x18_64;
                                    v20 = (struct s_140772850_0 *)v19->f0x10_64;
                                    if (v20 == NULL) {
                                        v12 = v19;
                                        goto L_b63;
                                    }
                                    v35 = v20->f0x8_64;
                                }
                                v37 = (struct s_140772850_34 *)(v35 & 0xfffffffffffffffe);
                                if (v37 != NULL) {
                                    if ((v37->f0x8_8 & 1) != 0) {
                                        v38 = (struct s_140772850_0 *)v20->f0x10_64;
                                        if (v38 != NULL && (v38->f0x8_8 & 1) != 0) goto L_b60;
                                        v37->f0x8_8 = v37->f0x8_8 & 0xfe;
                                        v20->f0x8_8 = v20->f0x8_8 | 1;
                                        sub_145f053b0(v20);
                                        v19 = (struct s_140772850_0 *)v12->f0x18_64;
                                        v20 = (struct s_140772850_0 *)v19->f0x10_64;
                                        v37 = (struct s_140772850_34 *)(v20->f0x8_64 & 0xfffffffffffffffe);
                                        goto L_b60;
                                    }
                                }
                                v39 = (struct s_140772850_0 *)v20->f0x10_64;
                                if (v39 == NULL || (v39->f0x8_8 & 1) == 0) {
                                    v20->f0x8_64 = v35 | 1;
                                    v40 = ((char *)((void *)v12)) + 24;
                                    v12 = ((struct class_14654bc50 *)(*(ptr_u *)v40));
                                    goto L_b63;
                                }
                            L_b60:
                                v20->f0x8_64 = ((uint32_t)v19->f0x8_64 & 1) | (uint64_t)v37;
                                v41 = v12->f0x18_64 + 8;
                                *(uint64_u *)v41 = *(uint64_u *)v41 & 0xfffffffffffffffe;
                                v42 = v20->f0x10_64 + 8;
                                *(uint64_u *)v42 = *(uint64_u *)v42 & 0xfffffffffffffffe;
                                sub_145f05420(((struct class_14654bc50 *)(v12->f0x18_64)));
                                v43 = (void *)&g_149a46d30;
                                v12 = ((struct class_14654bc50 *)(*(ptr_u *)v43));
                            }
                        L_b63:
                            if ((uint64_t)v12 == *(uint64_u *)&g_149a46d30) break;
                        }
                        v12->f0x8_8 = v12->f0x8_8 & 0xfe;
                    }
                }
            }
            a1->f0x18_64 = 0;
            *(uint128_u *)&a1->f0x8_8 = 0;
            *(uint64_u *)&g_149a46d38 = *(uint64_u *)&g_149a46d38 - 1;
            sub_1441e10f0(a1);
            a1->f0x11c_8 = a1->f0x11c_8 & 0xfd;
            v7 = a1->f0x11c_16;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46d78)));
        if ((v7 & 0x20) == 0) {
            sub_141897a40(((struct s_140201750_32 *)(a1))); return;
        }
        v44 = (uint64_t)(uint32_t)sub_1404e0d90(a1->f0x11f_8) * 88;
        v3 = ((struct s_140004b40_0 *)(((char *)((void *)&g_149a46ba0)) + v44));
        sub_140004b40(v3);
        v45 = v44 + (uint64_t)g_149a46b88;
        v46 = *(ptr_u *)v45;
        if ((void *)v46 != &a1->f0x88_64) {
            v47 = v44 + (uint64_t)g_149a46b90;
            v48 = ((struct s_140007210_32 *)(*(ptr_u *)v47));
            if ((void *)v48 != &a1->f0x88_64) {
                v49 = (struct s_140772850_38 *)a1->f0x88_64;
                *(ptr_u *)a1->f0x90_64 = v49;
                v49->f0x8_64 = a1->f0x90_64;
                *(uint128_u *)&a1->f0x88_64 = 0;
            } else {
                *(uint64_u *)v47 = v48->f0x8_64;
                a1->f0x90_64 = 0;
                v50 = *(ptr_u *)v47;
                if (v50 != NULL) {
                    *(uint64_u *)v50 = 0;
                }
            }
        } else {
            *(uint64_u *)v45 = *(uint64_u *)v46;
            a1->f0x88_64 = 0;
            v51 = ((struct s_140007210_32 *)(*(ptr_u *)v45));
            if (v51 != NULL) {
                v51->f0x8_64 = 0;
            } else {
                *(uint64_u *)(g_149a46b90 + v44) = 0;
            }
        }
        v52 = v44 + (uint64_t)g_149a46b98;
        *(uint64_u *)v52 = *(uint64_u *)v52 - 1;
        a1->f0x11c_8 = a1->f0x11c_8 & 0xdf;
    }
    sub_144d9dab0(v3);
    sub_141897a40(((struct s_140201750_32 *)(a1))); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4c7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc21c0.h"
#include "americas/src/sub_story/game/system/system_14165fa50.h"
#include "americas/src/sub_story/game/network/network_14186e780.h"
#include "americas/src/sub_story/game/peds/peds_141d8e470.h"
#include "americas/src/sub_story/game/network/network_141fb2210.h"
#include "americas/src/sub_story/game/task/ai_142754990.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb210.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146301540__vf4(uint64_t a1, struct s_141d4c7e0_1 *a2, struct s_141d4c7e0_2 *a3)
{
    struct class_1462fc810 *v1;
    uint64_t v2, v4, v6, v7;
    uint32_t v3;
    void *v5;
    uint32_t local_30;
    uint32_t local_2c;

    VCALL(a2, 1)(a2, &local_2c);
    if (local_2c == 0x4c59842) {
        sub_141d8e470();
        v1 = (struct class_1462fc810 *)sub_144f97130(280);
        if (v1 == NULL) {
            return 0;
        }
        ((struct class_1462fc810 *)(v1))->ctor();
        v2 = a2->f0x80_64;
        v3 = ((uint64_t)&local_2c & 0xffffffffffffff00) | 1;
        sub_1428cb210(v1, ((void *)((int8_t)a2->f0x8f_8 < 0 ? (uint64_t)&a2->f0x80_64 : (v2 == 0 ? (uint64_t)&g_14678d1bb : v2))), 1, ((uint64_t)(&g_1478f5e80)));
        v4 = a2->f0x70_64;
        if ((uint8_t)sub_141fb2210(v1, ((void *)((int8_t)a2->f0x7f_8 < 0 ? (uint64_t)&a2->f0x70_64 : (v4 == 0 ? (uint64_t)&g_14678d1bb : v4)))) != 0) {
            a3->f0x8_64 = (uint64_t)v1;
            return v3;
        }
        v5 = (void *)(uint64_t)v1->vt;
    } else {
        VCALL(a2, 1)(a2, &local_30);
        if (local_30 != 0x177ce477) {
            v3 = (uint32_t)class_146301510__vf4(((uint64_t)((struct class_146301510 *)__noarg)), ((struct s_141d4c980_1 *)(a2)), a3);
            return v3;
        }
        v1 = (struct class_1462fc810 *)sub_144f97130(560);
        if (v1 == NULL) {
            return 0;
        }
        ((struct class_1463018f0 *)((struct class_1463018f0 *)v1))->ctor();
        v6 = a2->f0x80_64;
        sub_142932510(((struct class_1463018f0 *)(v1)), ((void *)((int8_t)a2->f0x8f_8 < 0 ? (uint64_t)&a2->f0x80_64 : (v6 == 0 ? (uint64_t)&g_14678d1bb : v6))));
        if ((uint8_t)sub_142932560(((struct class_1463018f0 *)(v1))) != 0) {
            v7 = a2->f0x70_64;
            if ((uint8_t)sub_141fb2210(v1, ((void *)((int8_t)a2->f0x7f_8 < 0 ? (uint64_t)&a2->f0x70_64 : (v7 != 0 ? v7 : (uint64_t)&g_14678d1bb)))) != 0) {
                a3->f0x8_64 = (uint64_t)v1;
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
        }
        v5 = (void *)(uint64_t)v1->vt;
    }
    ((fn_t)*(uint64_u *)v5)(v1, 1);
    return 0;
}

int32_t class_146301510__vf4(uint64_t a1, struct s_141d4c980_1 *a2, struct s_141d4c980_2 *a3)
{
    uint64_t rbp;
    int8_t v1, v17, v21, v33, v35, v55;
    uint64_t v2, v13, v14, v15, v20, v24, v28, v31, v34, v36, v38, v41, v46, v47, v49, v52, v56, v60;
    struct class_146301d40 *v3, *v7, *v9, *v11;
    uint32_t v4, v6, v12, v25, v29, v30, v39, v42, v45, v48, v50, v54;
    struct s_142932660_0 *v5, *v10, *v58, *v59, *v62;
    void *v8, *v16, *v19, *v27, *v40;
    bool v18;
    struct s_142932430_0 *v22;
    uint8_t v23, v44, v57, v61;
    struct s_14047eb00_1 *v26;
    struct s_14275aac0_1 *v32;
    struct s_14186e780_0 *v37;
    struct s_142754dc0_0 *v43;
    struct s_1403c9020_0 *v51;
    struct s_14275ad20_0 *v53;
    uint64_t local_b8;
    uint8_t local_b0;
    uint8_t local_a8;
    uint8_t local_99;
    uint8_t local_98[16];
    uint8_t local_88[24];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];

    if (a2 == NULL) {
        return 0;
    }
    VCALL(a2, 1)(a2, local_98);
    if (*(uint32_u *)local_98 != 0x9c58a181) {
        VCALL(a2, 1)(a2, local_98);
        if (*(uint32_u *)local_98 != 0x4a8a809) {
            VCALL(a2, 1)(a2, local_98);
            if (*(uint32_u *)local_98 == 0xc87b3ffd) {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_98)), 0, 0);
                v1 = a2->f0x9f_8;
                if ((v1 < 0 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a2->f0x98_16) == 0) {
                    v2 = 0;
                } else {
                    v2 = sub_140968480(sub_142932630(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 144)), ((struct s_140008d40_0 *)(local_98)), 1), 1);
                }
                v3 = (struct class_146301d40 *)sub_144f97130(280);
                if (v3 == NULL) {
                    sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
                    return 0;
                }
                ((struct class_1462fc810 *)((struct class_1462fc810 *)v3))->ctor();
                v4 = ((uint64_t)local_98 & 0xffffffffffffff00) | 1;
                v3->vt = ((struct class_146301d40_vtbl *)((void *)&g_146301d40));
                sub_1428cb210(((struct class_1462fc810 *)(v3)), sub_142932630(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 128)), ((struct s_140008d40_0 *)(local_98)), 1), 0, v2);
                v5 = (struct s_142932660_0 *)a2->f0x70_64;
                if ((uint8_t)sub_141fb2210(((struct class_1462fc810 *)(v3)), ((void *)((int8_t)a2->f0x7f_8 < 0 ? (uint64_t)&a2->f0x70_32 : (v5 != NULL ? (uint64_t)v5 : (uint64_t)&g_14678d1bb)))) == 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 24);
                    sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
                    return 0;
                }
                a3->f0x8_64 = (uint64_t)v3;
                sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
                return v4;
            }
            VCALL(a2, 1)(a2, local_98);
            if (*(uint32_u *)local_98 == 0xf0911813) {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_98)), 0, 0);
                v6 = a2->f0x90_32;
                sub_140fc21c0(local_88, sub_142932630(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 128)), ((struct s_140008d40_0 *)(local_98)), 1), 0);
                v7 = ((struct class_146301d40 *)(*(ptr_u *)local_88));
                if (v7 == NULL) {
                    sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
                    return 0;
                }
                v8 = (void *)(uint64_t)v7->vt;
                local_a8 = 0;
                local_b0 = 1;
                local_b8 = 0;
                ((fn_t)*(uint64_u *)(((char *)(v8)) + 8))(v7, local_88, v6 == 1 ? v6 : (uint32_t)(v6 == 2) << 1, 0);
                v9 = ((struct class_146301d40 *)(*(ptr_u *)local_88));
                if (v9 == NULL) {
                    v7->vt->vf0(v7, 1);
                    sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
                    return 0;
                }
                v10 = (struct s_142932660_0 *)a2->f0x70_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 119))(v9, (int8_t)a2->f0x7f_8 < 0 ? (uint64_t)&a2->f0x70_32 : (v10 != NULL ? (uint64_t)v10 : (uint64_t)&g_14678d1bb))   == 0) {
                    v9->vt->vf0(v9, 1);
                    v7->vt->vf0(v7, 1);
                    sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
                    return 0;
                }
                v11 = (struct class_146301d40 *)a3->f0x0_64;
                if (v11 != v7) {
                    a3->f0x0_64 = (uint64_t)v7;
                    if (v11 != NULL) {
                        v11->vt->vf0(v11, 1);
                    }
                    v7 = NULL;
                }
                a3->f0x8_64 = (uint64_t)v9;
                if (a2->f0x95_8 == 1) {
                    a3->f0x10_64 = sub_142932660(((struct s_142932660_0 *)(((char *)((void *)a2)) + 112)), v9);
                }
                if (v7 == NULL) {
                    sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
                    return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                }
                v7->vt->vf0(v7, 1);
                sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
                return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
            }
            VCALL(a2, 1)(a2, local_98);
            if (*(uint32_u *)local_98 != 0x9fe814e7) {
                return 0;
            }
            if (*(uint64_u *)&g_1499aa6c0 == 0) {
                return 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v12 = a2->f0x8c_32;
            *(uint128_t *)local_98 = 0;
            if (v12 == 0) {
                v13 = 0;
            } else {
                v14 = (uint64_t)v12 << 4;
                v13 = sub_144d9c140(8, v14);
                *(uint64_u *)&local_98[8] = v13;
                *(uint32_u *)local_98 = v12;
                v15 = 0;
                do {
                    v16 = (void *)(v13 + v15);
                    if (v16 != NULL) {
                        sub_1401bd1f0(((struct s_140008d40_0 *)(v16)), 0, 0);
                    }
                    v15 = v15 + 16;
                } while (v14 != v15);
            }
            *(uint32_u *)&local_98[4] = v12;
            v17 = a2->f0xd7_8;
            v18 = v17 < 0;
            if ((v18 ? (uint32_t)(uint8_t)v17 & 0x7f : (uint32_t)a2->f0xd0_16) == 0) {
                v19 = NULL;
            } else {
                v20 = a2->f0xc8_64;
                v19 = (void *)(v18 ? (uint64_t)&a2->f0xc8_64 : (v20 != 0 ? v20 : (uint64_t)&g_14678d1bb));
            }
            local_99 = (a2->f0x108_8 & 7) | 0x18;
            v21 = a2->f0xa7_8;
            if ((v21 < 0 ? (uint32_t)(uint8_t)v21 & 0x7f : (uint32_t)a2->f0xa0_16) == 0) {
                if (a2->f0x8c_32 == 0) {
                    v22 = NULL;
                    v23 = 0;
                } else {
                    *(ptr_u *)&local_88[16] = v19;
                    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
                    if (a2->f0x8c_32 != 0) {
                        rbp = 0;
                        v24 = 0;
                        v25 = 0;
                        do {
                            v26 = (struct s_14047eb00_1 *)sub_142932430(((struct s_140008d40_0 *)(a2->f0x90_64 + rbp)), ((struct s_140008d40_0 *)(local_88)), 1);
                            v27 = (void *)(v13 + rbp);
                            sub_14047eb00(((struct s_140008d40_0 *)(v27)), v26);
                            v28 = ((struct class_1462e7bc0 *)(*(uint64_u *)&g_1499aa6c0))->sub_14275aac0(((struct s_140008d40_0 *)(v27)));
                            v24 = v24 + 1;
                            rbp = rbp + 16;
                            v29 = v25 + (uint8_t)v28;
                            v30 = a2->f0x8c_32;
                            v25 = v29;
                        } while (v24 < v30);
                        if (v29 != v30) {
                            v31 = ((struct class_1462e7bc0 *)(*(uint64_u *)&g_1499aa6c0))->sub_14275abd0(((struct s_1405e78f0_34 *)(local_98)), &local_99, *(uint64_u *)&local_88[16]);
                            v13 = (uint32_t)v31;
                            sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
                            rbp = (rbp & 0xffffffffffffff00) | 1;
                            if ((uint8_t)v31 == 0) goto L_b70;
                            v22 = NULL;
                            v23 = 1;
                            goto L_b66;
                        }
                    }
                    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
                    v22 = NULL;
                    v23 = 0;
                }
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_50)), 0, 0);
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_60)), 0, 0);
                v32 = (struct s_14275aac0_1 *)sub_142932430(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 152)), ((struct s_140008d40_0 *)(local_88)), 0);
                v33 = a2->f0xb7_8;
                if ((v33 < 0 ? (uint32_t)(uint8_t)v33 & 0x7f : (uint32_t)a2->f0xb0_16) == 0) {
                    v34 = 0;
                } else {
                    v34 = ((uint64_t)(sub_142932630(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 168)), ((struct s_140008d40_0 *)(local_50)), 0)));
                }
                *(uint64_u *)local_70 = v34;
                v35 = a2->f0xc7_8;
                if ((v35 < 0 ? (uint32_t)(uint8_t)v35 & 0x7f : (uint32_t)a2->f0xc0_16) == 0) {
                    v36 = 0;
                } else {
                    v36 = ((uint64_t)(sub_142932630(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 184)), ((struct s_140008d40_0 *)(local_60)), 0)));
                }
                v37 = ((struct class_1462e7bc0 *)(*(ptr_u *)&g_1499aa6c0));
                *(uint64_u *)&local_70[8] = v36;
                v38 = ((struct class_1462e7bc0 *)(v37))->sub_14275aac0(v32);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if ((uint8_t)v38 == 0) {
                    if ((uint8_t)((struct class_1462e7bc0 *)(*(uint64_u *)&g_1499aa6c0))->sub_14275ab10(v32, &local_99, ((uint64_t)(local_70)), ((uint64_t)(v19))) == 0) {
                        v13 = 0;
                        v22 = NULL;
                        v23 = 0;
                    } else {
                        v22 = ((struct s_140008d40_0 *)(((char *)((void *)a2)) + 152));
                        v23 = 1;
                        v13 = (v13 & 0xffffffffffffff00) | 1;
                    }
                } else {
                    v22 = NULL;
                    v23 = 0;
                    v13 = (v13 & 0xffffffffffffff00) | 1;
                }
                sub_1403c9020(((struct s_140008d40_0 *)(local_60)));
                sub_1403c9020(((struct s_140008d40_0 *)(local_50)));
                sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
                if ((uint8_t)v13 == 0) goto L_b70;
            }
        L_b66:
            if (a2->f0x74_32 == 0) {
                v39 = a2->f0x7c_32;
                if (v39 != 0) {
                    v40 = (void *)a2->f0x80_64;
                    *(ptr_u *)&local_88[16] = v22;
                    v41 = ((uint64_t)v39 << 2) - 4;
                    v13 = 0;
                    v42 = 0;
                    for (;;) {
                        v43 = ((struct class_1462e7bc0 *)(*(ptr_u *)&g_1499aa6c0));
                        *(uint32_u *)local_88 = *(uint32_u *)(((char *)(v40)) + v13);
                        v44 = (uint8_t)sub_142756d90(v43, a2->f0x70_32, local_88);
                        v45 = v42 + v44;
                        if (v44 == 0) break;
                        v46 = v13 + 4;
                        if (v41 == v13) {
                            v13 = v46;
                            break;
                        }
                        v13 = v46;
                        v42 = v45;
                    }
                    v22 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_88[16]));
                    if (v45 == a2->f0x7c_32) goto L_b69;
                    if (v45 == 0) {
                        rbp = v45;
                        goto L_b89;
                    }
                    v13 = ((uint64_t)v45 << 2) - 4;
                    v47 = (uint64_t)v45 + 1;
                    do {
                        ((struct class_1462e7bc0 *)(*(uint64_u *)&g_1499aa6c0))->sub_142754a00(a2->f0x70_32, ((void *)(a2->f0x80_64 + v13)));
                        v47 = v47 - 1;
                        v13 = v13 - 4;
                    } while (v47 > 1);
                    rbp = v45;
                    goto L_b89;
                }
                v48 = a2->f0x70_32;
                if (v48 == 0) goto L_b89;
                v49 = ((struct class_1462e7bc0 *)(*(uint64_u *)&g_1499aa6c0))->sub_14275aef0(v48);
            } else {
                v49 = sub_142756d90(((struct class_1462e7bc0 *)(*(uint64_u *)&g_1499aa6c0)), a2->f0x70_32, ((char *)((void *)a2)) + 116);
            }
            if ((uint8_t)v49 != 0) {
            L_b69:
                a3->f0x18_8 = v23;
                a3->f0x10_64 = (uint64_t)a2;
                rbp = 0;
                goto L_b70;
            }
        L_b89:
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (v23 != 0) {
                v50 = *(uint32_u *)&local_98[4];
                if (v50 != 0) {
                    v51 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_98[8]));
                    ((struct class_1462e7bc0 *)(*(uint64_u *)&g_1499aa6c0))->sub_14275aeb0(v50, v51);
                    v52 = ((uint64_t)v50 << 4) + (uint64_t)v51;
                    goto L_b72;
                }
                if (v22 == NULL) {
                    v51 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_98[8]));
                    goto L_b74;
                }
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
                v53 = ((struct class_1462e7bc0 *)(*(ptr_u *)&g_1499aa6c0));
                ((struct class_1462e7bc0 *)(v53))->sub_14275acb0(((struct s_140008d40_0 *)(sub_142932430(v22, ((struct s_140008d40_0 *)(local_88)), 1))));
                sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
            }
        L_b70:
            v54 = *(uint32_u *)&local_98[4];
            v51 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_98[8]));
            if (v54 != 0) {
                v52 = ((uint64_t)v54 << 4) + (uint64_t)v51;
                do {
                L_b72:
                    sub_1403c9020(v51);
                    v51 = ((struct s_140008d40_0 *)(((char *)((void *)v51)) + 16));
                } while ((uint64_t)v51 != v52);
                v51 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_98[8]));
            }
        L_b74:
            *(uint32_u *)&local_98[4] = 0;
            if (v51 != NULL) {
                sub_144d9c130(((uint64_t)(v51)));
            }
            v4 = (v13 & 0xffffffffffffff00) | 1;
            if ((uint8_t)rbp != 0) {
                return 0;
            }
            return v4;
        }
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_98)), 0, 0);
        v55 = a2->f0x9f_8;
        if ((v55 < 0 ? (uint32_t)(uint8_t)v55 & 0x7f : (uint32_t)a2->f0x98_16) == 0) {
            v56 = 0;
        } else {
            v56 = sub_140968480(sub_142932630(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 144)), ((struct s_140008d40_0 *)(local_98)), 1), 1);
        }
        v7 = (struct class_146301d40 *)sub_144f97130(280);
        if (v7 == NULL) {
            sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
            return 0;
        }
        ((struct class_1462fc810 *)((struct class_1462fc810 *)v7))->ctor();
        v57 = a2->f0xa0_8;
        sub_1428cb210(((struct class_1462fc810 *)(v7)), sub_142932630(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 128)), ((struct s_140008d40_0 *)(local_98)), 1), v57, v56);
        v58 = (struct s_142932660_0 *)a2->f0x70_64;
        if ((uint8_t)sub_141fb2210(((struct class_1462fc810 *)(v7)), ((void *)((int8_t)a2->f0x7f_8 < 0 ? (uint64_t)&a2->f0x70_32 : (v58 != NULL ? (uint64_t)v58 : (uint64_t)&g_14678d1bb)))) == 0) {
            v7->vt->vf0(v7, 1);
            sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
            return 0;
        }
        a3->f0x8_64 = (uint64_t)v7;
        if (a2->f0xa1_8 != 1) {
            sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
            return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        }
        v59 = ((struct s_142932660_0 *)(((char *)((void *)a2)) + 112));
    } else {
        v7 = (struct class_146301d40 *)sub_144f97130(280);
        if (v7 == NULL) {
            return 0;
        }
        ((struct class_1462fc810 *)((struct class_1462fc810 *)v7))->ctor();
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_98)), 0, 0);
        v60 = sub_142932600(a2->f0x92_8);
        v61 = a2->f0x90_8;
        sub_1428cb210(((struct class_1462fc810 *)(v7)), sub_142932630(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 128)), ((struct s_140008d40_0 *)(local_98)), 1), v61, v60);
        v62 = (struct s_142932660_0 *)a2->f0x70_64;
        if ((uint8_t)sub_141fb2210(((struct class_1462fc810 *)(v7)), ((void *)((int8_t)a2->f0x7f_8 < 0 ? (uint64_t)&a2->f0x70_32 : (v62 != NULL ? (uint64_t)v62 : (uint64_t)&g_14678d1bb)))) == 0) {
            v7->vt->vf0(v7, 1);
            sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
            return 0;
        }
        a3->f0x8_64 = (uint64_t)v7;
        if (a2->f0x91_8 != 1) {
            sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
            return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        }
        v59 = ((struct s_142932660_0 *)(((char *)((void *)a2)) + 112));
    }
    a3->f0x10_64 = sub_142932660(v59, v7);
    sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
    return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
}

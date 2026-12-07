#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452967d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_14056e490.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a05da0.h"
#include "americas/src/sub_story/game/text/text_140f1d700.h"
#include "americas/src/sub_story/game/peds/peds_140f5c870.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf60.h"
#include "americas/src/sub_story/game/peds/peds_144ebca30.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/audio/audio_14535e590.h"
#include "americas/src/sub_story/game/renderer/renderer_14537b1c0.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c2500.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c2640.h"
#include "americas/src/sub_story/game/network/network_145ed60c0.h"

void sub_1452967d0(struct s_1452967d0_0 *a1, struct s_1452967d0_1 *a2, uint8_t a3)
{
    uint64_t v1, v3, v8, v11, v12, v25, v26, v31, v32, v33, v37, v45, v50, v53, v56, v60, v65, v66, v67,
        v69, v71, v74, v76, v77, v78;
    struct s_1409c4330_0 *v2;
    uint32_t v4, v5, v7, v9, v10, v17, v21, v34, v42, v49, v51, v59, v64, v75;
    struct s_1452967d0_34 *v6;
    void *v13, *v14, *v16, *v36, *v41, *v52, *v54, *v61, *v72, *v73;
    uint128_t v15;
    struct s_1452967d0_36 *v18, *v19;
    bool v20, v22, v58;
    uint8_t v23, v27, v28, v29, v68, v70;
    struct s_1452967d0_37 *v24;
    struct s_1452967d0_44 *v30;
    int32_t v35;
    struct s_1452967d0_46 *v38;
    struct s_1452967d0_47 *v39;
    struct s_1452967d0_42 *v40, *v46, *v48, *v57;
    struct s_1452967d0_40 *v43;
    struct s_1452967d0_41 *v44;
    struct s_1452967d0_43 *v47;
    struct s_1452976c0_0 *v55;
    struct s_1452967d0_50 *v62;
    struct s_1452967d0_51 *v63;
    uint8_t local_721;
    uint64_t local_720;
    uint8_t local_718[4];
    uint8_t local_712;
    uint8_t local_711;
    uint64_t local_710;
    uint8_t local_708[4];
    uint32_t local_704;
    uint8_t local_700[56];
    uint8_t local_6c8[80];
    uint8_t local_678[44];
    uint8_t local_648[136];
    uint8_t local_5b8[8];
    uint8_t local_5b0[96];
    uint8_t local_550[1008];
    uint8_t local_160[264];

    v1 = a1->f0x160_64;
    local_720 = (uint64_t)a1;
    if (v1 == 0) {
        if (a1->f0x414c_32 != 0) {
            v2 = (struct s_1409c4330_0 *)(local_720 + 0x2ba0);
            v3 = 0;
            do {
                sub_1409c4330(v2);
                v3 = v3 + 1;
                v2 = (void *)v2 + 184;
            } while (v3 < *(uint32_u *)(local_720 + 0x414c));
        }
    } else {
        v4 = a2->f0x3c_32;
        *(uint64_u *)local_5b8 = 6;
        *(uint32_u *)&local_700[4] = v4;
        v5 = *(uint32_u *)(a1->f0x0_64 + 156);
        *(uint32_u *)local_718 = (uint32_t)sub_144da28f0(v5);
        *(uint64_u *)&local_6c8[72] = sub_144e6e9f0(sub_144e6ea40(v5));
        v6 = (struct s_1452967d0_34 *)a1->f0x6b8_64;
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            local_704 = 0;
        } else {
            local_704 = v6->f0x30_32;
        }
        v7 = a2->f0x18c_32;
        local_711 = a3;
        v8 = sub_14046c760(a1, v7, a3);
        v9 = a1->f0x414c_32;
        local_721 = v8;
        if (v9 != 0) {
            v10 = *(uint32_u *)local_718;
            local_710 = (uint64_t)a2;
            *(uint64_u *)&local_700[32] = 0;
            *(uint64_u *)&local_700[24] = 0;
            *(ptr_u *)&local_700[48] = (void *)a1 + 0x2ba0;
            *(ptr_u *)&local_700[40] = (void *)a1 + 9760;
            *(ptr_u *)&local_700[8] = (void *)a2 + 128;
            *(ptr_u *)&local_6c8[56] = (void *)a1 + 0x328c;
            *(ptr_u *)&local_6c8[48] = (void *)a1 + 3744;
            *(ptr_u *)&local_6c8[64] = (void *)a1 + 0x4488;
            *(uint32_u *)local_718 = ((uint64_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
            v11 = 0;
            do {
                if (*(uint8_t *)((void *)a1 + v11 + 0x2ff8) == 1) {
                    if (local_721 != 0) {
                        sub_140437dc0(a1);
                    }
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v12 = v11 * 184;
                    v13 = *(ptr_u *)&local_700[48];
                    *(uint64_u *)&local_6c8[32] = 0;
                    v14 = v13 + v12;
                    v15 = *(uint128_u *)v14;
                    *(uint64_u *)&local_700[16] = v12;
                    *(uint128_t *)local_6c8 = v15;
                    v16 = *(ptr_u *)(v14 + 16);
                    *(ptr_u *)&local_6c8[16] = v16;
                    *(uint64_u *)&local_6c8[24] = *(uint64_u *)(v14 + 24);
                    v17 = *(uint32_u *)(v14 + 40);
                    *(uint32_u *)&local_6c8[40] = v17;
                    v18 = (struct s_1452967d0_36 *)a1->f0x358_64;
                    v19 = (struct s_1452967d0_36 *)a1->f0x370_64;
                    v20 = v18 == NULL;
                    if (v20) {
                        v21 = 0;
                    } else {
                        v21 = (uint32_t)sub_1452975b0((uint32_t)v11, v18->f0x174_32);
                    }
                    v22 = v19 != NULL;
                    if (__builtin_expect(!!(v22), 1)) {
                        v23 = (uint8_t)sub_1452975b0((uint32_t)v11, v19->f0x174_32);
                    } else {
                        v23 = 0;
                    }
                    v24 = *(ptr_u *)(*(uint64_u *)&local_700[40] + *(uint64_u *)&local_700[16] + 16);
                    v25 = sub_1452975c0(local_720, (uint32_t)v11);
                    if (__builtin_expect(!!((uint8_t)v25 == 0), 0)) {
                        v26 = ((uint64_t)v21 & 0xffffffffffffff00) | (((uint8_t)v21 | v23) & local_711);
                        v27 = v24 == NULL;
                        if ((local_721 | v27) != 0) {
                            v28 = v27;
                            goto L_b14;
                        }
                        if (v24->f0x30_32 == 0x20000) {
                            a1 = (struct s_1452967d0_0 *)local_720;
                            goto continue_b45;
                        }
                    } else {
                        v29 = v24 == NULL;
                        v28 = v29;
                        if ((local_721 | v29) != 0 || *(uint8_t *)(local_720 + 0x42ee) >= 4) {
                            v26 = 0;
                            goto L_b14;
                        }
                        local_712 = v25;
                        if (v16 == NULL) {
                            v30 = (struct s_1452967d0_44 *)local_710;
                            v31 = local_704;
                            *(uint8_t *)local_708 = 1;
                        } else {
                            v30 = (struct s_1452967d0_44 *)local_710;
                            v31 = local_704;
                            *(uint8_t *)local_708 = (uint8_t)sub_14046c6b0(v16, v30->f0x34_32, v31);
                        }
                        v32 = sub_14046c6b0(v24, v30->f0x34_32, (uint32_t)v31);
                        if (__builtin_expect(!!(*(uint8_t *)local_708 == 0), 1)) {
                            a1 = (struct s_1452967d0_0 *)local_720;
                            goto continue_b45;
                        }
                        if ((uint8_t)v32 == 0) {
                            a1 = (struct s_1452967d0_0 *)local_720;
                            goto continue_b45;
                        }
                        v26 = 0;
                        v25 = (v32 & 0xffffffffffffff00) | local_712;
                    }
                    v28 = 0;
                    goto L_b15;
                L_b14:
                    if (local_721 == 0) {
                        a1 = (struct s_1452967d0_0 *)local_720;
                        goto continue_b45;
                    }
                L_b15:
                    if (__builtin_expect(!!(*(uint8_t *)(local_720 + 0x440c) == 1 && v16 != NULL), 0)) {
                        v26 = (uint32_t)v26;
                        v33 = VCALL(v16, 1)(v16, 0xa47eab50);
                        v25 = (uint32_t)v25;
                        if ((uint8_t)v33 == 0) {
                            if (v28 != 0) {
                                a1 = (struct s_1452967d0_0 *)local_720;
                                goto continue_b45;
                            }
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 1))(v24, 0xa47eab50, v26)   != 0) {
                                a1 = (struct s_1452967d0_0 *)local_720;
                                goto continue_b45;
                            }
                        }
                    }
                    if (__builtin_expect(!!(v20), 1)) {
                        v34 = 0xffffffff;
                    } else {
                        v34 = v18->f0x170_8;
                    }
                    a1 = (struct s_1452967d0_0 *)local_720;
                    if (v22) {
                        v35 = v19->f0x170_8;
                        v34 = (int32_t)v34 <= v35 ? (uint32_t)v35 : v34;
                    }
                    v36 = (void *)(*(uint64_u *)&local_700[48] + *(uint64_u *)&local_700[16]);
                    if (v34 == -1 || v11 >= v34) {
                        if (*(uint64_u *)(v36 + 16) != 0) {
                            sub_1409c4330(v36);
                        }
                    } else {
                        *(uint32_u *)local_708 = v26;
                        if (((uint8_t)v25 | (uint8_t)v26) == 0) {
                            *(uint32_u *)(local_710 + 60) = 0xfffdffff;
                        }
                        v37 = sub_1402648b0(*(uint64_u *)&local_6c8[72], 0x6e5e4de0);
                        if (__builtin_expect(!!(v22), 0)) {
                            v38 = (struct s_1452967d0_46 *)local_720;
                            v39 = (struct s_1452967d0_47 *)local_710;
                            v39->f0x1c8_64 = (uint64_t)v38 + 0x3514;
                            v40 = (struct s_1452967d0_42 *)sub_14046c7f0(v19, (uint32_t)v11, *(uint64_u *)&local_700[8], v38->f0x160_64, v39, (void *)v38 + 3808);
                            if (v40 != NULL) {
                                v41 = (void *)local_720;
                                if ((uint8_t)sub_14046dc60(v41, (uint32_t)v11, v40, (uint32_t)v37, *(uint32_u *)(local_710 + 440)) != 0) {
                                    sub_144ebc390((void *)v40 + 104, (uint32_t)v37, local_678);
                                    sub_1431fc420(*(uint32_u *)(*(uint64_u *)v41 + 156), (uint8_t)*(uint32_u *)local_678, v40);
                                    v40 = *(ptr_u *)(v36 + 16);
                                    if (__builtin_expect(!!(v40 == NULL), 1)) {
                                        v42 = 1;
                                        goto L_b24;
                                    }
                                    v19 = *(ptr_u *)(v36 + 8);
                                }
                                *(uint32_u *)(local_710 + 60) = *(uint32_u *)&local_700[4];
                                v42 = 1;
                                v18 = v19;
                                goto L_b26;
                            }
                            v42 = 0;
                        } else {
                            v42 = 0;
                        }
                    L_b24:
                        v43 = (struct s_1452967d0_40 *)local_710;
                        v44 = (struct s_1452967d0_41 *)local_720;
                        v45 = *(uint64_u *)&local_6c8[48];
                        v43->f0x1c8_64 = *(uint64_u *)&local_6c8[56];
                        v40 = (struct s_1452967d0_42 *)sub_14046c7f0(v18, (uint32_t)v11, *(uint64_u *)&local_700[8], v44->f0x160_64, v43, v45);
                        v43->f0x3c_32 = *(uint32_u *)&local_700[4];
                        if (v40 == NULL) {
                            if (*(uint64_u *)(v36 + 16) == 0) {
                                a1 = (struct s_1452967d0_0 *)local_720;
                                goto continue_b45;
                            }
                            sub_1409c4330(v36);
                            a1 = (struct s_1452967d0_0 *)local_720;
                            goto continue_b45;
                        }
                    L_b26:
                        memcpy(local_160, *(uint64_u *)&local_700[8], 264);
                        v46 = (struct s_1452967d0_42 *)sub_145297640(local_720, (uint32_t)v11, v40, local_160);
                        v47 = (struct s_1452967d0_43 *)local_710;
                        v48 = v46 == NULL ? v40 : v46;
                        *(uint32_u *)&local_6c8[40] = (v17 & 0xfffffffe) | v42;
                        *(ptr_u *)&local_6c8[16] = v48;
                        v49 = v47->f0x1b8_32;
                        v50 = *(uint64_u *)(v48->f0x0_64 + 88);
                        if (__builtin_expect(!!(v50 != (uint64_t)sub_140004810), 0)) {
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v50))(v48, v47)   == 0) {
                                v51 = v49;
                            } else {
                                v52 = *(ptr_u *)&local_6c8[16];
                                VCALL(v52, 14)(v52, local_678);
                                if ((*(uint8_t *)local_678 & 1) != 0) {
                                    v51 = 0;
                                } else {
                                    VCALL(v52, 14)(v52, local_678);
                                    if ((*(uint8_t *)local_678 & 2) != 0) {
                                        v51 = 1;
                                    } else {
                                        VCALL(v52, 14)(v52, local_678);
                                        if ((*(uint8_t *)local_678 & 4) != 0) {
                                            v51 = 2;
                                        } else {
                                            VCALL(v52, 14)(v52, local_678);
                                            if ((*(uint8_t *)local_678 & 8) != 0) {
                                                v51 = 3;
                                            } else {
                                                VCALL(v52, 14)(v52, local_678);
                                                v51 = (*(uint8_t *)local_678 & 0x10) == 0 ? v49 : 4;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            v51 = v49;
                        }
                        a1 = (struct s_1452967d0_0 *)local_720;
                        *(uint32_u *)&local_6c8[28] = v51;
                        v53 = *(uint64_u *)&local_700[8];
                        v54 = (void *)(*(uint64_u *)&local_700[40] + *(uint64_u *)&local_700[16]);
                        v55 = *(ptr_u *)&local_6c8[64];
                        *(uint64_u *)local_6c8 = a1->f0x160_64;
                        *(ptr_u *)&local_6c8[8] = v18;
                        v56 = sub_1452976c0(v55, v48, *(uint64_u *)(v54 + 16), v53, a1->f0x42ee_8);
                        sub_144ebc390((void *)v48 + 104, (uint32_t)v37, local_700);
                        if (*(uint8_t *)local_708 != 0) {
                            if (v48->f0x30_32 == 0x20000) goto continue_b45;
                            *(uint64_u *)&local_678[16] = 0;
                            *(uint128_t *)local_678 = 0;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            *(uint128_u *)&local_678[12] = 0;
                            *(uint128_t *)local_678 = 0;
                            *(uint64_u *)&local_678[28] = 5;
                            *(uint64_u *)&local_678[36] = 0;
                            sub_14540ab70(local_648);
                            *(uint128_u *)&local_648[8] = 0;
                            *(uint32_u *)&local_648[24] = 0xffffffff;
                            *(v256_u *)&local_648[32] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_648[48] = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_648[80] = 3;
                            *(uint8_t *)&local_648[84] = 0;
                            *(v256_u *)&local_648[88] = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_648[120] = 3;
                            *(uint8_t *)&local_648[124] = 0;
                            *(uint64_u *)&local_648[128] = 0;
                            sub_14537b1c0(local_648, 7);
                            sub_14046d2f0(a1, local_678, local_6c8, *(uint32_u *)local_700, (uint32_t)v56, (uint32_t)v11, *(uint32_u *)(local_710 + 48));
                            sub_14046e800(sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156)) + 0x6e40, local_678);
                            sub_14094b3d0(local_678);
                        } else {
                            v57 = *(ptr_u *)(v36 + 16);
                            if (v48 == v57) {
                                v58 = *(uint128_u *)v36 != *(uint128_u *)local_6c8;
                                if (__builtin_expect(!!((uint32_t)v56 == *(uint32_u *)(v36 + 72) && (int8_t)v48->f0x18e_8 >= 0 && !v58), 1)) {
                                    v59 = *(uint32_u *)local_700;
                                    v60 = a1->f0x7f8_64;
                                    *(uint32_u *)(v36 + 32) = v59;
                                    v61 = v36 + 36;
                                    if (*(uint32_u *)v61 == v59) goto L_b34;
                                    *(uint32_u *)v61 = v59;
                                    if (v57 == NULL) goto L_b34;
                                    if ((uint8_t)sub_14046d1f0(v57, v59, (uint32_t)v56) == 0) goto L_b34;
                                    sub_14046d550(v36, 0);
                                    sub_145ed60c0(v36, v60);
                                    sub_14046d540(v36 + 48);
                                    v62 = *(ptr_u *)(v36 + 56);
                                    if (v62 != NULL) {
                                        sub_1402d9100(v62, v62->f0x10_32, 7, 0, 0xffff);
                                    }
                                    v63 = *(ptr_u *)(v36 + 64);
                                    if (v63 != NULL) {
                                        sub_1402d8d00(v63, v63->f0x10_32, 7, 0, 0xffff);
                                    }
                                    sub_14046d600(v36 + 80, 0);
                                    a1 = (struct s_1452967d0_0 *)local_720;
                                    goto L_b34;
                                }
                            }
                            if ((*(uint8_t *)local_718 & 1) != 0) {
                                if ((uint8_t)sub_1452975d0(v54) != 0) {
                                    if ((uint8_t)sub_1452975d0(local_6c8) != 0) {
                                        *(uint32_u *)local_718 = 0;
                                        goto L_b51;
                                    }
                                }
                                if ((uint8_t)sub_1452975d0(v36) != 0) {
                                    if (*(uint32_u *)&local_5b8[4] == 0) {
                                        v64 = a1->f0x2ff0_32;
                                        if (v64 != 0) {
                                            v65 = (uint64_t)local_5b0;
                                            v66 = (uint64_t)v64 * 184;
                                            do {
                                                sub_1456c2500(v65);
                                                v65 = v65 + 184;
                                                v66 = v66 - 184;
                                            } while (v66 != 0);
                                        }
                                        a1 = (struct s_1452967d0_0 *)local_720;
                                        *(uint32_u *)&local_5b8[4] = v64;
                                    }
                                    *(uint64_u *)&local_700[32] = (((uint64_t)(sub_14046e350(local_5b0 + *(uint64_u *)&local_700[16], v36))) & 0xffffffffffffff00) | 1;
                                }
                            }
                        L_b51:
                            sub_14046d2f0(a1, v36, local_6c8, *(uint32_u *)local_700, (uint32_t)v56, (uint32_t)v11, *(uint32_u *)(local_710 + 48));
                        L_b34:
                            if ((*(uint8_t *)local_718 & 1) == 0 || (*(uint8_t *)&local_700[24] & 1) != 0) goto continue_b45;
                            if ((uint8_t)sub_1452975d0(v36) != 0) {
                                v67 = sub_140f5ce40(a1, (uint32_t)v11);
                                *(uint32_u *)local_718 = (uint8_t)v67 != 0 ? 0 : (uint32_t)(uint8_t)*(uint32_u *)local_718;
                                *(uint64_u *)&local_700[24] = 1;
                            }
                        }
                    }
                }
            continue_b45:
                v11 = v11 + 1;
            } while (v11 < a1->f0x414c_32);
            a2 = (struct s_1452967d0_1 *)local_710;
            if (__builtin_expect(!!(((uint8_t)*(uint32_u *)local_718 & *(uint8_t *)&local_700[24] & 1) != 0), 0)) {
                v68 = *(uint64_u *)&local_700[32];
                if ((v68 & 1) != 0) {
                    if (*(uint32_u *)&local_5b8[4] != 0) {
                        v69 = 0;
                        v70 = 0;
                        do {
                            v71 = v69 * 184 + (uint64_t)local_550;
                            for (;;) {
                                if (*(uint64_u *)(v71 - 96) == 0 || *(uint64_u *)(v71 - 88) == 0 || *(uint64_u *)(v71 - 80) == 0) goto continue_b74;
                                if ((uint8_t)sub_14535e590(*(uint16_u *)(v71 - 48)) == 0) goto continue_b74;
                                v72 = *(ptr_u *)(v71 - 40);
                                if (v72 != NULL) {
                                    if ((uint8_t)sub_14526ac00(*(uint64_u *)v72) == 0) goto continue_b74;
                                }
                                v73 = *(ptr_u *)(v71 - 32);
                                if (v73 != NULL) {
                                    if ((uint8_t)sub_14526ac00(*(uint64_u *)v73) == 0) goto continue_b74;
                                }
                                if (*(uint32_u *)(v71 + 44) != 0) {
                                    if ((uint8_t)sub_14056e490(v71 + 40) == 0) goto continue_b74;
                                }
                                if (*(uint32_u *)(v71 + 4) == 0) break;
                                if ((uint8_t)sub_14056e490(v71) != 0) break;
                            continue_b74:
                                v69 = v69 + 1;
                                if (v69 >= *(uint32_u *)&local_5b8[4]) {
                                    a1 = (struct s_1452967d0_0 *)local_720;
                                    if ((v70 & 1) != 0) goto L_b61;
                                    goto L_b57;
                                }
                                v71 = v71 + 184;
                            }
                            v69 = v69 + 1;
                            v70 = 1;
                        } while (v69 < *(uint32_u *)&local_5b8[4]);
                        a1 = (struct s_1452967d0_0 *)local_720;
                        goto L_b61;
                    }
                }
            L_b57:
                v74 = sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint128_u *)&local_678[12] = 0;
                *(uint128_t *)local_678 = 0;
                *(uint64_u *)&local_678[28] = 5;
                *(uint64_u *)&local_678[36] = 0;
                sub_14540ab70(local_648);
                *(uint128_u *)&local_648[8] = 0;
                *(uint32_u *)&local_648[24] = 0xffffffff;
                *(v256_u *)&local_648[32] = v256(0, 0, 0, 0);
                *(v256_u *)&local_648[48] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_648[80] = 3;
                *(uint8_t *)&local_648[84] = 0;
                *(v256_u *)&local_648[88] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_648[120] = 3;
                *(uint8_t *)&local_648[124] = 0;
                *(uint64_u *)&local_648[128] = 0;
                sub_14537b1c0(local_648, 7);
                if ((uint8_t)sub_14046d070(v74 + 0x6e40, local_678) != 0) {
                    if (*(uint32_u *)&local_5b8[4] == 0) {
                        sub_1456c2640(local_5b8, *(uint32_u *)(local_720 + 0x2ff0));
                    }
                    sub_14046e350(local_5b0 + (uint64_t)((uint32_t)sub_14046c730(*(uint64_u *)&local_678[16]) - 1) * 184, local_678);
                    v68 = 1;
                    sub_14094b3d0(local_678);
                } else {
                    sub_14094b3d0(local_678);
                }
                a1 = (struct s_1452967d0_0 *)local_720;
            L_b61:
                if ((v68 & 1) != 0) {
                    sub_14046d760(a1, local_5b8);
                }
            }
        }
        if (local_721 != 0) {
            a1->f0x42a0_32 = a2->f0x18c_32;
        }
        v75 = *(uint32_u *)&local_5b8[4];
        if (v75 != 0) {
            v76 = (uint64_t)local_5b0;
            v77 = (uint64_t)v75 * 184;
            for (;;) {
                sub_14094b3d0(v76);
                v76 = v76 + 184;
                v78 = v77 - 184;
                if (v77 == 184) break;
                v77 = v78;
            }
        }
    }
    return;
}

int8_t sub_1452975b0(uint32_t a1, uint32_t a2)
{
    return a2 == a1;
}

int32_t sub_1452975c0(struct s_144f872a0_0 *a1, uint32_t a2)
{
    int32_t v1;

    v1 = a2 + 1;
    if (v1 < 6) {
        return sub_144f872a0(a1, (uint32_t)v1);
    }
    return 0;
}

int8_t sub_1452975d0(struct s_1452975d0_0 *a1)
{
    struct s_1452975d0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t v4;

    if (a1->f0x0_64 == 0) {
        return 0;
    }
    if (a1->f0x8_64 == 0) {
        return 0;
    }
    v1 = (struct s_1452975d0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = VCALL(v1, 1)(v1, 0xa47eab50);
    if ((uint8_t)v2 == 0) {
        if (__builtin_expect(!!((a1->f0x28_8 & 1) == 0), 1)) {
            v3 = (uint32_t)(sub_14046c730(v1) - 1);
            return sub_1452975b0(v3, *(uint32_u *)(a1->f0x8_64 + 372));
        }
        v4 = 1;
    } else {
        v4 = 0;
    }
    return v4;
}

void *sub_145297640(void *a1, uint32_t a2, struct s_145297640_2 *a3, void *a4)
{
    void *v1;
    struct s_145297640_32 *v2;
    uint8_t local_120[264];

    if (__builtin_expect(!!(a3 != NULL && a3->f0x15d_8 != 0), 0)) {
        v1 = *(ptr_u *)(a1 + (uint64_t)a2 * 184 + 9776);
        if (v1 != a3) {
            memcpy(local_120, a4, 264);
            v2 = (struct s_145297640_32 *)sub_140a05e00(v1, a3, local_120);
            if (v2 != NULL) {
                return v2->f0x30_16 == 0 ? (void *)v2 : NULL;
            }
        }
    }
    return NULL;
}

int32_t sub_1452976c0(struct s_1452976c0_0 *a1, struct s_1452976c0_1 *a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_1452976c0_32 *v2, *v13, *v14, *v19;
    uint16_t v3;
    bool v4;
    uint32_t v5, v7, v9, v16;
    struct s_1452976c0_33 *v6;
    struct s_1452976c0_34 *v8;
    uint64_t v10, v11, v15, v17, v18, v20, v21;
    struct s_1452976c0_1 *v12;

    v1 = a5;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0xffffffff;
    }
    v2 = (struct s_1452976c0_32 *)a2->f0x88_64;
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = v2->f0x8_16;
    v4 = v1 > 2;
    if (v4) {
        v5 = v2->f0x10_32;
        if ((uint8_t)sub_144ebc240(v3, v5) != 0) {
            return 0xffffffff;
        }
    }
    if (v3 == 0) {
        return 0xffffffff;
    }
    if ((uint8_t)sub_144ebc830(a1, a2, a3) != 0) {
        if ((uint8_t)sub_144ebc240(v3, v2->f0x10_32) != 0) {
            v6 = (struct s_1452976c0_33 *)sub_144ebca30(a1, a2, 0, 0);
            if (v6 == NULL) {
                return 0xffffffff;
            }
            v7 = v6->f0x8_32;
            if ((int32_t)v7 < 0 || v7 >= v3) {
                return 0xffffffff;
            }
            if (!(*(float_u *)(v2->f0x0_64 + (int64_t)(int32_t)v7 * 80 + 16) > 0.0f)) {
                return 0xffffffff;
            }
            return (uint64_t)v7;
        }
    }
    v8 = (struct s_1452976c0_34 *)sub_144ebca30(a1, a2, 0, 0);
    if (v8 != NULL) {
        v9 = v8->f0x8_32;
        if (__builtin_expect(!!((int32_t)v9 > -1), 0)) {
            v10 = sub_144ebc240(v3, v2->f0x10_32);
            if (v9 < v3 && (uint8_t)v10 != 0) {
                if (*(float_u *)(v2->f0x0_64 + (int64_t)(int32_t)v9 * 80 + 16) > 0.0f) {
                    return 0xffffffff;
                }
            }
        }
    }
    if (__builtin_expect(!!(v3 == 1), 0)) {
        if ((uint8_t)sub_14046d250(v2->f0x0_64, 1, 0, a4)   != 0) {
            v11 = 0;
        } else {
            v11 = -(uint32_t)(uint8_t)sub_144ebc240(v2->f0x8_16, v2->f0x10_32);
        }
    } else {
        v12 = (struct s_1452976c0_1 *)a1->f0x210_64;
        if (__builtin_expect(!!(v12 == a2), 1)) {
            v13 = (struct s_1452976c0_32 *)v12->f0x88_64;
            if ((uint8_t)sub_14046d250(v13->f0x0_64, v13->f0x8_16, a1->f0x218_32, a4)   != 0) {
                return (uint64_t)a1->f0x218_32;
            }
        }
        a1->f0x210_64 = 0;
        a1->f0x218_64 = 0xffffffff;
        sub_144e52400(&g_146df5b88, a1->f0x220_32);
        if (__builtin_expect(!!(v4), 0)) {
            v14 = (struct s_1452976c0_32 *)a2->f0x88_64;
            v15 = 0xffffffff;
            v11 = sub_14046e840(v14, a4, v15);
        } else {
            v16 = v2->f0x10_32;
            if (v16 > 7) {
                return 0xffffffff;
            }
            v17 = *(int32_u *)(g_14675681c + ((uint64_t)v16 << 2)) + (uint64_t)g_14675681c;
            switch ((uint64_t)v16) {
            case 0: case 1:
                v18 = (uint32_t)sub_14046e190(a1, a2);
                v19 = (struct s_1452976c0_32 *)a2->f0x88_64;
                v11 = sub_14046e840(v19, a4, v18);
                break;
            case 2: case 3:
                v20 = 0;
                v11 = sub_14046e0f0(a1, a2, a4, v20);
                break;
            case 4: case 5:
                v21 = (v17 & 0xffffffffffffff00) | 1;
                v11 = sub_14046e0f0(a1, a2, a4, v21);
                break;
            case 6: case 7:
                v11 = sub_14046ea60(a1, a2, a4);
                break;
            default:
                __unreachable();
            }
        }
        if ((int32_t)v11 >= 0) {
            a1->f0x210_64 = (uint64_t)a2;
            a1->f0x218_32 = v11;
        }
    }
    return v11;
}

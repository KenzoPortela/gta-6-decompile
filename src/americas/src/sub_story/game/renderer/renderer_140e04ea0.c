#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_14032a110.h"
#include "americas/src/sub_story/game/audio/audio_14032a440.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/network/network_1407dddb0.h"
#include "americas/src/sub_story/game/script/script_14080e010.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c860.h"
#include "americas/src/sub_story/game/task/ai_14172eb40.h"
#include "americas/src/sub_story/game/task/ai_14172ef40.h"
#include "americas/src/sub_story/game/network/network_141dfc850.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d8b0.h"
#include "americas/src/sub_story/game/task/ai_142d07810.h"
#include "americas/src/sub_story/game/task/ai_1438ad4f0.h"
#include "americas/src/sub_story/game/peds/peds_143d48880.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/peds/peds_144fdec40.h"
#include "americas/src/sub_story/game/audio/audio_1451e71e0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/peds/peds_145718c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145719780.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/scene/scene_145866450.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc3ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb75e0.h"
#include "americas/src/sub_story/game/network/network_145efd520.h"

int8_t sub_140e04ea0(struct s_140e04ea0_0 *a1, struct s_140e04ea0_1 *a2)
{
    void *v1, *v8, *v53;
    struct s_140e04ea0_32 *v2;
    uint128_t v3, v4, v5, v7;
    float v6, v14;
    struct s_140e04ea0_33 *v9;
    bool v10;
    uint32_t v11, v12, v15, v16, v17, v19, v22, v23, v25, v27, v29, v32, v33, v36, v38, v39, v40, v41,
        v42, v44, v46, v47, v48, v52, v68;
    uint8_t v13, v24, v34, v58, v59, v60, v61, v64, v65, v66, v67;
    uint64_t v18, v20, v26, v28, v30, v31, v35, v43, v49, v50, v54, v55;
    struct s_140e04ea0_34 *v21;
    int32_t v37, v45, v51;
    uint16_t v56, v57, v62, v63;
    uint8_t local_c0[16];
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;

    if ((a1->f0x298_8 & 0x40) == 0 && a1->f0x26c_32 == a2->f0x20_32) {
        return 0;
    }
    sub_14172f2e0(a1->f0x224_32, a1->f0x228_64);
    a1->f0x29c_32 = 0;
    sub_144ebabe0(&local_68);
    v1 = (void *)a2 + 16;
    v2 = *(ptr_u *)&g_14a4b9c50;
    v3 = v_fsub32x4(*(uint128_t *)v1, local_68);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (v2 == NULL) {
        v6 = 0.0f;
    } else {
        v6 = v2->f0x11c_f32;
    }
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v9 = (struct s_140e04ea0_33 *)sub_140e942c0(v8);
    v10 = v9 == NULL;
    if (v10) {
        v11 = a1->f0x29c_32;
        v12 = 0;
        v13 = 0;
    } else {
        v11 = a1->f0x29c_32;
        if (((uint8_t)v9->f0x190_32 & 0x10) != 0) {
            v12 = 0x4000;
            v13 = 1;
        } else {
            v12 = 0;
            v13 = 0;
        }
    }
    v14 = v6 * v6;
    v15 = (v11 & 0xffffbfff) | v12;
    a1->f0x29c_32 = v15;
    a1->f0x298_32 = a1->f0x298_32 & 0xffbffeff;
    if (__builtin_expect(!!(a1->f0x2c4_8 != 0), 0)) {
        v16 = (v15 & 0xffffdfff) | ((uint32_t)(as_f32((uint32_t)v7) > v14) << 13);
        a1->f0x29c_32 = v16;
        v17 = v16;
    } else {
        if (__builtin_expect(!!((!(as_f32((uint32_t)v7) > v14) | v13) == 0), 1)) {
            return 0;
        }
        v17 = v15;
    }
    a1->f0x26c_32 = a2->f0x20_32;
    *(uint128_t *)((void *)a1 + 560) = *(uint128_t *)v1;
    a1->f0x280_8 = a2->f0x4_8;
    if (!v10) {
        v18 = sub_145718db0(v9->f0x88_64);
        if (__builtin_expect(!!(v18 != 0 && !((v17 >> 14) & 1)), 0)) {
            a1->f0x29c_32 = *(uint8_t *)v18 == 0 ? v17 & 0xffff3fff : v17 | 0x8000;
        }
    }
    if ((uint8_t)(*(uint8_t *)(v8 + 250) - 12) < 3) {
        v19 = (uint32_t)sub_14582c9f0(*(uint32_u *)(v8 + 156));
        if (__builtin_expect(!!(!v10), 0)) {
            if ((uint8_t)sub_140e05560(*(uint64_u *)(v8 + 32)) != 0) {
                v20 = sub_145719780(v9);
                a1->f0x29c_32 = ((uint32_t)(uint8_t)v20 << 19) | (a1->f0x29c_32 & 0xfff7ffff);
            }
        }
    } else {
        v19 = 1;
    }
    v21 = (struct s_140e04ea0_34 *)sub_145718ea0(a1);
    a1->f0x29e_8 = a1->f0x29e_8 & 0xfe;
    if (__builtin_expect(!!(!(as_f32((uint32_t)v7) > v14)), 0)) {
        if ((a1->f0x298_8 & 1) == 0) {
            v22 = a2->f0x4_32 * v19;
            v23 = v19 * a2->f0x0_32;
            if (a1->f0x2c4_8 != 0) {
                v24 = v22;
                v25 = v23;
            } else if ((uint8_t)sub_140e05530(*(uint64_u *)(v8 + 32)) != 0) {
                v24 = v22;
                v25 = v23;
            } else {
                v26 = sub_140f6c860(a1, 0, 0, 0);
                sub_140e05650(v8, local_c0, &local_b0, &local_ac);
                v27 = *(uint32_u *)local_c0;
                if (v27 == 0) {
                    v28 = __clobbered_rcx;
                } else {
                    v29 = local_ac + v27;
                    if (v29 > 1) {
                        if ((uint8_t)v26 != 0) {
                            v30 = *(uint64_u *)&g_146df5b88;
                            v28 = v30 >> 32;
                            v31 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + v28;
                            *(uint64_u *)&g_146df5b88 = v31;
                            if (__builtin_expect(!!(local_b0 != 0), 0)) {
                                v25 = ((uint64_t)v23 & 0xffffffffffffff00) | (uint8_t)(0.75f > (float)(int32_t)((uint32_t)v31 & 0x7fff) * 3.051851e-5f);
                                goto L_b43;
                            }
                            v32 = 0;
                            v25 = ((uint64_t)v23 & 0xffffffffffffff00) | 1;
                            v24 = v32;
                            goto L_b25;
                        }
                        v33 = local_b0;
                        v34 = v27 < 5;
                        v25 = ((uint64_t)v23 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v23 - ((((uint8_t)v23 & 0xfe) != 0) & v34));
                        if (v33 == 0) {
                            v35 = ((uint64_t)v27 & 0xffffffffffffff00) | v34;
                            v36 = (v35 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v25 != 0);
                            v25 = v25;
                            v24 = v36;
                            goto L_b25;
                        }
                        v37 = v33;
                        v38 = (uint8_t)v22;
                        v39 = v37 > (int32_t)(v38 - (uint8_t)v25) ? v38 : 1;
                        v24 = v39;
                        goto L_b25;
                    }
                    v28 = v29;
                }
                v40 = local_b0;
                if (v40 == 0) {
                    if ((uint8_t)v26 != 0) {
                        v41 = 0;
                        v25 = ((uint64_t)v23 & 0xffffffffffffff00) | 1;
                        v24 = v41;
                        goto L_b25;
                    }
                    v42 = 0;
                    v43 = v27;
                    v44 = (v43 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v42 != 0);
                    v25 = v42;
                    v24 = v44;
                    goto L_b25;
                }
                if (__builtin_expect(!!((uint8_t)v26 == 0), 0)) {
                    v25 = 0;
                    v45 = v40;
                    v46 = (uint8_t)v22;
                    v47 = v45 > (int32_t)(v46 - (uint8_t)v25) ? v46 : 1;
                    v24 = v47;
                    goto L_b25;
                }
                v25 = 0;
            L_b43:
                if (v27 < 3) {
                    v48 = (v28 & 0xffffffffffffff00) | 1;
                    v24 = v48;
                } else {
                    v49 = *(uint64_u *)&g_146df5b88;
                    v50 = (uint64_t)(uint32_t)v49 * 0x5cdcfaa7 + (v49 >> 32);
                    *(uint64_u *)&g_146df5b88 = v50;
                    v51 = (uint32_t)v50 & 0x7fff;
                    v52 = ((uint64_t)(uint32_t)v51 & 0xffffffffffffff00) | (uint8_t)(0.75f > (float)v51 * 3.051851e-5f);
                    v24 = v52;
                }
            }
        L_b25:
            if (__builtin_expect(!!((v24 | (uint8_t)v25) != 0), 1)) {
                a1->f0x29e_8 = a1->f0x29e_8 | 1;
                v53 = *(ptr_u *)&g_14ab56e38;
                if (v53 != NULL) {
                    if (v21 != NULL) {
                        local_a8 = *(uint128_t *)(v53 + 112);
                        sub_144dc3790(&local_a8, local_78);
                        if ((uint8_t)sub_142d084f0(v21->f0x68_64, local_78) != 0) {
                            sub_14172ef20(local_c0);
                            v54 = ((uint64_t)local_78 & 0xffffffffffffff00) | 1;
                            v55 = VCALL(v21, 40)(v21);
                            goto L_b57;
                        }
                    }
                    v54 = (uint32_t)sub_140f6c860(a1, 0, 0, 0);
                } else {
                    v54 = 0;
                }
                sub_14172ef20(local_c0);
                if (__builtin_expect(!!(v21 != NULL), 0)) {
                    v55 = VCALL(v21, 40)(v21);
                } else {
                    v55 = 0;
                }
            L_b57:
                *(uint64_u *)local_c0 = v55;
                if (v24 == 0) {
                    sub_140e054f0((void *)a1 + 24);
                } else {
                    *(uint8_t *)&local_c0[9] = v24;
                    *(uint8_t *)&local_c0[8] = 0;
                    *(uint8_t *)&local_c0[10] = a1->f0x2c4_8 != 0 ? (uint32_t)((uint8_t)(v54 << 2) | 2) : (uint32_t)(uint8_t)((uint8_t)(v54 << 1) + 2);
                    v56 = *(uint16_u *)&local_c0[12];
                    *(uint16_u *)&local_c0[12] = 4000;
                    v57 = *(uint16_u *)&local_c0[14];
                    v58 = *(uint8_t *)&local_c0[8];
                    v59 = *(uint8_t *)&local_c0[9];
                    v60 = *(uint8_t *)&local_c0[10];
                    v61 = *(uint8_t *)&local_c0[11];
                    *(uint64_u *)local_88 = *(uint64_u *)local_c0;
                    *(uint8_t *)&local_88[8] = v58;
                    *(uint8_t *)&local_88[9] = v59;
                    *(uint8_t *)&local_88[10] = v60;
                    *(uint8_t *)&local_88[11] = v61;
                    *(uint16_u *)&local_88[12] = v56;
                    *(uint16_u *)&local_88[14] = v57;
                    ((void (*)(FD_ANYARGS))sub_143d5b2e0)((void *)a1 + 24, local_88, v58, v59);
                }
                if ((uint8_t)v25 == 0) {
                    sub_140e054f0((void *)a1 + 280);
                } else {
                    *(uint8_t *)&local_c0[9] = v25;
                    *(uint8_t *)&local_c0[8] = 1;
                    *(uint8_t *)&local_c0[10] = a1->f0x2c4_8 != 0 ? (uint32_t)(uint8_t)(((uint8_t)v54 << 2) + 4) : 2;
                    *(uint16_u *)&local_c0[12] = 1000;
                    v62 = *(uint16_u *)&local_c0[12];
                    v63 = *(uint16_u *)&local_c0[14];
                    v64 = *(uint8_t *)&local_c0[8];
                    v65 = *(uint8_t *)&local_c0[9];
                    v66 = *(uint8_t *)&local_c0[10];
                    *(uint64_u *)local_98 = *(uint64_u *)local_c0;
                    v67 = *(uint8_t *)&local_c0[11];
                    *(uint8_t *)&local_98[8] = v64;
                    *(uint8_t *)&local_98[9] = v65;
                    *(uint8_t *)&local_98[10] = v66;
                    *(uint8_t *)&local_98[11] = v67;
                    *(uint16_u *)&local_98[12] = v62;
                    *(uint16_u *)&local_98[14] = v63;
                    ((void (*)(FD_ANYARGS))sub_143d5b2e0)((void *)a1 + 280, local_98, v64, v65);
                }
            } else {
                sub_140e054f0((void *)a1 + 24);
                sub_140e054f0((void *)a1 + 280);
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_145718d10(a1, v21) != 0), 0)) {
        sub_1458664b0(a1->f0x8_64, a1->f0x2c4_8, 1);
    }
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        sub_140e05ef0(v8, VCALL(v21, 40)(v21));
        v68 = 0;
    } else {
        v68 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x27c_32 = v68;
    sub_140e05580(a1);
    sub_14172f240(a1, 1);
    return 1;
}

void sub_140e054f0(struct s_140e054f0_0 *a1)
{
    sub_14172f280(a1, 1);
    sub_145309ff0(a1, 1);
    a1->f0x9c_32 = 0;
    a1->f0x34_32 = 0;
    a1->f0xe4_32 = 0;
    return;
}

int8_t sub_140e05530(struct s_140e05530_0 *a1)
{
    uint8_t v1;

    if ((uint8_t)sub_144fc6490(a1->f0x5c_32) == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x60_64 == 0x49bcb0cd2d5cee43;
    }
    return v1;
}

int8_t sub_140e05560(struct s_140e05560_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x60_64 == 0xfc6d3606fce5c4b4;
}

void sub_140e05580(struct s_140e05580_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;
    struct s_140e05580_32 *v4;
    struct s_140e05580_33 *v5;
    uint32_t v6;
    uint16_t v7;
    uint8_t local_48[12];
    uint8_t local_38[32];

    v1 = a1->f0x8_64;
    v2 = (uint8_t)sub_145efd520(a1);
    if (v2 == -1) {
        return;
    }
    v3 = v1 & 0xfffffffffffffff0;
    v4 = (struct s_140e05580_32 *)sub_144eb0080(*(uint32_u *)(v3 + 156));
    if (v4 != NULL && v4->f0x58_64 != 0) {
        return;
    }
    v5 = *(ptr_u *)(v3 + 32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = v5->f0x178_16;
        if (((v7 <= (int32_t)v2) | ((v2 < 0) | (v7 == 0))) != 0) {
            v6 = 0;
        } else {
            v6 = *(uint32_u *)(v5->f0x170_64 + ((uint64_t)(uint32_t)v2 << 2));
        }
    }
    if ((uint8_t)sub_14080e010(v6, 1) != 0) {
        *(ptr_u *)local_38 = local_48;
        *(ptr_u *)&local_38[8] = (void *)sub_143d489b0;
        *(uint64_u *)local_48 = v3;
        *(uint32_u *)&local_48[8] = v6;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_38);
    }
    return;
}

void sub_140e05650(struct s_140e05650_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_140e05650_32 *v1;
    struct s_140e05650_33 *v2;
    uint32_t v3;
    void *v4, *v10;
    uint64_t v5, v6, v9;
    struct s_140e05650_34 *v7;
    uint16_t v8;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    v1 = (struct s_140e05650_32 *)sub_144eb0080(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140e05650_33 *)v1->f0x58_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x14_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x18_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v4 + v6);
        if (v7 == NULL) goto continue_b15;
        v8 = v7->f0x58_32;
        v9 = sub_1453b7c60(v7);
        if ((v8 >> 11) & 1) {
            if ((uint8_t)v9 != 0) {
                v10 = a2;
            } else if ((uint8_t)sub_1453b7c50(v7) != 0) {
                v10 = a2;
            } else if ((v7->f0x70_8 & 0x40) == 0) {
                v10 = a3;
            } else {
                v10 = a2;
            }
        } else if ((uint8_t)v9 != 0) {
            v10 = a4;
        } else {
            if ((uint8_t)sub_1453b7c50(v7) == 0 && (v7->f0x70_8 & 0x40) == 0) goto continue_b15;
            v10 = a4;
        }
        *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
    continue_b15:
        v6 = v6 + 8;
    } while (v5 != v6);
    return;
}

uint64_t sub_140e05720(void *a1, uint128_t a2)
{
    uint32_t v1, v2, v4, v18, v20, v22;
    bool v3, v19, v24, v28;
    uint128_t v5, v11, v12, v13, v14;
    uint64_t v6, v8, v16, v17;
    void *v7, *v10;
    float v9, v15;
    uint64_t v21, v23, v25, v26, v27;
    uint8_t local_88[16];

    v1 = *(uint32_u *)&g_149e43138;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&g_149e43138, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e43104;
            if (v4 == 0) {
                v5 = 0x7f7fffff;
                v6 = 0;
            } else {
                v7 = *(ptr_u *)&g_149e43108;
                v8 = 0;
                v9 = 3.4028235e38f;
                v6 = 0;
                do {
                    v10 = *(ptr_u *)(g_149e42688 + ((uint64_t)*(uint8_t *)(v7 + v8) << 3));
                    VCALL(v10, 12)(v10, local_88);
                    v11 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)a1);
                    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = f32_min_x86(as_f32((uint32_t)v14), v9);
                    v5 = insert128(v14, as_u32(v15), 0, 32);
                    v6 = v9 > as_f32((uint32_t)v14) ? (uint64_t)v10 : v6;
                    v8 = v8 + 1;
                    v9 = v15;
                } while (v4 != v8);
            }
            v16 = ((uint8_t)(v_fcmp_olt32x4(0, a2) & v_fcmp_olt32x4(insert128(a2, as_u32(as_f32((uint32_t)a2) * as_f32((uint32_t)a2)), 0, 32), v5)) & 1) == 0 ? v6 : 0;
            sub_140323580(&g_149e43138);
            return v16;
        }
        v17 = v1;
        v18 = atomic_cas32((uint64_t)&g_149e43138, v1, v1 + 256);
        v19 = v1 == v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)*(uint64_u *)&g_149e43140 >> 7) & 0xffffff;
        if (v20 != 0) {
            v21 = *(uint64_u *)&g_149e43140;
            v22 = v20;
            for (;;) {
                if (__builtin_expect(!!(v21 < 4294967296), 0)) {
                    pause();
                    v21 = *(uint64_u *)&g_149e43140;
                } else {
                    v23 = atomic_cas64((uint64_t)&g_149e43140, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                    v24 = v21 == v23;
                    v25 = v24 ? v21 : v23;
                    if (v21 == v25) goto L_b17;
                    v21 = v25;
                }
                if (v22 == 1) break;
                v22 = v22 - 1;
            }
        }
        v26 = *(uint64_u *)&g_149e43140;
        do {
            *(uint64_u *)local_88 = v26;
            for (; v26 <= 4294967295; v26 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180(&g_149e43140, 1, local_88) != 0) goto L_b17;
            }
            v27 = atomic_cas64((uint64_t)&g_149e43140, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
            v28 = v26 == v27;
            v26 = v28 ? v26 : v27;
        } while (*(uint64_u *)local_88 != (uint64_t)v26);
    L_b17:
        v1 = v17;
    }
}

void sub_140e05910(struct class_14651a0e0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v10, v12;
    struct s_140e05910_32 *v2;
    void *v6;
    struct s_140e05910_33 *v7;
    struct s_140e05910_34 *v8;
    struct s_140e05910_35 *v11;
    uint8_t local_30[8];
    uint8_t local_28[32];

    v1 = a1->f0x150_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9ec8f0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 != NULL) {
        v7 = (struct s_140e05910_33 *)sub_1407dddb0(*(uint64_u *)(v6 + v3 * v2->f0x8_32 + 64));
        if (v7 != NULL && (uint8_t)(v7->f0xfa_8 - 12) <= 2) {
            v8 = *(ptr_u *)&g_14abbe8c8;
            v9 = (uint32_t)(((uint64_t)v7 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
            v11 = *(ptr_u *)&g_14a02ceb0;
            *(uint8_t *)(v11->f0x0_64 + (a1->f0x14c_32 & 0x1ffff) * v11->f0x8_32 + 101) = 1;
            v12 = a1->f0x14c_32;
            *(uint32_u *)local_30 = v10;
            *(ptr_u *)local_28 = local_30;
            *(ptr_u *)&local_28[8] = (void *)sub_1438adfc0;
            *(ptr_u *)&local_28[16] = (void *)sub_14236c450;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            *(uint32_u *)&local_30[4] = v12;
            sub_1402e5b80(4, local_28);
        }
    }
    return;
}

void sub_140e05a20(uint64_t a1, void *a2)
{
    struct s_140e05a20_32 *v1;

    *(uint32_u *)a2 = 0;
    v1 = (struct s_140e05a20_32 *)sub_140e942c0(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    sub_14285fca0(v1->f0x80_64, v1->f0x194_16, a2); return;
}

int8_t sub_140e05a60(struct s_140e05a60_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_140baeff0_1 *v1;
    uint8_t v2;
    struct s_140e05a60_32 *v3;
    struct s_140e05a60_33 *v4;
    uint64_t v5, v7;
    uint128_t v6;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[16];
    uint128_t local_60;
    uint8_t local_50[32];

    v1 = (struct s_140baeff0_1 *)sub_144fdec40(a1->f0xc0_64, a1->f0xc8_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    if (a1->f0x10_32 != a3) {
        return 0;
    }
    if ((uint32_t)sub_1451e71e0(a1) != a3) {
        v2 = 0;
    } else {
        v3 = (struct s_140e05a60_32 *)a1->f0x48_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = NULL;
        } else {
            v4 = (struct s_140e05a60_33 *)v3->f0x18_64;
        }
        sub_140baeff0(local_50, v1, a2);
        sub_144ebb7c0(&local_60, *(uint32_u *)&g_14ab5cdd0, *(uint32_u *)&g_14ab5cdd4, 0);
        v5 = sub_14032a160(a1->f0xc8_32);
        sub_14032a440(v4->f0x74_32, v4->f0x78_64, local_70, (uint32_t)v5, a3);
        local_98 = *(uint128_u *)&local_50[16];
        v6 = local_60;
        local_88 = v6;
        v7 = sub_14032a3b0(&local_98, &local_88, local_70);
        v2 = (uint8_t)v7 ^ 1;
    }
    return v2;
}

void *sub_140e05b60(uint64_t a1, uint32_t a2)
{
    int32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16;
    void *v2, *v10;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_14a4acac0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a4acac8;
    v3 = v1 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = v2 + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != a2) goto continue_140e05be6;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return NULL;
                }
                return (void *)(a1 + ((uint64_t)*(uint32_u *)(v2 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20) << 6));
            continue_140e05be6:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            return NULL;
        }
        v8 = v9 + 1;
    }
}

uint64_t sub_140e05c40(void *a1, uint64_t a2, uint8_t a3, float a4)
{
    uint32_t v1, v2, v4, v21, v23, v25;
    bool v3, v22, v27, v31;
    uint64_t v5, v8, v20;
    void *v6;
    float v7, v9;
    uint8_t v10;
    struct s_140e05c40_32 *v11;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19;
    int64_t v24, v26, v28, v29, v30;
    uint8_t local_d9;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;

    local_d9 = a3;
    *(uint64_u *)&local_d8[24] = a2;
    v1 = *(uint32_u *)&g_149e43138;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&g_149e43138, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e43114;
            if (v4 == 0) {
                v5 = 0;
            } else {
                v6 = *(ptr_u *)&g_149e43118;
                v7 = a4 * a4;
                v8 = 0;
                v9 = 3.4028235e38f;
                v10 = 0;
                v5 = 0;
                for (;;) {
                    v11 = *(ptr_u *)(g_149e42688 + ((uint64_t)*(uint8_t *)(v6 + v8) << 3));
                    local_a8 = *(uint128_t *)a1;
                    sub_145718ff0(v11, local_d8, &local_a8);
                    local_b8 = *(uint128_t *)a1;
                    if ((uint8_t)sub_142d084f0(v11->f0x68_64, &local_b8) != 0) break;
                    v12 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)a1);
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v15) > v7) goto continue_b25;
                    v16 = rsqrtps(v15);
                    v17 = *(uint64_u *)*(uint64_u *)&local_d8[24];
                    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
                    v19 = v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 6, 4), v_shuffle64x2(v17, v17, 0, 0));
                    if ((uint8_t)!(0.0f > as_f32((uint32_t)v19) - as_f32((uint32_t)v_shuffle32x4(v19, v19, 3, 3, 7, 7))) == local_d9) {
                        v5 = (v10 & 1) == 0 ? (uint64_t)v11 : v5;
                    } else if (v9 > as_f32((uint32_t)v15)) {
                        v9 = as_f32((uint32_t)v15);
                        v10 = 1;
                        v5 = (uint64_t)v11;
                    }
                continue_b25:
                    v8 = v8 + 1;
                    if (v4 == v8) {
                        sub_140323580(&g_149e43138);
                        return v5;
                    }
                }
                v5 = (uint64_t)v11;
            }
            sub_140323580(&g_149e43138);
            return v5;
        }
        v20 = v1;
        v21 = atomic_cas32((uint64_t)&g_149e43138, v1, v1 + 256);
        v22 = v1 == v21;
        if (v1 != v21) {
            v1 = v22 ? v20 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)*(uint64_u *)&g_149e43140 >> 7) & 0xffffff;
        if (v23 != 0) {
            v24 = *(uint64_u *)&g_149e43140;
            v25 = v23;
            for (;;) {
                if (__builtin_expect(!!(v24 < 4294967296), 0)) {
                    pause();
                    v24 = *(uint64_u *)&g_149e43140;
                } else {
                    v26 = atomic_cas64((uint64_t)&g_149e43140, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                    v27 = v24 == v26;
                    v28 = v27 ? v24 : v26;
                    if (v24 == v28) goto L_b17;
                    v24 = v28;
                }
                if (v25 == 1) break;
                v25 = v25 - 1;
            }
        }
        v29 = *(uint64_u *)&g_149e43140;
        do {
            *(uint64_u *)local_d8 = v29;
            for (; v29 <= 4294967295; v29 = *(uint64_u *)local_d8) {
                if ((uint8_t)sub_140006180(&g_149e43140, 1, local_d8) != 0) goto L_b17;
            }
            v30 = atomic_cas64((uint64_t)&g_149e43140, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
            v31 = v29 == v30;
            v29 = v31 ? v29 : v30;
        } while (*(uint64_u *)local_d8 != (uint64_t)v29);
    L_b17:
        v1 = v20;
    }
}

void sub_140e05ef0(struct s_140e9aa80_0 *a1, uint64_t a2)
{
    struct s_140e05ef0_32 *v1;
    uint32_t v2, v5, v6, v9, v11, v14, v15, v18, v20, v21, v22, v24, v25, v26, v29, v32, v33, v36, v38,
        v39, v40, v43, v48, v50, v51, v54, v56, v57, v58, v59, v60, v61, v65, v68, v69, v74, v76, v78;
    uint64_t v3, v7, v8, v23, v27, v28, v41, v45, v62, v66, v71, v72, v73, v75;
    struct s_140e05ef0_33 *v4;
    void *v10, *v16, *v19, *v30, *v34, *v37, *v42, *v44, *v46, *v47, *v49, *v52, *v55, *v63, *v64, *v67,
        *v70, *v77;
    uint128_t v12, v13, v17, v31, v35, v53;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[17];

    local_80 = a2;
    v1 = (struct s_140e05ef0_32 *)sub_140e942c0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140004b40(&g_1478b11d8);
    v2 = *(uint32_u *)v1->f0x88_64;
    v4 = *(ptr_u *)&g_14a4b9c50;
    v3 = v1->f0x19b_8 | ((uint64_t)v2 << 8);
    local_78 = v3;
    v5 = v4->f0x330_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = v5 - 1;
        v7 = ((v2 >> 25) ^ v3) * 0xff51afd7ed558ccd;
        v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
        v9 = (v8 >> 33) ^ v8;
        v10 = (void *)v4->f0x338_64;
        v11 = v9 >> 7;
        v12 = (uint8_t)v9 & 0x7f;
        v13 = v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v14 = v11;
        for (;;) {
            v15 = v14 & v6;
            v16 = v10 + (uint64_t)v15 * 272;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v13));
            if (__builtin_expect(!!(v18 != 0), 0)) {
                v19 = v16 + 16;
                v20 = (uint16_t)v18;
                do {
                    v21 = ctz32(v20);
                    if (*(uint64_u *)(v19 + (v21 << 4)) != v3) goto continue_140e05ffa;
                    v22 = (v15 << 4) | v21;
                    if (v22 == -1) goto break_b10;
                    v23 = *(uint64_u *)(v10 + (uint64_t)(v22 >> 4) * 272 + ((v21 & 0xf) << 4) + 24);
                    if (v23 == a2) {
                        sub_144d9dab0(&g_1478b11d8); return;
                    }
                    v24 = v4->f0x320_32;
                    if (v24 == 0) {
                        v25 = v5;
                    } else {
                        v26 = v24 - 1;
                        v27 = ((v23 >> 33) ^ v23) * 0xff51afd7ed558ccd;
                        v28 = ((v27 >> 33) ^ v27) * 0xc4ceb9fe1a85ec53;
                        v29 = (v28 >> 33) ^ v28;
                        v30 = (void *)v4->f0x328_64;
                        v31 = (uint8_t)v29 & 0x7f;
                        v32 = v29 >> 7;
                        for (;;) {
                            v33 = v32 & v26;
                            v34 = v30 + (uint64_t)v33 * 400;
                            v35 = *(uint128_t *)v34;
                            v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v36 != 0), 0)) {
                                v37 = v34 + 16;
                                v38 = (uint16_t)v36;
                                for (;;) {
                                    v39 = ctz32(v38);
                                    if (*(uint64_u *)(v37 + (uint64_t)v39 * 24) == v23) {
                                        v40 = (v33 << 4) | v39;
                                        if (__builtin_expect(!!(v40 != -1), 0)) {
                                            v41 = (uint64_t)v30 + (uint64_t)(v40 >> 4) * 400 + (uint64_t)(v39 & 0xf) * 24;
                                            v42 = (void *)(v41 + 28);
                                            v43 = *(uint32_u *)v42;
                                            if (v43 != 0) {
                                                v44 = *(ptr_u *)(v41 + 32);
                                                v45 = (uint64_t)v43 << 3;
                                                v46 = v44 + v45;
                                                do {
                                                    v47 = v44 + 8;
                                                    if (*(uint64_u *)v44 == v3) {
                                                        memmove(v44, v47, v46 - (uint64_t)v47);
                                                        *(uint32_u *)v42 = *(uint32_u *)v42 - 1;
                                                        v25 = v4->f0x330_32;
                                                        goto break_b39;
                                                    }
                                                    v44 = v47;
                                                    v45 = v45 - 8;
                                                } while (v45 != 0);
                                            }
                                        }
                                        v25 = v5;
                                        goto break_b39;
                                    }
                                    v48 = (v38 - 1) & v38;
                                    if (v48 == 0) break;
                                    v38 = v48;
                                }
                            }
                            if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) {
                                v25 = v5;
                                break;
                            }
                            v32 = v33 + 1;
                        }
                    }
                break_b39:
                    if (v25 == 0) goto break_b10;
                    v49 = (void *)v4->f0x338_64;
                    v50 = v25 - 1;
                    for (;;) {
                        v51 = v11 & v50;
                        v52 = v49 + (uint64_t)v51 * 272;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_eq8x16(v53, v13));
                        if (v54 != 0) {
                            v55 = v52 + 16;
                            v56 = (uint16_t)v54;
                            do {
                                v57 = ctz32(v56);
                                if (*(uint64_u *)(v55 + (v57 << 4)) != v3) goto continue_140e06301;
                                v58 = v57 | (v51 << 4);
                                if (v58 == -1) goto break_b10;
                                sub_145eb75e0((void *)v4 + 816, v58);
                                v4 = *(ptr_u *)&g_14a4b9c50;
                                goto break_b10;
                            continue_140e06301:
                                v59 = (v56 - 1) & v56;
                                v56 = v59;
                            } while (v56 != 0);
                        }
                        if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) goto break_b10;
                        v11 = v51 + 1;
                    }
                continue_140e05ffa:
                    v60 = (v20 - 1) & v20;
                    v20 = v60;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
            v14 = v15 + 1;
        }
    }
break_b10:
    sub_145bc3ba0((void *)v4 + 800, local_70, &local_80);
    v61 = *(uint32_u *)&local_70[12];
    v62 = (uint64_t)(v61 >> 4) * 400 + *(uint64_u *)local_70 + (uint64_t)(v61 & 0xf) * 24;
    v63 = (void *)(v62 + 24);
    v64 = (void *)(v62 + 28);
    v65 = *(uint32_u *)v64;
    if (v65 != *(uint32_u *)v63) {
        v66 = v65;
        v67 = *(ptr_u *)(v62 + 32);
    } else {
        v68 = (v65 > 1 ? v65 >> 1 : 1) + v65;
        v67 = (void *)sub_144d9c140(8, (uint64_t)v68 << 3);
        v69 = *(uint32_u *)v64;
        if (v69 != 0) {
            memcpy(v67, *(uint64_u *)(v62 + 32), (uint64_t)v69 << 3);
        }
        v70 = (void *)(v62 + 32);
        v71 = *(uint64_u *)v70;
        if (v71 != 0) {
            sub_144d9c130(v71);
        }
        *(ptr_u *)v70 = v67;
        *(uint32_u *)v63 = v68;
        v66 = *(uint32_u *)v64;
    }
    *(uint32_u *)v64 = v66 + 1;
    v72 = local_78;
    *(uint64_u *)(v67 + ((uint64_t)(uint32_t)v66 << 3)) = v72;
    v73 = local_80;
    sub_141dfc850(*(uint64_u *)&g_14a4b9c50 + 816, local_70, &local_78);
    v74 = *(uint32_u *)&local_70[12];
    if (*(uint8_t *)&local_70[16] == 0) {
        v75 = v74 >> 4;
        v76 = v74 & 0xf;
        v77 = *(ptr_u *)local_70;
    } else {
        v77 = *(ptr_u *)local_70;
        v78 = v74 & 0xf;
        v75 = v74 >> 4;
        *(uint64_u *)(v77 + v75 * 272 + (v78 << 4) + 16) = v72;
        v76 = v78;
    }
    *(uint64_u *)(v77 + v75 * 272 + (v76 << 4) + 24) = v73;
    sub_144d9dab0(&g_1478b11d8); return;
}

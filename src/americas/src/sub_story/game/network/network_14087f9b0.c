#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14087f9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140100bd0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/task/ai_140b5ff20.h"
#include "americas/src/sub_story/game/control/control_140d25880.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141406220.h"
#include "americas/src/sub_story/game/scene/scene_1416701e0.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369baa0.h"
#include "americas/src/sub_story/game/task/ai_1436c19a0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/network/network_1436dd0e0.h"
#include "americas/src/sub_story/game/network/network_1436dd250.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/task/ai_14501bab0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bce0.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_145071430.h"
#include "americas/src/sub_story/game/camera/camera_145071880.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/peds/peds_145162360.h"
#include "americas/src/sub_story/game/text/text_145268520.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/camera/camera_145402d30.h"
#include "americas/src/sub_story/game/peds/peds_145402dc0.h"

void sub_14087f9b0(struct s_14087fa70_0 *a1)
{
    struct s_14087f9b0_32 *v1;
    uint64_t v2;
    uint8_t local_38[32];

    v1 = *(ptr_u *)&g_14ab56e38;
    sub_145402d30(a1);
    if (__builtin_expect(!!((uint8_t)sub_145162360(v1) != 0), 1)) {
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            v2 = sub_144da6540(v1->f0x9c_32);
            if (v2 != 0) {
                sub_14087fa30(local_38, v1, v2 + 160);
                sub_14087faf0(local_38);
                sub_14087fba0(a1);
                sub_145402dc0(a1, local_38);
                sub_14087fa70(a1);
            }
        }
    }
    return;
}

struct s_14087fa30_0 *sub_14087fa30(struct s_14087fa30_0 *a1, struct s_1450718c0_0 *a2, uint64_t a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
    a1->f0x18_32 = 0x1ffff;
    a1->f0x1c_8 = a1->f0x1c_8 & 0xfe;
    a1->f0x10_64 = sub_1450718b0(a2, 1);
    return a1;
}

void sub_14087fa70(struct s_14087fa70_0 *a1)
{
    void *v1, *v4;
    uint32_t v2, v5;
    uint64_t v3;

    if (__builtin_expect(!!(a1->f0x1bd4_32 == 0), 1)) {
        return;
    }
    v1 = (void *)a1 + 7120;
    v2 = 0;
    for (;;) {
        v3 = (uint64_t)v2 * 2624;
        v4 = (void *)(a1->f0x1be0_64 + v3);
        if ((uint8_t)sub_1436dd7a0(v4) == 0) {
            sub_1436dd900(v1, v3 + a1->f0x1be0_64);
            v2 = v2 - 1;
        } else {
            sub_1436dd870(v4);
        }
        v5 = v2 + 1;
        if (v5 >= a1->f0x1bd4_32) break;
        v2 = v5;
    }
    return;
}

void sub_14087faf0(struct s_14087faf0_0 *a1)
{
    struct s_14087faf0_33 *v1;
    struct s_14014da20_0 *v2;
    struct s_14087faf0_34 *v3;
    uint8_t v4;
    struct s_14087faf0_35 *v5;
    uint32_t v6, v7;
    uint64_t v8;

    v1 = (struct s_14087faf0_33 *)sub_144da6540(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_14014da20_0 *)v1->f0x10e8_64;
        if (v2 != NULL) {
            v3 = (struct s_14087faf0_34 *)sub_14014da20(v2, 0, 0, 0);
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v4 = v3->f0x30_8;
                v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
                v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                v7 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
            } else {
                v7 = 0x1ffff;
            }
            a1->f0x18_32 = v7;
            v8 = sub_14501bab0(v2, 0, 0);
            a1->f0x1c_8 = (a1->f0x1c_8 & 0xfe) | (uint8_t)v8;
            return;
        }
    }
    a1->f0x18_32 = 0x1ffff;
    a1->f0x1c_8 = a1->f0x1c_8 & 0xfe;
    return;
}

void sub_14087fba0(struct s_14087fba0_0 *a1)
{
    int32_t v1;
    int64_t v2, v9;
    struct s_14087fba0_32 *v3;
    uint16_t v4;
    uint8_t v5;
    struct s_14087fba0_33 *v6;
    uint32_t v7, v8;
    uint8_t local_64[4];
    uint64_t local_60;

    v1 = a1->f0xe44_32 - 1;
    if (__builtin_expect(!!(v1 <= -1), 1)) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v3 = *(ptr_u *)(a1->f0xe48_64 + (v2 << 3) - 8);
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            if (v3->f0x2c0_32 != *(uint32_u *)&g_14abbef44) {
                if (__builtin_expect(!!((uint8_t)sub_145071430(v3, 0, 0, 1) != 0 || (v3->f0x8a_8 & 0x20) != 0), 1)) {
                    *(uint16_u *)local_64 = v3->f0x2e8_16;
                    *(uint8_t *)&local_64[2] = v3->f0x2ea_8;
                    *(uint8_t *)&local_64[3] = 0;
                    sub_140880470(v3, local_64);
                } else if (v3->f0x28_32 == 3) {
                    v4 = v3->f0x2e8_16;
                    v5 = v3->f0x2ea_8;
                    v6 = (struct s_14087fba0_33 *)sub_145071880();
                    sub_14501bda0(v6->f0x308_64, v6->f0x2a45_8, &local_60, v4, v5);
                    v7 = *(uint32_u *)&g_14a9b3f50;
                    if ((uint8_t)sub_1452d2970(sub_14501bc50(local_60), 0, 0.5f, v7) == 0) {
                        sub_1408803a0(a1, v3);
                    }
                    v3->f0x2bc_32 = 0;
                }
                v8 = v3->f0x28_32;
                if (v8 <= 6 && ((uint32_t)86 >> (v8 & 0x1f)) & 1) {
                    sub_1408803a0(a1, v3);
                    v3->f0x2bc_32 = 0;
                }
            }
        }
        v9 = v2 - 1;
        if (v2 < 2) break;
        v2 = v9;
    }
    return;
}

void sub_14087fd10(struct s_14087fd10_0 *a1)
{
    struct s_14087fd10_32 *v1;
    uint32_t v2;
    uint32_t local_2c;
    uint8_t local_28[32];

    if (a1->f0x70_32 == 10) {
        sub_1436c2390(a1, 3);
        v1 = *(ptr_u *)&g_14a9b3f48;
        v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        local_2c = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        *(ptr_u *)local_28 = &local_2c;
        *(ptr_u *)&local_28[8] = (void *)sub_1436dd760;
        *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_28);
    }
    return;
}

int8_t sub_14087fda0(struct s_14087fda0_0 *a1, struct s_14087fda0_1 *a2, struct s_14087fda0_2 *a3, struct s_1436c22f0_0 *a4, uint8_t a5, uint8_t a6)
{
    struct s_14087fda0_32 *r15;
    uint32_t v1, v3, v5, v7, v8, v14, v16, v21, v23, v25, v26, v33, v35, v37, v38, v39, v40, v41, v43,
        v48, v50, v52;
    uint64_t v2, v9, v10, v11, v12, v13, v20, v29, v32, v46, v47;
    struct s_14087fda0_34 *v4;
    struct s_14087fda0_46 *v6;
    struct s_14087fda0_33 *v15;
    struct s_14087fda0_35 *v17, *v44;
    struct s_14087fda0_36 *v18;
    struct s_14087fda0_37 *v19;
    struct s_14087fda0_38 *v22;
    struct s_14087fda0_39 *v24;
    uint16_t v27;
    struct s_14087fda0_32 *v28, *v42;
    struct s_14087fda0_41 *v30, *v31;
    struct s_14087fda0_40 *v34;
    struct s_14087fda0_42 *v36;
    struct s_14087fda0_43 *v45;
    struct s_14087fda0_44 *v49;
    struct s_14087fda0_45 *v51;
    uint8_t local_58[8];
    uint8_t local_50[32];

    v1 = a2->f0x70_32;
    if (v1 - 2 >= 5) {
        if (v1 != 7) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 54))(a2, a3)   == 0) {
                if (a2->f0x70_32 != 8) goto L_b22;
                v2 = a3->f0x0_64;
                if (v2 == 0) {
                    v3 = 0x1ffff;
                } else {
                    v4 = *(ptr_u *)&g_14abb6918;
                    v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                    v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
                }
                v6 = *(ptr_u *)&g_14a9b3f48;
                v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000;
                *(uint32_u *)local_58 = v8 | v7;
                *(ptr_u *)local_50 = local_58;
                *(uint32_u *)&local_58[4] = v3;
                v9 = (uint64_t)sub_1436dd510;
                v10 = (uint64_t)local_50;
                v11 = (uint64_t)sub_14236c450;
                v12 = (uint64_t)sub_140004380;
                goto L_b21;
            }
            sub_1401ae630(a2, 7);
            v13 = a3->f0x0_64;
            if (v13 == 0) {
                v14 = 0x1ffff;
            } else {
                v15 = *(ptr_u *)&g_14abb6918;
                v16 = (uint32_t)((v13 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
                v14 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
            }
            a2->f0x1f8_32 = v14;
        }
        v17 = (struct s_14087fda0_35 *)a2->f0x1e0_64;
        if (v17 != NULL) {
            v18 = (struct s_14087fda0_36 *)v17->f0x80_64;
            if (v18 != NULL && v18->f0x8_32 == 0) {
                sub_1436c25a0(a2);
                v17 = (struct s_14087fda0_35 *)a2->f0x1e0_64;
                if (v17 == NULL) goto L_b17;
            }
            v19 = (struct s_14087fda0_37 *)v17->f0x88_64;
            if (v19 != NULL && (v19->f0x20_8 & 1) != 0) {
                sub_1436dd3d0(a2);
            }
        }
    L_b17:
        v20 = a3->f0x0_64;
        if (v20 == 0) {
            v21 = 0x1ffff;
        } else {
            v22 = *(ptr_u *)&g_14abb6918;
            v23 = (uint32_t)((v20 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
            v21 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
        }
        v24 = *(ptr_u *)&g_14a9b3f48;
        v25 = (uint32_t)(((uint64_t)a2 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
        v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000;
        *(ptr_u *)local_50 = local_58;
        *(uint32_u *)local_58 = v26 | v25;
        *(uint32_u *)&local_58[4] = v21;
        v9 = (uint64_t)sub_1436dd450;
        v10 = (uint64_t)local_50;
        v11 = (uint64_t)sub_14236c450;
        v12 = (uint64_t)sub_140004380;
    L_b21:
        *(uint64_u *)(v10 + 8) = v9;
        *(uint64_u *)(v10 + 16) = v11;
        *(uint64_u *)(v10 + 24) = v12;
        sub_1402e5b80(4, v10);
    L_b22:
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 55))(a2, a3)   == 0) {
            v27 = a2->f0xd0_32;
            if (((uint8_t)v27 & 2) != 0) {
                v28 = (struct s_14087fda0_32 *)a2->f0x1f0_64;
                if (__builtin_expect(!!(v28 == NULL), 1)) {
                    v29 = 0;
                } else {
                    v30 = (struct s_14087fda0_41 *)v28->f0xc40_64;
                    if (v30 == NULL) {
                        v29 = 0;
                    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v30, 0))(v30, 0xd4472091)   == 0) {
                        v29 = 0;
                    } else {
                        v29 = sub_1422d74f0(v28->f0xc40_64);
                    }
                }
            } else if ((v27 >> 11) & 1) {
                v28 = (struct s_14087fda0_32 *)a2->f0x1f0_64;
                if (v28 == NULL) {
                    v29 = 0;
                } else {
                    v31 = (struct s_14087fda0_41 *)v28->f0xc40_64;
                    if (v31 == NULL) {
                        v29 = 0;
                    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v31, 0))(v31, 0xbec4a148)   == 0) {
                        v29 = 0;
                    } else {
                        v29 = sub_145268520(*(uint8_t *)(v28->f0xc40_64 + 17));
                    }
                }
            } else {
                v29 = 0;
                v28 = NULL;
            }
            if ((uint8_t)v29 == 0) {
                r15 = NULL;
            } else {
                sub_1436cf700(a2, v28, 2);
                r15 = (struct s_14087fda0_32 *)(((uint64_t)v28 & 0xffffffffffffff00) | 1);
            }
        } else {
            sub_1401ae630(a2, 4);
            v32 = a3->f0x0_64;
            if (v32 == 0) {
                v33 = 0x1ffff;
            } else {
                v34 = *(ptr_u *)&g_14abb6918;
                v35 = (uint32_t)((v32 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
                v33 = (*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) & 0xfffe0000) | v35;
            }
            v36 = *(ptr_u *)&g_14a9b3f48;
            v37 = (uint32_t)(((uint64_t)a2 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
            v38 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000;
            *(ptr_u *)local_50 = local_58;
            *(uint32_u *)local_58 = v38 | v37;
            *(uint32_u *)&local_58[4] = v33;
            *(ptr_u *)&local_50[8] = (void *)sub_1436dd560;
            *(ptr_u *)&local_50[16] = (void *)sub_14236c450;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_50);
            r15 = (struct s_14087fda0_32 *)(((uint64_t)r15 & 0xffffffffffffff00) | 1);
        }
        v39 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 117))(a2);
        if (v39 != 0) {
            if ((uint8_t)sub_145071430(a2, 1, 0, 1) != 0 && a2->f0x1f0_64 != 0 && *(uint32_u *)&g_14a943768 >= v39 + a2->f0x234_32) {
                sub_1401ae630(a2, 5);
                goto L_b46;
            }
        }
        if ((uint8_t)(uint64_t)r15 == 0) goto L_b61;
    }
L_b46:
    if (__builtin_expect(!!(a6 == 0), 0)) {
        if (a5 == 0) goto L_b50;
        if ((a2->f0xdf_8 & 8) == 0) goto L_b50;
        v40 = 933;
    } else {
        v40 = 987;
    }
    sub_1401ae630(a2, 1);
    sub_1401ae770(a2, v40);
L_b50:
    v41 = a2->f0x24_32;
    v42 = (struct s_14087fda0_32 *)sub_1416701e0(a1->f0x40170_64, a1->f0x40178_32, v41);
    if (v42 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 156))(a2, __noarg, v41)   != 0) {
            v43 = *(uint32_u *)&g_14abbef40 - v42->f0x0_32;
            if (v43 < ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 157))(a2)) {
                sub_1401ae630(a2, 947);
            }
        }
        v44 = (struct s_14087fda0_35 *)a2->f0x1e0_64;
        if (v44 == NULL) {
            r15 = v42;
        } else {
            v45 = (struct s_14087fda0_43 *)v44->f0xe0_64;
            if (v45 == NULL || *(uint32_u *)&g_14abbef40 - v42->f0x4_32 >= v45->f0xc_32) {
                r15 = v42;
            } else {
                sub_1401ae630(a2, 963);
                r15 = v42;
            }
        }
    }
    v46 = VCALL(a2, 56)(a2, a3);
    if ((uint32_t)v46 == 1) {
        r15 = (struct s_14087fda0_32 *)(((uint64_t)r15 & 0xffffffffffffff00) | (uint8_t)(a2->f0x70_32 - 2 < 5));
    } else {
        sub_1401ae630(a2, (uint32_t)v46);
        r15 = (struct s_14087fda0_32 *)(((uint64_t)r15 & 0xffffffffffffff00) | (uint8_t)(a2->f0x70_32 - 2 < 5));
    }
L_b61:
    if ((uint8_t)(uint64_t)r15 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1436dd0e0(a1->f0xf34_32, a1->f0xf38_64, a2) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 161))(a2, a3->f0x0_64)   == 0) {
            sub_1401ae630(a2, 28);
            return 0;
        }
    }
    v47 = a3->f0x0_64;
    if (v47 == 0) {
        v48 = 0x1ffff;
    } else {
        v49 = *(ptr_u *)&g_14abb6918;
        v50 = (uint32_t)((v47 - v49->f0x0_64) / v49->f0x8_32) & 0x1ffff;
        v48 = (*(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2)) & 0xfffe0000) | v50;
    }
    a2->f0x1f8_32 = v48;
    if (a2->f0x24_32 != 0x44558e2 || a2->f0x2b8_32 == *(uint32_u *)&g_14abbef44 - 1) {
        v51 = *(ptr_u *)&g_14a9b3f48;
        v52 = (uint32_t)(((uint64_t)a2 - v51->f0x0_64) / v51->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_58 = (*(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2)) & 0xfffe0000) | v52;
        *(ptr_u *)local_50 = local_58;
        *(ptr_u *)&local_50[8] = (void *)sub_1436c19a0;
        *(ptr_u *)&local_50[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_50);
    }
    sub_1436dd620(a1, a3->f0x0_64, a4, a2, a3->f0x10_64);
    return 1;
}

void sub_1408803a0(struct s_1408803a0_0 *a1, struct s_1408803a0_1 *a2)
{
    uint32_t v1, v2, v3;
    void *v4, *v7, *v9, *v11;
    uint64_t v5, v6, v8, v10;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = a2->f0x8c_32;
    if (!((v1 >> 14) & 1)) {
        return;
    }
    v2 = a1->f0xe44_32;
    if (v2 == 0) {
        v3 = v1;
        a2->f0x8c_32 = v3 & 0xffffbfff;
        return;
    }
    v4 = (void *)a1->f0xe48_64;
    v5 = (uint64_t)v2 << 3;
    v6 = v5 - 8;
    v7 = v4 + v5;
    v8 = 0;
    for (;;) {
        v9 = v4 + v8;
        if (*(uint64_u *)v9 == (uint64_t)a2) break;
        v8 = v8 + 8;
        if (v5 == v8) {
            v3 = v1;
            a2->f0x8c_32 = v3 & 0xffffbfff;
            return;
        }
    }
    if (__builtin_expect(!!(v6 != v8), 0)) {
        v10 = v8 + 8;
        for (;;) {
            v11 = *(ptr_u *)(v4 + v10);
            if (v11 != a2) {
                *(ptr_u *)v9 = v11;
                v9 = v9 + 8;
            }
            v10 = v10 + 8;
            if (v5 == v10) break;
        }
    }
    if (v9 == v7) {
        v3 = v1;
    } else {
        memmove(v9, v7, v5 + a1->f0xe48_64 - (uint64_t)v7);
        a1->f0xe44_32 = a1->f0xe44_32 - (uint32_t)(((uint64_t)v7 - (uint64_t)v9) >> 3);
        v3 = a2->f0x8c_32;
    }
    a2->f0x8c_32 = v3 & 0xffffbfff;
    return;
}

void sub_140880470(struct s_140880470_0 *a1, struct s_140880470_1 *a2)
{
    struct s_140880470_32 *v1;
    int32_t v2, v4, v7, v9, v13, v15, v20, v22, v25, v31, v33;
    struct s_140880470_33 *v3;
    uint64_t v5, v17, v18, v23, v26, v27, v28, v32;
    struct s_14501bc50_0 *v6;
    struct s_144db8640_0 *v8;
    uint8_t v10, v11, v12, v19;
    struct s_1407ccb90_0 *v14;
    struct s_144db8640_0 *v16;
    bool v21, v24;
    struct s_14501bc50_0 *v29;
    struct s_140880470_35 *v30;
    uint8_t local_68[16];

    a1->f0x2c0_32 = *(uint32_u *)&g_14abbef44;
    if (a2->f0x2_8 == 0 || a2->f0x0_16 == 0) {
        return;
    }
    v1 = (struct s_140880470_32 *)sub_145071880();
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_68, a2->f0x0_16, a2->f0x2_8);
    v2 = a1->f0x28_32;
    v3 = (struct s_140880470_33 *)sub_1450735b0(a1->f0xf0_64, a1->f0x1e0_64);
    v4 = v2 - 1;
    if (v4 > 4) {
        return;
    }
    switch ((uint64_t)v4) {
    case 0:
        if ((int8_t)a1->f0xde_8 < 0) {
            v5 = sub_1407ccb90(*(uint64_u *)local_68);
        } else {
            v6 = *(ptr_u *)local_68;
            v7 = *(uint32_u *)&g_14a9b3f50;
            v8 = (struct s_144db8640_0 *)sub_14501bc50(v6);
            if ((uint8_t)sub_1452d2920(v8, 0, 0.5f, v7) != 0) {
                sub_14369cc60(a1, 2);
                return;
            }
            if ((uint8_t)sub_1452d2920(v8, 0, -0.5f, v7) != 0) {
                sub_14369cc60(a1, 2);
                return;
            }
            if ((a1->f0xe3_8 & 4) == 0) {
                return;
            }
            if ((a1->f0x88_32 & 0x60) != 32) {
                return;
            }
            v5 = sub_1452d2970(sub_14501bc50(v6), 0, 0.5f, v7);
        }
        break;
    case 1:
        v5 = sub_1407ccb90(*(uint64_u *)local_68);
        break;
    case 2:
        *(uint32_u *)&local_68[12] = a1->f0x2bc_32;
        if (v3 != NULL) {
            v9 = v3->f0x34_32;
            if (v9 != 0) {
                *(uint32_u *)&local_68[8] = *(uint32_u *)(sub_1422d7fa0(v9) + 8);
                v10 = 0;
                v11 = 1;
                v12 = 0;
                goto L_b25;
            }
        }
        v13 = a1->f0xd0_32;
        if (((uint8_t)v13 & 0x40) != 0) {
            *(uint32_u *)&local_68[8] = 0;
            v10 = 0;
            v11 = 0;
            v12 = 1;
        } else {
            v10 = (uint8_t)v13 & 1;
            *(uint32_u *)&local_68[8] = 0;
            v11 = 0;
            v12 = 0;
        }
    L_b25:
        v14 = *(ptr_u *)local_68;
        v15 = *(uint32_u *)&g_14a9b3f50;
        v16 = (struct s_144db8640_0 *)sub_14501bc50(v14);
        v17 = sub_1452d2970(v16, 0, 0.5f, v15);
        v18 = sub_14501bce0(v16, 0, 0.5f, v15);
        if (__builtin_expect(!!(v10 == 0), 1)) {
            if (v11 == 0) {
                v19 = (uint8_t)sub_1407ccb90(v14);
            } else {
                v20 = *(uint32_u *)&local_68[12];
                if (v20 == 0) {
                    v19 = 0;
                } else if ((uint8_t)v17 != 0 || (a1->f0xe4_8 & 1) == 0) {
                    v21 = *(uint32_u *)&g_14abbef40 <= *(uint32_u *)&local_68[8] + v20;
                    v19 = !v21;
                } else {
                    v19 = 0;
                }
            }
        } else if ((a1->f0x8e_8 & 8) != 0) {
            if ((a1->f0x8a_8 & 0x20) != 0) {
                v19 = v17;
            } else {
                v22 = *(uint32_u *)&local_68[12];
                if (__builtin_expect(!!(v22 == 0), 1)) {
                    v19 = 0;
                } else {
                    v23 = sub_1401af8a0();
                    v24 = *(uint32_u *)&g_14abbef40 <= (uint32_t)v23 + v22;
                    v19 = !v24;
                }
            }
        } else {
            v19 = v17;
        }
        if (__builtin_expect(!!(v12 != 0), 1)) {
            v25 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_140763780(sub_14501bc50(v14), 0, 0.5f, v25) != 0) {
                v26 = 2;
                sub_14369cc60(a1, v26);
                sub_1408803a0(*(uint64_u *)&g_14a9b3e18, a1);
                return;
            }
        }
        if (v19 == 0) {
            if ((((uint8_t)v17 ^ 1) | (uint8_t)v18) == 1) {
                if ((uint8_t)v17 == 0) {
                    if ((uint8_t)v18 == 0 || a1->f0x70_32 != 7) {
                        sub_1408803a0(*(uint64_u *)&g_14a9b3e18, a1);
                        return;
                    }
                    v27 = 3;
                    sub_14369cc60(a1, v27);
                    sub_1408803a0(*(uint64_u *)&g_14a9b3e18, a1);
                    return;
                }
                if ((a1->f0x88_8 & 0x40) != 0 || ((a1->f0xd2_8 & 0x20) == 0 && (a1->f0xe3_8 & 4) == 0)) {
                    return;
                }
            }
            v28 = 1;
        } else {
            v28 = 2;
        }
        sub_14369cc60(a1, v28);
        sub_140d25880(*(uint64_u *)&g_14a9b3e18, a1);
        return;
    case 3:
        if ((int8_t)a1->f0xde_8 < 0) {
            v5 = sub_1407ccb90(*(uint64_u *)local_68);
        } else {
            v29 = *(ptr_u *)local_68;
            if ((a1->f0x8e_8 & 0x10) != 0) {
                v30 = (struct s_140880470_35 *)sub_14501bc50(v29);
                if ((uint8_t)sub_141406220(v30->f0x4_32, v30->f0x8_64) != 0) {
                    v31 = *(uint32_u *)&g_14a9b3f50;
                    v32 = sub_1401af8a0();
                    if ((uint8_t)sub_140b600c0(sub_14501bc50(v29), 0, (uint32_t)v32, 0.5f, v31, 0) != 0) {
                        return;
                    }
                }
            }
            v33 = *(uint32_u *)&g_14a9b3f50;
            v5 = sub_140763780(sub_14501bc50(v29), 0, 0.5f, v33);
        }
        break;
    case 4:
        sub_140d25880(*(uint64_u *)&g_14a9b3e18, a1);
        v5 = sub_1407ccb90(*(uint64_u *)local_68);
        break;
    default:
        __unreachable();
    }
    if ((uint8_t)v5 != 0) {
        sub_14369cc60(a1, 2);
    }
    return;
}

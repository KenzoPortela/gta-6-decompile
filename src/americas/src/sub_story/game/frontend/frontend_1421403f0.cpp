#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1421403f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/network/network_1405506c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/control/control_14061ae20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796e20.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/task/ai_14088dc30.h"
#include "americas/src/sub_story/game/frontend/frontend_1416902e0.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/network/network_141bfcbb0.h"
#include "americas/src/sub_story/game/scene/scene_14296b9a0.h"
#include "americas/src/sub_story/game/scene/scene_144a250b0.h"
#include "americas/src/sub_story/game/physics/physics_144b92ad0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3950.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/camera/camera_1453ab2d0.h"

void sub_1421403f0(void *a1)
{
    struct s_1421403f0_32 *v1;
    void *v2, *v3;
    int64_t v4;
    struct s_1421403f0_33 *v5;

    v1 = (struct s_1421403f0_32 *)sub_145073c10();
    if (__builtin_expect(!!((int32_t)v1->f0x9b8_32 <= 0), 1)) {
        return;
    }
    v2 = ((char *)(a1)) + 184;
    v3 = ((char *)(a1)) + 232;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v1)) + (v4 << 3) + 2424)));
        if (v5 != NULL) {
            sub_1453ab2d0(v5, 0, ((struct s_140003fc0_0 *)(v2)));
            sub_1453ab2d0(v5, 0, ((struct s_140003fc0_0 *)(v3)));
            if (__builtin_expect(!!(v5->f0x30_8 == 2), 0)) {
                sub_142140be0(a1, v5->f0x9c_32, 0);
            }
        }
        v4 = v4 + 1;
        if (v4 >= (int32_t)v1->f0x9b8_32) break;
    }
    return;
}

void sub_142140490(void *a1, struct s_142140490_1 *a2)
{
    struct s_142140490_32 *v1;
    struct s_142140490_33 *v2;
    struct s_142140490_36 *v3;
    uint64_t v4, v9;
    uint32_t v5, v7, v10, v13, v17;
    void *v6, *v12, *v14, *v16;
    uint8_t v8;
    struct s_142140490_37 *v11;
    struct s_14177a1b0_0 *v15;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = (struct s_142140490_32 *)sub_144da10f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_142140490_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 13);
        if (v2 != NULL) {
            if ((uint8_t)sub_141690830((uint32_t)((int32_t)(v2->f0xd0_32 << 7) >> 25)) != 0) {
                v3 = (struct s_142140490_36 *)sub_1416a4a50(v2);
                if (v3 != NULL) {
                    v4 = v2->f0x158_64;
                    v5 = v2->f0x3a4_32;
                    v6 = (void *)sub_141778ed0(v4, v5);
                    if (v6 == NULL) {
                        if (sub_141778f20(v4, v5) == 0) goto L_b27;
                        v7 = v5;
                        v8 = 1;
                    } else {
                        v9 = VCALL(v6, 6)(v6);
                        v4 = v2->f0x158_64;
                        v10 = v2->f0x3a4_32;
                        v8 = (uint32_t)v9 == 0;
                        if (__builtin_expect(!!(sub_141778f20(v4, v10) == 0), 0)) {
                            if ((uint32_t)v9 == 0) goto L_b27;
                            v7 = v10;
                            goto L_b11;
                        }
                        v7 = v10;
                    }
                    v11 = (struct s_142140490_37 *)sub_141778f20(v4, v7);
                    if (v8 != 0 || (v11->f0x104_32 & 0x800) != 0) goto L_b27;
                L_b11:
                    v12 = (void *)sub_141778ed0(v4, v7);
                    if (v12 != NULL) {
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v12, 6))(v12)   == 2 && (v2->f0x155_8 & 1) != 0) goto L_b27;
                    }
                    v13 = v3->f0x9c_32;
                    if (sub_145112f90(v13) == 0) {
                        if (sub_144fbbe70(v13) == 0) {
                            if (v3->f0x30_8 != 2) {
                                v14 = (void *)sub_141778ed0(v2->f0x158_64, v2->f0x3a4_32);
                                if (v14 == NULL) {
                                    sub_1453ab2d0(v3, 0, ((struct s_140003fc0_0 *)(((char *)(a1)) + 184)));
                                    sub_1453ab2d0(v3, 0, ((struct s_140003fc0_0 *)(((char *)(a1)) + 232)));
                                } else {
                                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v14, 6))(v14)   != 2) {
                                        sub_1453ab2d0(v3, 0, ((struct s_140003fc0_0 *)(((char *)(a1)) + 184)));
                                    }
                                    sub_1453ab2d0(v3, 0, ((struct s_140003fc0_0 *)(((char *)(a1)) + 232)));
                                }
                            }
                        }
                    }
                }
            L_b27:
                v15 = (struct s_14177a1b0_0 *)sub_141778ed0(v2->f0x158_64, v2->f0x3a4_32);
                if (v15 != NULL) {
                    *(ptr_u *)local_60 = &local_68;
                    *(ptr_u *)&local_60[8] = (void *)sub_144b92ad0;
                    local_68 = (uint64_t)a1;
                    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                    sub_14177a1b0(v15, ((struct s_140007b80_0 *)(local_60)));
                }
            }
        }
    }
    if (__builtin_expect(!!((*(uint8_t *)(sub_144eb0860() + 342) & 0x40) != 0), 1)) {
        return;
    }
    v16 = (void *)sub_140796e20(((struct s_140796e20_0 *)(*(uint64_u *)(sub_144fd3950() + 80))));
    if (v16 != NULL) {
        if (VCALL(v16, 1)(v16)   != 0) {
            v17 = *(uint32_u *)(VCALL(v16, 1)(v16)   + 156);
            if ((uint8_t)sub_144a250b0(a2, v17) != 0) {
                sub_1453ab2d0(((struct s_1400016d0_33 *)(VCALL(v16, 1)(v16))), 0, ((struct s_140003fc0_0 *)(((char *)(a1)) + 232)));
            }
        }
    }
    return;
}

void sub_142140730(void *a1, struct s_144fe47a0_0 *a2)
{
    struct s_142140730_32 *v1;
    void *v2, *v3, *v9, *v10;
    uint32_t v4, v5, v7, v8;
    struct s_142140730_34 *v6;

    v1 = (struct s_142140730_32 *)sub_1452c9e40(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = ((char *)(a1)) + 184;
    sub_1453ab2d0(v1, 0, ((struct s_140003fc0_0 *)(v2)));
    v3 = ((char *)(a1)) + 232;
    sub_1453ab2d0(v1, 0, ((struct s_140003fc0_0 *)(v3)));
    if (v1->f0x30_8 != 3) {
        return;
    }
    v4 = v1->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v4) == 0) {
        return;
    }
    v5 = *(uint32_u *)(((char *)(sub_144f03110(v4))) + 80);
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
            sub_1453ab2d0(((struct s_1400016d0_33 *)(v10)), 0, ((struct s_140003fc0_0 *)(v2)));
            sub_1453ab2d0(((struct s_1400016d0_33 *)(v10)), 0, ((struct s_140003fc0_0 *)(v3))); return;
        }
    }
    return;
}

void sub_142140810(void *a1, uint32_t a2)
{
    struct s_142140810_32 *v1;
    struct s_144f3ea40_0 *v2;
    struct s_142140810_33 *v3;
    uint64_t v4;
    struct s_142140810_34 *v5;
    struct s_1453ab2d0_0 *v6;

    v1 = (struct s_142140810_32 *)sub_144da10f0(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_144f3ea40_0 *)v1->f0x650_64;
    v3 = (struct s_142140810_33 *)sub_1407f0910(v2);
    v4 = sub_14061ae20(v2);
    if (v3 != NULL) {
        if (sub_144f3a220(v3->f0x838_32) != 0) {
            v5 = ((struct s_140003340_34 *)(((char *)((void *)v3)) + 2088));
            goto L_b7;
        }
    }
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_142140810_34 *)(v4 + 2360);
L_b7:
    v6 = (struct s_1453ab2d0_0 *)sub_144f3a220(v5->f0x10_32);
    if (v6 != NULL) {
        sub_1453ab2d0(v6, 0, ((struct s_140003fc0_0 *)(((char *)(a1)) + 184)));
        sub_1453ab2d0(v6, 0, ((struct s_140003fc0_0 *)(((char *)(a1)) + 232))); return;
    }
    return;
}

void sub_1421408c0(void *a1, uint32_t a2)
{
    struct s_1421408c0_32 *v1;
    struct s_1421408c0_33 *v2;
    struct s_1421408c0_34 *v3;
    struct s_1453ab2d0_0 *v4;
    struct s_1453ab2d0_0 *v5;

    v1 = (struct s_1421408c0_32 *)sub_144f03110(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = (struct s_1421408c0_33 *)sub_144dd7540(a2);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return;
        }
        v3 = (struct s_1421408c0_34 *)v2->f0x8e8_64;
        if (((v3 == NULL) | ((v2->f0x11_8 & 8) == 0)) != 0) {
            return;
        }
        v1 = (struct s_1421408c0_32 *)sub_144f03110(v3->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    v4 = (struct s_1453ab2d0_0 *)sub_14296b9a0(v1->f0x8_64, v1->f0x50_32, 0, 0);
    v5 = (struct s_1453ab2d0_0 *)sub_14296b9a0(v1->f0x8_64, v1->f0x50_32, 1, 0);
    if (v4 != NULL) {
        sub_1453ab2d0(v4, 0, ((struct s_140003fc0_0 *)(((char *)(a1)) + 232)));
    }
    if (v5 == NULL) {
        return;
    }
    sub_1453ab2d0(v5, 0, ((struct s_140003fc0_0 *)(((char *)(a1)) + 232))); return;
}

void sub_142140980(void *a1, struct s_142140980_1 *a2)
{
    struct s_142140980_32 *v1;
    struct s_142140980_33 *v2;
    struct s_142140980_34 *v3;
    uint32_t v4, v6, v8;
    void *v5;
    struct s_1453ab2d0_0 *v7;

    v1 = (struct s_142140980_32 *)sub_144dd7540(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_142140980_33 *)v1->f0x898_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142140980_34 *)sub_144eb3780(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (uint32_t)sub_144db6280(v3->f0x8_64);
    if (v4 == 0) {
        return;
    }
    v5 = ((char *)((void *)v3)) + 64;
    v6 = 0;
    do {
        v7 = (struct s_1453ab2d0_0 *)sub_144db6390(v5, v6);
        if (__builtin_expect(!!((((void *)v7 == a2) | (v7 == NULL)) == 0), 0)) {
            sub_1453ab2d0(v7, 0, ((struct s_140003fc0_0 *)(((char *)(a1)) + 232)));
        }
        v8 = v6 + 1;
        v6 = v8;
    } while (v4 != v6);
    return;
}

void sub_142140a20(void *a1, uint32_t a2)
{
    struct s_142140a20_32 *v1;
    uint32_t v2;
    struct s_142140a20_33 *v3;
    uint64_t v4;
    uint8_t v5, v6;
    bool v7;

    if (__builtin_expect(!!((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(a2) + 288)), 157) == -1), 1)) {
        return;
    }
    v1 = (struct s_142140a20_32 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(a2, 157);
    if (v1 == NULL) {
        v2 = 0x8451f94f;
        v3 = NULL;
    } else {
        v3 = (struct s_142140a20_33 *)((void * (*)(FD_ANYARGS))sub_145234b10)(v1, 157);
        v2 = v1->f0x4e4_32;
    }
    v4 = sub_141bfcbb0(v2);
    if ((uint8_t)v4 == 0) {
        v5 = 0;
    } else {
        v6 = v3->f0xfa_8;
        if (v6 > 8) {
            v5 = (uint8_t)(v6 - 7) < 2;
        } else {
            v5 = 1;
            if (!(((uint32_t)383 >> ((uint32_t)v6 & 0x1f)) & 1)) {
                v5 = (uint8_t)(v6 - 7) < 2;
            }
        }
    }
    v7 = v2 == 0x6f09d7ef;
    if (v3 != NULL && (v7 | v5) != 0) {
        sub_1453ab2d0(v3, 0, ((struct s_140003fc0_0 *)(((char *)(a1)) + 184)));
        sub_1453ab2d0(v3, 0, ((struct s_140003fc0_0 *)(((char *)(a1)) + 232)));
        sub_1453ab2d0(v3, 1, ((struct s_140003fc0_0 *)(((char *)(a1)) + 280))); return;
    }
    return;
}

void sub_142140b10(void *a1, struct s_142140b10_1 *a2)
{
    uint32_t v1;
    struct s_142140b10_32 *v2;
    struct s_142140b10_33 *v3;
    struct class_1463fc300 *v4;
    uint64_t v5;
    struct s_142140b10_34 *v6;
    struct s_142140b10_35 *v7;

    v1 = a2->f0x9c_32;
    v2 = (struct s_142140b10_32 *)sub_144da10f0(v1);
    v3 = (struct s_142140b10_33 *)sub_144e23bb0(v1);
    if (__builtin_expect(!!(((v3 == NULL) | (v2 == NULL)) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_14088dc30(v3->f0x10_32, v3->f0x210_32, 0) == 0) {
        return;
    }
    v4 = (struct class_1463fc300 *)((uint64_t (*)(FD_ANYARGS))sub_144f3ea40)(v2->f0x650_64, 114, 0);
    if (v4 == NULL) {
        return;
    }
    v5 = ((uint64_t)(sub_145282ce0(a2, 1, 0, 0)));
    v6 = (struct s_142140b10_34 *)sub_14510c5f0();
    if (v5 == 0 && (int8_t)v6->f0x8c_8 >= 0) {
        v7 = (struct s_142140b10_35 *)((struct class_1463fc300 *)(v4))->vf132();
        if (v7 != NULL && v7->f0x30_8 == 4) {
            sub_1453ab2d0(v7, 0, ((struct s_140003fc0_0 *)(((char *)(a1)) + 232))); return;
        }
    }
    return;
}

void sub_142140be0(void *a1, uint32_t a2, uint8_t a3)
{
    struct s_142140be0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v6, v8, v9, v14;
    struct s_142140be0_33 *v4;
    struct s_142140be0_34 *v7;
    void *v10;
    struct s_1453ab2d0_0 *v11;
    struct s_1453ab2d0_2 *v12;
    struct s_1453ab2d0_2 *v13;

    v1 = (struct s_142140be0_32 *)sub_14518cf60(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x24_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (struct s_142140be0_33 *)sub_1407abda0(((void *)(v1->f0x28_64)), v3);
        if (v4 == NULL) goto continue_b6;
        v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4, v3);
        if (v5 == 20) {
            v6 = v4->f0x44_32;
            if (v6 == 0x1ffff) goto continue_b6;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) goto continue_b6;
            if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b6;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_b6;
            v11 = ((struct s_1400016d0_33 *)(((char *)(v10)) + v8 * v7->f0x8_32));
            v12 = ((struct s_140003fc0_0 *)(((char *)(a1)) + 184));
            v13 = ((struct s_140003fc0_0 *)(((char *)(a1)) + 232));
        } else {
            if (v5 != 4) goto continue_b6;
            v11 = (struct s_1453ab2d0_0 *)sub_144de7c70(v4->f0x50_32);
            if (v11 == NULL) goto continue_b6;
            v12 = ((struct s_140003fc0_0 *)(((char *)(a1)) + 184));
            v13 = ((struct s_140003fc0_0 *)(((char *)(a1)) + 232));
        }
        sub_1453ab2d0(v11, 0, v12);
        sub_1453ab2d0(v11, 0, v13);
        if (a3 != 0) {
            sub_1453ab2d0(v11, 1, ((struct s_140003fc0_0 *)(((char *)(a1)) + 280)));
        }
    continue_b6:
        v14 = v3 + 1;
        v3 = v14;
    } while ((uint32_t)v2 != v3);
    return;
}

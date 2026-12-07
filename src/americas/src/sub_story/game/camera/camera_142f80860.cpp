#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f80860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/camera/camera_1412f15d0.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_141449a70.h"
#include "americas/src/sub_story/game/physics/physics_1416b7410.h"
#include "americas/src/sub_story/game/task/ai_1418eba70.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/camera/camera_1426fec60.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/camera/camera_142f80d40.h"
#include "americas/src/sub_story/game/camera/camera_142f80db0.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/camera/camera_1440c9b70.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_142f80860(struct s_142f80860_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_142f80860_32 *v2;
    void *v6, *v7;
    struct s_142f80860_33 *v8;
    struct s_142f80900_3 *v9;

    v1 = a1->f0x20_32;
    if (v1 == 0x1ffff) {
        a1->f0xd_8 = a1->f0xd_8 | 0x80;
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        a1->f0xd_8 = a1->f0xd_8 | 0x80;
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        a1->f0xd_8 = a1->f0xd_8 | 0x80;
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v7)) + 40)));
        if (v8 != NULL && v8->f0x30_8 == 3) {
            v9 = ((struct s_142f80900_3 *)(*(ptr_u *)(((char *)(v7)) + 8856)));
            sub_142f80900(v8, ((struct s_1400016d0_33 *)(sub_14134d000(v7))), a2, v9);
        }
    }
    a1->f0xd_8 = a1->f0xd_8 | 0x80;
    return;
}

void sub_142f80900(struct s_142f80900_0 *a1, struct s_142f80900_1 *a2, struct s_144d9e2f0_0 *a3, struct s_142f80900_3 *a4)
{
    struct class_1462b03e0 *v1;
    uint32_t v2, v4, v5, v7, v15, v26;
    struct s_142f80900_34 *v3;
    struct s_142f80900_32 *v6;
    uint8_t v8, v13, v24;
    struct s_142f80900_35 *v9, *v16;
    void *v10, *v21;
    struct s_142f80900_36 *v11;
    uint128_t v12;
    struct s_142f80900_37 *v14;
    struct s_142f80900_33 *v17;
    uint64_t v18;
    struct s_142f80900_38 *v19;
    int8_t v20;
    struct s_142f80900_39 *v22;
    float v23;
    struct s_142f80900_40 *v25;
    uint8_t local_140[8];
    uint32_t local_134;
    uint64_t local_130;
    uint8_t local_128[32];

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x30_8 != 3) {
        return;
    }
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    if (v1 == NULL) {
        return;
    }
    sub_140312470(local_128, a2, a1, 1);
    v2 = *(uint32_u *)local_128;
    if (v2 == 0) {
        v3 = (struct s_142f80900_34 *)sub_1450da490(a2->f0x9c_32);
        if (v3 == NULL) {
            return;
        }
        v4 = v3->f0xa78_32;
        if (v4 == 0) {
            return;
        }
        v5 = v4;
    } else {
        v5 = v2;
    }
    v6 = (struct s_142f80900_32 *)sub_144f661b0(a1, 1);
    sub_144debac0(&local_130, ((void *)(sub_144d9e2f0(a3, 0xf0be9bbc))));
    v7 = (uint32_t)sub_144e3b920(((struct s_140014c20_0 *)(local_130)), 1);
    if (v7 == 0) {
        if (v6 == NULL) {
            v8 = 1;
            v9 = NULL;
        } else {
            v9 = (struct s_142f80900_35 *)sub_1412f15d0(v6->f0x158_64, v6->f0x3a4_32);
            if (v9 == NULL) {
                v8 = 1;
                v9 = NULL;
            } else {
                v10 = (void *)v9->f0x28_64;
                if (v10 == NULL) {
                    v8 = 0;
                } else {
                    v11 = (struct s_142f80900_36 *)sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(v10)) + 24)), 17);
                    if (v11 == NULL) {
                        v8 = 0;
                    } else {
                        sub_144debac0(local_140, ((void *)(sub_144d9e2f0(a3, 0x6d27fc59))));
                        if (v11->f0x84_8 != 1) {
                            ((int8_t (*)(FD_ANYARGS))sub_144debd30)(*(uint64_u *)local_140,   &v12);
                            sub_14144aed0(v11, 1.0f, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)v12)), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), v12));
                        } else {
                            v13 = v9->f0x30_8;
                            v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
                            v15 = (uint32_t)(((uint64_t)v9 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                            local_134 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
                            *(ptr_u *)local_128 = &local_134;
                            *(ptr_u *)&local_128[8] = (void *)sub_142f80d40;
                            *(ptr_u *)&local_128[16] = (void *)sub_1413b41f0;
                            *(ptr_u *)&local_128[24] = (void *)sub_140004380;
                            sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_128)));
                        }
                        sub_14374b3f0(v11, 0);
                        v8 = 0;
                    }
                }
            }
        }
        sub_144debac0(local_128, ((void *)(sub_144d9e2f0(a3, 0xedac998a))));
        if ((uint8_t)sub_144f21480(((struct s_140003a10_33 *)(*(uint64_u *)local_128)), 0) != 0) {
            if (v8 != 0) {
                v16 = NULL;
            } else {
                v16 = v9->f0x30_8 == 4 ? v9 : NULL;
            }
            sub_1424b9d70(((struct s_140001440_32 *)(a1)), ((struct s_140001440_32 *)(v16)));
        }
    } else {
        v17 = (struct s_142f80900_33 *)a2->f0x20_64;
        if (v17 == NULL) {
            v18 = 0;
        } else {
            v18 = v17->f0x60_64;
        }
        ((struct class_146239ce0 *)((struct class_146239ce0 *)local_128))->ctor(a1, 2, 0, v5, 9, 0, 1, v7, 0xffffffff, v18, 0, 0xffffffff, 0);
        v1->vt->vf1(v1, local_128, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_128))->dtor();
    }
    if (a4 == NULL) {
        return;
    }
    if ((a4->f0x14e_8 & 0x20) == 0) {
        return;
    }
    v19 = (struct s_142f80900_38 *)sub_1450da490(a2->f0x9c_32);
    if (v19 == NULL) {
        return;
    }
    if ((uint8_t)sub_14132ff90(((struct s_14003c8e0_0 *)(v19))) == 0) {
        return;
    }
    v20 = v19->f0x540_8;
    if (v20 < 1) {
        sub_1440c9b70(v19);
        return;
    }
    v21 = (void *)a2->f0x28_64;
    if (v21 == NULL) {
        sub_1440c9b70(v19);
        return;
    }
    v22 = (struct s_142f80900_39 *)sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(v21)) + 24)), 17);
    if (v22 == NULL) {
        sub_1440c9b70(v19);
        return;
    }
    v23 = 1.0f / (float)(int32_t)v20;
    if (v22->f0x84_8 != 1) {
        sub_14144aed0(v22, v22->f0x88_f32 - v23, a4->f0x2ec_32);
    } else {
        v24 = a2->f0x30_8;
        v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
        v26 = (uint32_t)(((uint64_t)a2 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_140 = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
        *(ptr_u *)local_128 = local_140;
        *(ptr_u *)&local_128[8] = (void *)sub_142f80db0;
        *(ptr_u *)&local_128[16] = (void *)sub_1401167b0;
        *(float_u *)&local_140[4] = v23;
        *(ptr_u *)&local_128[24] = (void *)sub_140004380;
        sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_128)));
    }
    sub_14374b3f0(v22, 0);
    sub_1440c9b70(v19);
    return;
}

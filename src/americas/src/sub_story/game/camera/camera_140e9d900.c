#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140e9d900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5ca0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/peds/peds_140962fb0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/camera/camera_140e9dc10.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146400.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/system/system_1416f6a70.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14467ba50.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14570d680.h"

int8_t sub_140e9d900(struct class_14665f830 *a1, struct s_140e9d900_1 *a2, struct s_140e9d900_2 *a3)
{
    uint32_t v1, v3, v5, v6;
    struct s_140e9d900_32 *v2;
    struct s_140e9d900_33 *v4;
    void *v7, *v11;
    struct s_140e9d900_34 *v8;
    struct class_146673230 *v9;
    struct s_140e9d900_35 *v10;

    v1 = a3->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        v2 = (struct s_140e9d900_32 *)sub_145226dc0(v1);
        if (v2 != NULL) {
            v3 = v2->f0x664_32;
            if (v3 == 0x1ffff) {
                return 0;
            }
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                return 0;
            }
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                return 0;
            }
            a3 = v7 + v5 * v4->f0x8_32;
        }
    }
    if ((uint8_t)sub_140e9da40(a1, a2, a3) == 0) {
        return 0;
    }
    v8 = (struct s_140e9d900_34 *)sub_141169b70(a2->f0x9c_32);
    if (v8 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140cd9b90(v8->f0x8_64, a3) == 0) {
        if ((uint8_t)sub_14570d680(v8, a3) == 0) {
            return 0;
        }
    }
    v9 = (struct class_146673230 *)sub_14467ba50(a2, a3);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_140e9d900_35 *)sub_144da10f0(a2->f0x9c_32);
    if (v10 == NULL) {
        return 0;
    }
    v11 = (void *)v10->f0x658_64;
    VCALL(v11, 8)(v11, v9, 1);
    VCALL(&v10->f0x640_64, 5)((void *)v10 + 1600);
    return 1;
}

int32_t sub_140e9da40(struct class_14665f830 *a1, struct s_140e9da40_1 *a2, struct s_140e9da40_2 *a3)
{
    uint32_t v1, v2, v7, v9;
    struct s_140e9da40_32 *v3;
    uint64_t v4, v12;
    struct s_1416f6a70_0 *v5;
    struct s_140e9da40_33 *v6;
    struct s_144f01450_0 *v8;
    struct s_140e9da40_34 *v10;
    struct s_140e9da40_35 *v11;

    if ((int8_t)a1->f0x35c_8 < 0) {
        v1 = 0;
    L_b3:
        return v1;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_140e9da40_32 *)sub_144ef6110(v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140e9dc10(v2) == 0) {
        return 0;
    }
    v4 = sub_144ef6100(v3);
    if ((*(uint8_t *)(v4 + 11) & 8) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1403d5ca0(a3->f0x9c_32) == 0) {
        return 0;
    }
    v5 = (struct s_1416f6a70_0 *)sub_144f81f90(v3->f0x128_32);
    if (v5 == NULL) {
        if ((uint8_t)sub_140081040(a2, a3) != 0) {
            return 0;
        }
    } else {
        v6 = (struct s_140e9da40_33 *)sub_1416f6a70(v5, a3);
        if (v6 != NULL && (v6->f0x3e_8 & 0xc) != 4) {
            return 0;
        }
    }
    v7 = a2->f0x9c_32;
    if ((a1->f0x342_8 & 0x40) != 0) {
        v8 = (struct s_144f01450_0 *)sub_144f013e0(v7);
        if (v8 != NULL) {
            if (sub_144f01450(v8) != 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_140cd9b60(v7) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f47580(a2->f0x9c_32, 0, 0) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(v4 + 9) & 0x10) != 0) {
        if ((uint8_t)sub_141146c30(a2, 1) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140f8e930(a2, a3) == 0) {
        return 0;
    }
    v9 = a2->f0x9c_32;
    v10 = (struct s_140e9da40_34 *)sub_144ef6380(v9);
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_140e9da40_35 *)v10->f0x40_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = sub_1418b15e0(v11->f0x7d0_32, v11->f0x7d8_64, a3);
    if (v12 != 0 && (*(uint8_t *)(v12 + 110) != 0 || (*(uint8_t *)(v12 + 176) & 1) != 0)) {
        v1 = (uint32_t)sub_144e92640(sub_144da10f0(v9) + 288, 451) == -1;
        goto L_b3;
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_145351650.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"

int32_t sub_140193d70(struct s_140193d70_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t rsi;
    uint32_t v1, v10;
    struct s_140193d70_33 *v2;
    struct s_140193d70_34 *v3;
    uint64_t v4, v6, v7, v14, v16;
    int16_t v5;
    uint16_t v8, v9, v13;
    struct s_140193d70_36 *v11;
    void *v12;
    struct s_140193d70_37 *v15;
    uint64_t local_48;
    uint8_t local_40[24];

    if ((uint16_t)(a2 >> 32) != 0xfffe) {
        if ((uint32_t)a2 == 0) {
            v1 = (rsi & 0xffffffffffff0000) | 0xffff;
        } else {
            v1 = a1->f0x10_32 == (uint32_t)a2 ? (uint32_t)(a2 >> 32) : 0xffff;
        }
    } else {
        if (a3 == 0) {
            return (rsi & 0xffffffffffff0000) | 0xffff;
        }
        sub_145351650(&local_48, a1);
        v2 = (struct s_140193d70_33 *)local_48;
        v3 = (struct s_140193d70_34 *)v2->f0x170_64;
        if (v3 == NULL) {
            v4 = (uint64_t)local_40;
        } else {
            v4 = v3->f0x158_64 + (uint64_t)(uint32_t)*(int16_u *)local_40 * 24 + 8;
        }
        v5 = *(uint16_u *)v4;
        v6 = (uint32_t)sub_1454e3ba0(v3, (uint16_t)v5) << 2;
        v7 = (int64_t)v5 * 112 + *(uint64_u *)(v2->f0x1a8_64 + 32);
        v8 = *(uint16_u *)(v7 + ((int64_t)*(int32_u *)(g_1466c7130 + v6) << 1) + 26);
        v9 = *(uint16_u *)(v7 + ((int64_t)*(int32_u *)(g_146161460 + v6) << 1) + 26);
        if (v8 >= v9) {
            v1 = v8;
        } else {
            v1 = v8;
            for (;;) {
                if (((uint16_t (*)(FD_ANYARGS))VCALL(v2, 129))(v2, v1)   != 0xffff) break;
                v10 = v1 + 1;
                if (v9 == (uint16_t)v10) {
                    v1 = v9;
                    break;
                }
                v1 = v10;
            }
        }
        v11 = *(ptr_u *)&local_40[8];
        if (v11 == NULL) {
            return v1;
        }
        v12 = *(ptr_u *)&local_40[16];
        v13 = *(uint16_u *)v12;
        *(uint16_u *)v12 = v13 - 1;
        if (v13 != 1) {
            return v1;
        }
        v14 = v11->f0x18_64;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v15 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v15->f0x1440_8 = 1;
            v16 = sub_1400063f0();
            v15->f0x1438_64 = v16;
        } else {
            v16 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v16 != v14) {
            sub_1402c59f0(v11);
        }
    }
    return v1;
}

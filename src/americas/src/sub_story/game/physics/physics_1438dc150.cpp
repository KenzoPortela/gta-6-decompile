#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438dc150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140aecac0.h"
#include "americas/src/sub_story/game/physics/physics_140f45c90.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"
#include "americas/src/sub_story/game/scene/scene_145351650.h"
#include "americas/src/sub_story/game/network/network_1455c24e0.h"

int32_t class_146535930::vf44(struct s_140aecac0_1 *a2, void *a3)
{
    struct s_1438dc150_33 *v1;
    struct s_1438dc150_34 *v2;
    uint32_t v3, v17;
    uint16_t v4, v6, v25;
    uint64_t v5, v7, v10, v15, v20, v21, v26, v28;
    int16_t v8, v11, v16, v18, v22;
    struct s_1438dc150_37 *v9;
    int64_t v12, v14;
    float v13;
    void *v19, *v24;
    struct s_1438dc150_40 *v23;
    struct s_1438dc150_41 *v27;
    uint8_t local_70[32];

    v1 = (struct s_1438dc150_33 *)this->f0x48_64;
    if (((v1 == NULL) | ((this->f0x154_8 & 1) == 0)) == 0) {
        v2 = (struct s_1438dc150_34 *)sub_1452f71a0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x10_32;
            if (((uint8_t)v3 & 0x10) != 0 || ((v2->f0x14_32 & 0x14) | (v3 & 4)) != 0) {
                return 0;
            }
        }
    }
    v4 = a2->f0x58_16;
    if (v4 != 0xffff) {
        v5 = v4;
    } else {
        v6 = (uint16_t)sub_140193d70(((struct class_146208640 *)(this)), a2->f0x20_64, 1);
        if (v6 == 0xffff) {
            v5 = (__clobbered_r8 & 0xffffffffffff0000) | 0xffff;
        } else {
            v5 = *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v6 * 5) << 4) + 72);
        }
    }
    if ((uint8_t)sub_140f45ce0(this, a2->f0x34_32, v5) == 0) {
        return 0;
    }
    if (this->f0x1c4_32 == 0) {
        v7 = ((struct class_146208640 *)((struct class_146208640 *)this))->vf44(a2, a3);
        return v7;
    }
    sub_145351650(((struct s_145351650_0 *)(local_70)), ((struct class_146208640 *)(this)));
    v8 = *(uint16_u *)&local_70[8];
    if (v8 < *(int16_u *)&local_70[10]) {
        v9 = ((struct s_1401f2f70_44 *)(*(ptr_u *)(*(uint64_u *)local_70 + 368)));
        v10 = (uint16_t)v8;
        do {
            if (v9 != NULL) {
                v10 = *(uint16_u *)(v9->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v10 * 24 + 8);
            }
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf187)(this, v10)   == 0) {
                v11 = *(uint16_u *)&local_70[8];
                v9 = ((struct s_1401f2f70_44 *)(*(ptr_u *)(*(uint64_u *)local_70 + 368)));
                if (v9 == NULL) {
                    v12 = (uint16_t)v11;
                } else {
                    v12 = *(uint16_u *)(v9->f0x158_64 + (uint64_t)(uint32_t)v11 * 24 + 8);
                }
                v13 = as_f32((uint32_t)sub_1455c24e0(this->f0x1c4_32, ((void *)(this->f0x1c8_64)), v12));
                if (!(v13 > 0.0f)) {
                    v14 = (uint16_t)v11;
                } else {
                    v15 = (uint64_t)a2 + ((uint64_t)(uint32_t)v11 << 2) + 96;
                    *(float_u *)v15 = *(float_u *)v15 / v13;
                    v14 = (uint16_t)v11;
                }
            } else {
                v16 = *(uint16_u *)&local_70[8];
                *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v16 << 2) + 96) = 0;
                v14 = v16;
                v9 = ((struct s_1401f2f70_44 *)(*(ptr_u *)(*(uint64_u *)local_70 + 368)));
            }
            v17 = v14 + 1;
            v10 = v17;
            *(uint16_u *)&local_70[8] = v17;
            v18 = *(uint16_u *)&local_70[10];
            if (v9 == NULL || (int16_t)v17 >= v18) continue;
            v19 = (void *)v9->f0x158_64;
            v20 = 1 - (uint32_t)(uint16_t)v18;
            v10 = (int16_t)v17;
            v21 = (uint32_t)v14 + 2;
            for (;;) {
                v22 = *(uint16_u *)(((char *)(v19)) + (uint64_t)(uint32_t)v10 * 24 + 8);
                if (v22 != -1) {
                    if (*(uint16_u *)(v9->f0x180_64 + ((uint64_t)(uint32_t)v22 << 1)) != 0xffff) break;
                }
                *(uint16_u *)&local_70[8] = v21;
                if ((uint16_t)(v20 + v21 + 1) == 2) goto break_b28;
                v10 = v10 + 1;
                v21 = (uint32_t)v21 + 1;
            }
        } while ((int16_t)v10 < v18);
    }
break_b28:
    v23 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_70[16]));
    if (v23 == NULL) {
        v7 = ((struct class_146208640 *)((struct class_146208640 *)this))->vf44(a2, a3);
        return v7;
    }
    v24 = *(ptr_u *)&local_70[24];
    v25 = *(uint16_u *)v24;
    *(uint16_u *)v24 = v25 - 1;
    if (v25 != 1) {
        v7 = ((struct class_146208640 *)((struct class_146208640 *)this))->vf44(a2, a3);
        return v7;
    }
    v26 = v23->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v27 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v27->f0x1440_8 = 1;
        v28 = sub_1400063f0();
        v27->f0x1438_64 = v28;
    } else {
        v28 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v28 != v26) {
        sub_1402c59f0(v23);
    }
    v7 = ((struct class_146208640 *)((struct class_146208640 *)this))->vf44(a2, a3);
    return v7;
}

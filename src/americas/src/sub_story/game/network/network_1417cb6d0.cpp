#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417cb6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/network/network_1417cba00.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"

int32_t class_1466736f0::vf28()
{
    struct class_1466736f0 *self = this;
    uint8_t v1;
    uint32_t v2, v8, v10, v20;
    struct s_1417cb6d0_32 *v3;
    uint64_t v4, v5, v7, v9, v11, v12, v13, v14, v15, v16, v19;
    void *v6;
    uint16_t v17;
    struct s_1417cb6d0_33 *v18;
    struct s_1417cb6d0_34 *v21;
    uint32_t local_44;

    self->sub_1417cb970();
    VCALL(&self->f0x108_64, 4)(((char *)((void *)self)) + 264);
    v1 = self->f0x130_16;
    if (__builtin_expect(!!((v1 & 0x40) != 0), 1)) {
        v2 = 1;
    } else {
        v3 = (struct s_1417cb6d0_32 *)self->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
        if ((v1 & 4) == 0) {
            v4 = sub_144f3aef0(v3->f0x9c_32);
            if (v4 != 0) {
                v5 = self->vt->vf143(self);
                v6 = (void *)(v4 + 16);
                v7 = sub_1450e52e0(v6, 25);
                v8 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v7, 25);
                local_44 = v8;
                v9 = sub_1450e52e0(v6, 26);
                v10 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v9, 26);
                v11 = sub_1450e52e0(v6, 152);
                v12 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v11, 152);
                v13 = sub_1450e52e0(v6, 32);
                v14 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v13, 32);
                v15 = sub_1450e52e0(v6, 45);
                v16 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v15, 45);
                if (v8 <= (uint32_t)v5 || v10 <= (uint32_t)v5 || (uint32_t)v12 <= (uint32_t)v5 || (uint32_t)v14 <= (uint32_t)v5 || (uint32_t)v16 <= (uint32_t)v5) {
                    v17 = self->f0x130_16;
                    if (((uint8_t)v17 & 4) == 0) {
                        self->f0x130_16 = v17 | 4;
                    }
                }
            }
        }
        v18 = (struct s_1417cb6d0_33 *)sub_144e371c0(v3->f0x9c_32);
        if (v18 != NULL) {
            v18->f0x14_8 = v18->f0x14_8 | 2;
        }
        v19 = self->vt->vf135(self);
        v20 = self->f0x130_16;
        if ((uint8_t)v19 != (uint8_t)((v20 & 0x20) >> 5)) {
            self->f0x130_16 = ((uint32_t)(uint8_t)v19 << 5) | (v20 & 0xffffffdf);
        }
        if ((self->f0xd0_32 & 0x3800) != 2048) {
            return 0;
        }
        v21 = (struct s_1417cb6d0_34 *)sub_14114eb90(v3->f0x9c_32, 1);
        if (v21 != NULL && v21->f0x770_32 != 11 && ((uint32_t)v21->f0xd2_16 & 0x1fc) == 0) {
            if (sub_140a09cc0(((void *)(v21->f0x138_64)), v21->f0x140_16) == 0) {
                v2 = 0;
            } else {
                sub_14573c3b0(v21, 32);
                sub_143059280(((void *)(v21->f0x138_64)), v21->f0x140_16, v3, 0, 0);
                v2 = 0;
            }
        } else {
            v2 = 0;
        }
    }
    return v2;
}

int8_t class_146674170::vf135()
{
    bool v1;

    v1 = sub_144dd7510(*(uint32_u *)(this->f0x10_64 + 156)) == 0;
    return v1;
}

uint64_t sub_1417cb910(void *a1)
{
    uint64_t v1, v2;

    v1 = VCALL(a1, 8)(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   != 0) {
        v2 = VCALL(a1, 9)(a1);
        VCALL(a1, 2)(a1, v2);
    }
    return VCALL(a1, 10)(a1);
}

int8_t sub_1417cb960(struct class_1464ec6d0 *a1)
{
    return a1->f0x10_64 != 0;
}

void class_1466736f0::sub_1417cb970()
{
    if ((uint8_t)sub_1417cba00(*(uint32_u *)(this->f0x10_64 + 156)) != 0) {
        this->f0x4d8_32 = (uint32_t)sub_144fd53c0();
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf132)(this)   == 0), 0)) {
        this->f0x4d4_32 = 0;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        this->f0x4d4_f32 = this->f0x4d4_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    }
    return;
}

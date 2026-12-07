#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141324550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/audio/audio_140ed27e0.h"
#include "americas/src/sub_story/game/scene/scene_14454d560.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/stats/stats_144fb3d10.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4270.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/camera/camera_14549ce10.h"
#include "americas/src/sub_story/game/animation/animation_145751850.h"
#include "americas/src/sub_story/game/animation/animation_145751b60.h"

void class_14662aab0::vf2()
{
    int32_t v1, v5;
    float v2, v9, v12;
    uint32_t v3, v4, v6, v7, v11;
    struct s_141324550_32 *v8;
    uint128_t v10, v13;

    v1 = this->f0xa0_32;
    if (v1 > 0) {
        if (this->f0xc8_8 == 1) {
            v2 = this->f0x94_f32;
            if (!(v2 > 0.0f)) {
                v3 = v1;
            } else {
                v4 = this->f0xcc_32;
                if (v4 != 0) {
                    sub_145751b60(this, v2, v4);
                    this->f0xcc_32 = 0;
                }
                this->f0x94_32 = 0;
                this->f0xc8_8 = 0;
                v3 = 0;
            }
            v5 = v3 - *(uint32_u *)&g_14abbef50;
            this->f0xa0_32 = ~(v5 >> 31) & v5;
        }
    }
    if (this->f0xd4_8 == 1 && this->f0xd0_32 == 0) {
        v6 = *(uint32_u *)&g_14abbef40 - this->f0xd8_32;
        if (v6 > 400) {
            sub_145751850(this, v6);
        }
        this->f0xd4_8 = 0;
    }
    v7 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    if ((uint8_t)sub_1452efd70(v7) != 0) {
        this->f0xb8_32 = *(uint32_u *)&g_14abbef40;
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 136))) != 0) {
        if (*(uint32_u *)&g_14abbef40 > this->f0xbc_32 + 500) {
            sub_14549ce10(this->f0x88_64, 0x7585d45d);
        }
    }
    if (this->f0xdc_8 != 1) {
        return;
    }
    v8 = (struct s_141324550_32 *)this->f0x40_64;
    v9 = v8->f0x5dc_f32;
    if (*(float_u *)(g_149e2d2d0 + ((uint64_t)*(uint8_t *)&g_149e2d2dc << 2)) > v9) {
        this->f0xdd_8 = 1;
    } else if ((this->f0xdd_8 & 1) == 0) {
        if (*(uint32_u *)&g_14abbef40 > this->f0xe0_32 + 5000) goto L_b13;
    }
    if (this->f0xdd_8 != 1) {
        return;
    }
    if (!(v9 > *(float_u *)(g_149e2d2e0 + ((uint64_t)*(uint8_t *)&g_149e2d2ec << 2)))) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144fb4270)(sub_140007d70(v8), 13,   &v10);
    v11 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v12 = f32_max_x86(as_f32((uint32_t)v10), f32_fma(as_f32((uint32_t)sub_144fb3de0(v11)), -0.001f, 1.0f));
    v13 = insert128(v10, as_u32(v12), 0, 32);
    if (v12 > *(float_u *)(g_149e2d2f0 + ((uint64_t)*(uint8_t *)&g_149e2d2fc << 2))) {
        sub_14454d560(this, this->f0xe8_32, v13, this->f0xe4_32);
    }
L_b13:
    this->f0xdc_16 = 0;
    this->f0xe0_32 = 0;
    return;
}

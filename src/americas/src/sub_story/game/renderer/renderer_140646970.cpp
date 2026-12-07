#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140646970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/camera/camera_140646a90.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

int32_t class_1465eeb40::vf4(struct s_14004dc20_0 *a2)
{
    struct class_1465eeb40 *self = this;
    struct s_140646970_32 *v1;
    struct s_140646970_33 *v2;
    uint64_t v3, v7, v8;
    struct s_140646970_35 *v4;
    uint32_t v5, v6, v9;
    void *v10, *v11;
    struct s_140646970_34 *v12;
    struct s_140646a90_0 *v13;

    v1 = (struct s_140646970_32 *)sub_144e6ea00(a2, self->f0x10_32);
    if (v1 == NULL) {
        self = NULL;
        return (uint64_t)self;
    }
    v2 = (struct s_140646970_33 *)sub_144e23bb0(v1->f0x9c_32);
    if (v2 == NULL) {
        self = NULL;
        return (uint64_t)self;
    }
    if (self->f0x14_32 != 0) {
        v3 = ((uint64_t)(sub_144feb630(v2, 0)));
        if ((uint16_t)v3 != 0) {
            v4 = ((struct s_140646970_35 *)(*(ptr_u *)&g_14ab83d78));
            v5 = (uint16_t)v3;
            v6 = v4->f0xc_32;
            v7 = v5 - v6;
            if (v5 < v6 || v4->f0x9c_32 + v6 <= v5) {
                v8 = ((uint64_t)(sub_144f1ba00(v6, ((void *)(v4->f0x10_64)), (uint16_t)v3)));
                if (v8 == 0) {
                    v9 = 0x6c8555b7;
                } else {
                    v10 = (void *)(v8 + 8);
                    v9 = *(uint32_u *)v10;
                }
            } else {
                v11 = *(ptr_u *)(v4->f0xa0_64 + (v7 << 3));
                v9 = *(uint32_u *)v11;
            }
            if (v9 != self->f0x14_32) {
                self = NULL;
                return (uint64_t)self;
            }
        }
    }
    if (self->f0x19_8 == 0 && (v2->f0x10_8 & 2) != 0) {
        self = (struct class_1465eeb40 *)(((uint64_t)self & 0xffffffffffffff00) | 1);
        return (uint64_t)self;
    }
    if (self->f0x18_8 == 0) {
        v12 = (struct s_140646970_34 *)sub_144da10f0(v1->f0x9c_32);
        if (v12 != NULL) {
            self = (struct class_1465eeb40 *)(((uint64_t)self & 0xffffffffffffff00) | 1);
            v13 = (struct s_140646a90_0 *)sub_145203960(((void *)(v12->f0x650_64)), ((void *)(v12->f0x660_64)), 114, 1);
            if (v13 != NULL) {
                if ((uint8_t)sub_140646a90(v13) != 0) {
                    return (uint64_t)self;
                }
            }
        }
    }
    self = (struct class_1465eeb40 *)(((uint64_t)self & 0xffffffffffffff00) | (v2->f0x10_8 & 1));
    return (uint64_t)self;
}

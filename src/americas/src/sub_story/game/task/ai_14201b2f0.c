#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201b2f0.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/peds/peds_140dde440.h"
#include "americas/src/sub_story/game/peds/peds_140dde4b0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"

void sub_14201b2f0(struct class_1463fc300 *a1)
{
    struct s_14201b2f0_32 *v1;
    uint64_t v2;
    uint32_t v3, v6, v10;
    struct s_14201b2f0_37 *v4;
    uint8_t v5, v7;
    struct s_14201b2f0_34 *v8;
    struct s_14201b2f0_35 *v9;
    struct s_14201b2f0_36 *v11;

    v1 = (struct s_14201b2f0_32 *)sub_140dde4b0(a1->f0x20_64, a1->f0x68_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x10_64 + 156;
    v3 = *(uint32_u *)v2;
    if ((uint8_t)sub_144e52850(v3) != 0) {
        v4 = (struct s_14201b2f0_37 *)sub_144ef6280(v3);
        if (v4 == NULL) {
            v5 = 8;
        } else if ((v4->f0x69_8 & 4) != 0 || (v4->f0xf5_8 & 4) != 0 || (v4->f0x7d_8 & 0x40) != 0) {
            v5 = 0;
        } else {
            v6 = v4->f0x108_32;
            v5 = ~(uint8_t)(v6 >> 11) & 8;
        }
        v1->f0xb2c_8 = (v1->f0xb2c_8 & 0xf7) | v5;
        v7 = 0;
    } else {
        v8 = (struct s_14201b2f0_34 *)sub_1454c5750(a1);
        if (v8 == NULL || (int8_t)v8->f0x34_8 >= 0) {
            v9 = (struct s_14201b2f0_35 *)sub_144e23bb0(*(uint32_u *)v2);
            if (v9 == NULL) {
                v7 = 0;
            } else {
                v10 = v9->f0x114_32 & 0xfffffffd;
                v7 = (v10 == 4) << 4;
            }
        } else {
            v7 = 0;
        }
    }
    v1->f0xb2c_8 = (v1->f0xb2c_8 & 0xef) | v7;
    v11 = (struct s_14201b2f0_36 *)sub_144f12500(*(uint32_u *)v2);
    if (v11 != NULL) {
        v11->f0x21b_8 = v11->f0x21b_8 | 8;
    }
    return;
}

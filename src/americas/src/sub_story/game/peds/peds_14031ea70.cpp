#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14031ea70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/scene/scene_144f82c90.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/physics/physics_1454352a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1462e6510::vf85()
{
    struct s_14031ea70_33 *v1;
    uint32_t v2, v4;
    struct s_144f82c90_0 *v3;
    struct s_14031ea70_35 *v5;
    uint64_t v6;

    v1 = (struct s_14031ea70_33 *)this->f0x38_64;
    if ((uint8_t)sub_144dd11b0(this->f0x9c_32) != 0) {
        sub_14031ebd0(this, 128);
    }
    if (v1 != NULL) {
        if ((this->f0xee_8 & 8) != 0) {
            this->vt->vf111(this);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = this->f0x9c_32;
        v3 = (struct s_144f82c90_0 *)sub_144faf160(v2);
        if (v3 != NULL) {
            if ((uint8_t)sub_144f82c90(v3) != 0) {
                if ((uint8_t)sub_144efcdd0(v2) != 0) {
                    sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(this)), 37, 1, 1, 5);
                }
            }
        }
        v4 = v1->f0x155_8;
        if (((v4 - 11 < 6) | ((v4 & 0xfffffffe) == 2)) == 0 && v1->f0x10_32 != 0) {
            sub_1454352a0(v1);
        }
    }
    v5 = (struct s_14031ea70_35 *)sub_144ef4040(((struct s_1400016d0_33 *)(this)));
    if ((uint8_t)(uint64_t)v5 != 0) {
        return (uint64_t)v5;
    }
    v5 = (struct s_14031ea70_35 *)sub_144ed8740(this->f0x9c_32);
    if (v5 != NULL) {
        v6 = sub_144ffea40(v5->f0x54_32);
        if ((uint8_t)v6 != 0 || (v5->f0x5c_8 & 8) != 0) {
            return ((uint64_t)(sub_1451f2f80(this)));
        }
        v5 = (struct s_14031ea70_35 *)v6;
    }
    return (uint64_t)v5;
}

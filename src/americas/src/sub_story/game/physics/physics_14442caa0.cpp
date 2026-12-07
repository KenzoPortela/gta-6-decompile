#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14442caa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/physics/physics_14442ca30.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"

int8_t class_146600c50::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v5;
    struct s_14442caa0_32 *v2;
    struct s_14442caa0_33 *v3;
    struct s_14442caa0_34 *v4;

    v1 = sub_14442cb20(a2, this->f0x10_32);
    v2 = (struct s_14442caa0_32 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == 0)) != 0) {
        return 0;
    }
    v3 = (struct s_14442caa0_33 *)sub_144e23bb0(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x10_8 & 1) != 0) {
        v4 = (struct s_14442caa0_34 *)sub_145130f70(v3, 0);
        if (v4 != NULL) {
            v5 = ((uint64_t)(sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v4->f0x1c_8, v4->f0x20_64)));
            if (__builtin_expect(!!(v5 == v1), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_14442cb20(struct s_14004dc20_0 *a1, int32_t a2)
{
    struct s_14442cb20_32 *v1;

    v1 = (struct s_14442cb20_32 *)sub_144e6ea20(a1, (uint32_t)a2);
    if (v1 == NULL || v1->f0x30_8 != 4) {
        v1 = NULL;
    }
    return (uint64_t)v1;
}

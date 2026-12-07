#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d8ad70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/animation/animation_143726320.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t class_1464f2d50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d8ad70_32 *v1;
    struct s_145d8ad70_33 *v2;
    uint32_t v3, v8;
    uint64_t v4, v5, v6, v7;
    uint32_t local_1c;

    v1 = (struct s_145d8ad70_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145d8ad70_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x14_32;
    if (v3 != 0) {
        v4 = v3;
    } else {
        sub_140019da0(v2->f0xcc00_32, &local_1c);
        v4 = local_1c;
    }
    v5 = sub_140085df0(v2, v4);
    v6 = sub_144fd53c0();
    v7 = sub_144dc06d0((uint32_t)v5, (uint32_t)v6);
    if ((uint32_t)v7 < 0x240c8400 && (uint32_t)v7 >= this->f0x18_32) {
        v8 = this->f0x1c_32;
        return ((uint32_t)v7 <= v8) | (v8 == 0);
    }
    return 0;
}

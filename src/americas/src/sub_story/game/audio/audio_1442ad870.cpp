#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ad870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1442ad840.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

uint64_t class_1465d1210::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1442ad870_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1442ad870_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v1 = (struct s_1442ad870_32 *)sub_144eda700(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = this->f0x18_32;
            v3 = (uint64_t)v1 + ((uint64_t)(v2 >> 5) << 2) + 20;
            *(uint32_u *)v3 = (*(uint32_u *)v3 & ~((uint32_t)1 << (v2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v2 & 0x1f)) & -(uint32_t)this->f0x1c_8);
        }
    }
    return (uint64_t)v1;
}

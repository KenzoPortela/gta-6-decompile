#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1444038b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_144403860.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_146614510::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444038b0_32 *v1;
    struct s_1444038b0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1444038b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1444038b0_33 *)sub_144db7b80(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (int32_t)(v2->f0x4dc_32 << 29) >> 29;
            return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 == this->f0x14_32);
        }
    }
    return 0;
}

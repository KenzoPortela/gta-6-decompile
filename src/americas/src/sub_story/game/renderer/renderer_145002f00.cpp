#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145002f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_14013ffd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420de880.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661e6d0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0 || v1 != *(uint64_u *)&g_14ab56e38) {
        v2 = 0;
    } else {
        sub_14013ffd0(((void *)(*(uint64_u *)&g_14a9b3e18)), &local_14, this->f0x14_32);
        v3 = local_14;
        v2 = v3 == this->f0x18_32;
    }
    return v2;
}

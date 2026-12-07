#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1451258d0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8460.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89be0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144ed7ea0.h"

uint64_t class_146208200::vf9(uint32_t a2)
{
    struct s_1451258d0_32 *v1, *v2;

    v1 = (struct s_1451258d0_32 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_144e89be0(v1->f0x5c_32);
    }
    v2 = (struct s_1451258d0_32 *)sub_144e929d0(a2);
    this->f0x20_64 = (uint64_t)v2;
    return ((uint64_t)(sub_144ed8230(v2->f0x5c_32)));
}

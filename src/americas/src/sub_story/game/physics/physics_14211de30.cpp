#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211de30.h"
#include "americas/src/sub_story/game/peds/peds_1402efc50.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"

int32_t class_146682210::vf11(uint32_t a2)
{
    if (this->f0x3dc_32 <= a2) {
        return 0;
    }
    return sub_144e7ac10(((void *)(this->f0x3e0_64 + ((uint64_t)a2 << 5) + 8)));
}

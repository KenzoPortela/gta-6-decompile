#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c4a370.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c49e00.h"
#include "americas/src/sub_story/game/audio/audio_144c4a480.h"
#include "americas/src/sub_story/game/audio/audio_144c53df0.h"

uint32_t class_146714000::vf14()
{
    uint64_t v1, v2;

    v1 = ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf14();
    if ((uint32_t)sub_144c4c0c0(this) != 1) {
        v2 = 0;
    } else {
        v2 = sub_144c53f90(this);
    }
    return (uint32_t)v1 > (uint32_t)v2 ? (uint32_t)v1 : (uint32_t)v2;
}

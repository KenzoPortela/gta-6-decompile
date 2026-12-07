#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409df8d0.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dbd90.h"

uint64_t class_1462fd480::vf100(uint16_t a2)
{
    uint64_t v1;

    v1 = sub_1415dbd90(this, a2);
    return v1 | -(int32_t)(v1 == 0);
}

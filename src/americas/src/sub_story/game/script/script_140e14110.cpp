#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e14110.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/physics/physics_1424e29e0.h"

uint64_t class_1461f7650::vf54()
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_14066f0d0(this->f0x9c_32)));
    if (v1 == 0) {
        return sub_1424e29e0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), this);
    }
    return v1;
}

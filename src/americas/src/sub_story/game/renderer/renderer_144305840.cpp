#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144305840.h"
#include "americas/src/sub_story/game/peds/peds_140560450.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/audio/audio_1443056f0.h"

uint64_t class_1465c8270::vf4()
{
    uint64_t local_20;
    uint64_t local_18;

    this->f0x30_32 = 0xffffffff;
    local_18 = 0;
    local_20 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140560450)), 0, &local_18)));
    return sub_140bdcb10(((void *)(this->f0x10_64)), &local_20);
}

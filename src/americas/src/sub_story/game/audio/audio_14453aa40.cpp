#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14453aa40.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/audio/audio_14453a790.h"
#include "americas/src/sub_story/game/audio/audio_144f86de0.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"

int32_t class_14662e330::vf1()
{
    this->f0x1a0_32 = 0;
    sub_140891d20((void *)this + 140, 0.02f, 0.01f, 1);
    sub_140891d20((void *)this + 120, 0.1f, 0.05f, 1);
    sub_1453758b0((void *)this + 104, 0.01f, 0);
    sub_144f86de0((void *)this + 160);
    sub_144f86de0((void *)this + 216);
    sub_144f86de0((void *)this + 272);
    return sub_144f86de0((void *)this + 328);
}

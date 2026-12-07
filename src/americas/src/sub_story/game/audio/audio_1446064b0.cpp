#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1446064b0.h"
#include "americas/src/sub_story/game/audio/audio_144606450.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int8_t class_146645320::vf4()
{
    uint8_t v1;
    uint32_t v2;

    if (sub_145073c10() == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)(((char *)(sub_145073c10())) + 648);
        v1 = v2 == this->f0x10_32;
    }
    return v1;
}

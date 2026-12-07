#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144546e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1412ab810.h"

int8_t class_14662ae10::vf24()
{
    uint8_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(this->f0xb2_8 != 0 || this->f0xb3_8 != 0), 1)) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_14abbef40 - this->f0xa8_32;
        v1 = v2 > 500;
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14143a5d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"

int8_t class_146495c20::sub_14143a5d0()
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = this->vt->vf163(this);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 1;
        if (this->f0xa50_8 == 0) {
            v3 = this->f0x88_32;
            if (!((v3 >> 11) & 1) || this->f0x244_32 != *(uint32_u *)&g_14a943768) {
                v2 = (v3 & 0x60) == 32;
            }
        }
    }
    return v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142238b70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

uint64_t class_1464eba00::vf10(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v2 = this->f0x10_64;
    if (v2 == 0) {
        return ((fn_t)v1)(a2, (uint32_t)a3, a3);
    }
    return ((fn_t)v1)(v2, a2, a3);
}

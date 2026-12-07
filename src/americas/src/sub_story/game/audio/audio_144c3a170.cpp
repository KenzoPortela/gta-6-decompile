#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3a170.h"
#include "americas/src/sub_story/game/audio/audio_144c39fa0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

uint64_t class_146717270::vf7()
{
    uint128_t v1, v3;
    uint64_t v2;

    v1 = sub_145100b40(((struct class_146707380 *)(this)));
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v3);
    if (as_f32((uint32_t)v1) > as_f32((uint32_t)v3)) {
        this->f0x90_32 = this->f0x90_32 | 0x40001;
    }
    return v2;
}

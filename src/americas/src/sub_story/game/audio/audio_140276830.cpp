#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140276830.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"

int8_t class_146401e50::vf19(uint32_t a2)
{
    if (this->f0x184_32 <= a2) {
        return 0;
    }
    return (*(uint8_t *)(this->f0x188_64 + (uint64_t)a2 * 432 + 420) & 4) >> 2;
}

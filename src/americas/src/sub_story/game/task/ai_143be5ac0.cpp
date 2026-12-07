#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143be5ac0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

int32_t class_146535670::vf4()
{
    uint32_t v1, v4, v6, v7;
    uint8_t v2, v3, v5, v8;

    this->f0x194_32 = this->f0x170_32;
    v1 = this->f0x58_32;
    v2 = this->f0x70_8;
    if (((uint8_t)v1 & 1) == (v2 & 1)) {
        v3 = v2;
    } else {
        v4 = v1 & 1;
        v5 = (uint8_t)v4 | (v2 & 0xfe);
        this->f0x70_8 = v5;
        v3 = v5;
    }
    v6 = v1 & 2;
    if ((uint8_t)(v6 >> 1) == (v3 & 2) >> 1) {
        v7 = v6;
    } else {
        v8 = (uint8_t)v6 | (v3 & 0xfd);
        this->f0x70_8 = v8;
        v7 = ((uint64_t)v6 & 0xffffffffffffff00) | v8;
    }
    return v7;
}

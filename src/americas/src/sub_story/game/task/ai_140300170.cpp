#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140300170.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/network/network_1451c36f0.h"
#include "americas/src/sub_story/game/network/network_1451c3710.h"

int32_t class_146401850::sub_140300170(uint32_t a2, int8_t a3)
{
    uint64_t v1, v3;
    uint32_t v2, v4, v5;

    v1 = (uint64_t)((uint16_t)this->sub_1451c3710(a2) == 0xffff) << 2;
    v2 = (uint32_t)sub_1451c36f0(this, a2);
    v3 = ((v2 & 0x420) == 0 ? (uint32_t)v1 : (uint32_t)(v1 + 2)) + (uint64_t)*(uint8_t *)(((char *)((void *)this)) + a3 + 24);
    v4 = *(uint8_t *)(((char *)((void *)this)) + a2 + 390) == 0 ? (uint32_t)v3 : (uint32_t)(v3 + 128);
    if (a2 != 0) {
        v5 = v4;
    } else {
        v5 = v4 | (((v2 >> 9) & 0x40) | (((v2 >> 8) & 0x20) | ((v2 >> 7) & 0x10)));
    }
    return v5;
}

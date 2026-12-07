#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453bbb40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

int8_t class_1463cd210::sub_1453bbb40(uint64_t a2)
{
    int32_t v1;
    uint64_t v2;

    if (this->f0x161a_8 != 1 || this->f0x161f_8 != 1) {
        return 0;
    }
    v1 = this->f0x15f0_32;
    if (v1 < 4) {
        return 0;
    }
    if (v1 - 1 <= (int32_t)a2) {
        return 0;
    }
    if ((uint32_t)(v1 - 2) == (uint32_t)a2 && (*(uint8_t *)(((char *)((void *)this)) + (uint64_t)(uint32_t)(a2 - 1) * 160 + 174) & 2) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)((void *)this)) + (int64_t)(int32_t)a2 * 160 + 174) & 2) != 0) {
        return 0;
    }
    v2 = (int64_t)(int32_t)((uint32_t)a2 + 1) * 160;
    return (*(uint8_t *)(((char *)((void *)this)) + 16 + v2 + 158) & 2) == 0;
}

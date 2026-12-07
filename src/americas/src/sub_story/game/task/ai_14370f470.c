#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14370f470.h"
#include "americas/src/sub_story/game/audio/audio_14370bde0.h"

uint64_t class_1464fd4f0__vf11(uint64_t a1, uint64_t a2, struct s_14370f470_2 *a3)
{
    uint64_t rax;
    uint64_t v1;
    uint8_t v2;

    if (a3->f0x2b58_32 != 1) {
        v1 = 0;
    } else if ((int32_t)a3->f0xaca4_32 > 2) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = a3->f0xaca8_8;
        v1 = ((uint64_t)(uint32_t)((a1 & 0xffffffffffffff00) | v2) & 0xffffffffffffff00) | (((v2 & 8) >> 3) | v2);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

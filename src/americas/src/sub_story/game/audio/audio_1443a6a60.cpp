#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a6a60.h"
#include "americas/src/sub_story/game/audio/audio_141dd6380.h"

uint64_t class_1465f51a0::vf14()
{
    int32_t v1;
    uint64_t v2, v3, v5;
    void *v4;

    v1 = this->f0x20_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = ((char *)((void *)this)) + v2;
        v5 = v2 + 1;
        v3 = v3 + (*(uint8_t *)(((char *)(v4)) + 168) - (uint64_t)*(uint8_t *)(((char *)(v4)) + 176)) * *(uint64_u *)(((char *)((void *)this)) + (v2 << 3) + 104);
        v2 = v5;
    } while ((uint64_t)v1 != v2);
    return v3;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440ca330.h"
#include "americas/src/sub_story/game/audio/audio_1440ca2f0.h"

uint64_t class_1465a4820::vf1(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        v2 = (void *)(uint64_t)v1;
    } else {
        v3 = (uint64_t)v1 << 5;
        v2 = (void *)memset(((char *)((void *)this)) + v3 + 64, 0, ((uint64_t)a2 << 5) - v3);
    }
    this->f0x34_32 = a2;
    return (uint64_t)v2;
}

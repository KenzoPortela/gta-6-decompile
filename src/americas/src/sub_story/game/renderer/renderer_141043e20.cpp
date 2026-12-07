#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141043e20.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void class_1461ecd90::sub_141043e20()
{
    uint8_t v1;
    uint64_t v2, v4, v5, v7;
    void *v3, *v6, *v8;

    v1 = this->f0x54_8;
    v2 = sub_144f97130((uint32_t)v1 << 5);
    this->f0x128_32 = v1;
    this->f0x120_64 = v2;
    if (v1 != 0) {
        v3 = (void *)this->f0x118_64;
        v4 = (uint32_t)v1 << 2;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            v7 = sub_141043ee0(*(uint8_t *)v6 & 7);
            v8 = (void *)(v2 + (v5 << 3));
            *(uint64_u *)v8 = v7;
            *(uint32_u *)(((char *)(v8)) + 8) = (*(uint32_u *)v6 >> 3) & 0xf;
            *(uint32_u *)(((char *)(v8)) + 12) = (uint32_t)sub_14083e670((uint8_t)(*(uint32_u *)v6 >> 7) & 0x3f);
            *(uint32_u *)(((char *)(v8)) + 16) = (*(uint32_u *)v6 >> 20) & 0xf;
            *(uint32_u *)(((char *)(v8)) + 20) = (*(uint32_u *)v6 >> 13) & 0x7f;
            *(uint64_u *)(((char *)(v8)) + 24) = 0;
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    return;
}

uint64_t sub_141043ee0(uint8_t a1)
{
    if (__builtin_expect(!!(a1 > 7), 0)) {
        return 0;
    }
    return *(uint64_u *)(g_1461ed9d0 + ((uint64_t)a1 << 3));
}

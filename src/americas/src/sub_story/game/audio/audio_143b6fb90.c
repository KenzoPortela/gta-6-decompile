#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b6fb90.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_141e754c0.h"

int8_t sub_143b6fb90(struct s_143b6fb90_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a1->f0x0_32 == 0) {
        return 0;
    }
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        v2 = a1->f0x8_64;
    } else {
        v2 = sub_143b6fbe0(v1);
        a1->f0x20_64 = v2;
    }
    if (v2 != 0) {
        v3 = sub_143b6fbe0(a1->f0x14_32);
        a1->f0x28_64 = v3;
        return v3 != 0;
    }
    return 0;
}

uint64_t sub_143b6fbe0(uint32_t a1)
{
    struct s_143b6fbe0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_149276cf0;
    v2 = v1->f0x8_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x0_64;
        v4 = v2;
        do {
            if (*(uint32_u *)v3 == a1) {
                return (uint64_t)v3;
            }
            v3 = v3 + 32;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return 0;
}

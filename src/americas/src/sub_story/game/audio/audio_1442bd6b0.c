#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442bd6b0.h"
#include "americas/src/sub_story/game/audio/audio_141a41390.h"
#include "americas/src/sub_story/game/audio/audio_141a41500.h"
#include "americas/src/sub_story/game/audio/audio_141a415c0.h"
#include "americas/src/sub_story/game/audio/audio_1442bd600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14580e990.h"

void sub_1442bd6b0(uint64_t a1, struct s_1442bd6b0_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    a2->f0x70_64 = (uint64_t)&g_1465d8178;
    sub_141a41390((void *)a2 + 136);
    sub_14580eba0((void *)a2 + 96);
    sub_14580ec60((void *)a2 + 80);
    sub_14580eba0((void *)a2 + 64);
    v1 = (void *)a2->f0x38_64;
    v2 = a2->f0x34_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = v1 + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (void *)a2->f0x38_64;
    }
    a2->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    sub_141a415c0((void *)a2 + 32);
    sub_141a415c0((void *)a2 + 16);
    sub_141a41500(a2); return;
}

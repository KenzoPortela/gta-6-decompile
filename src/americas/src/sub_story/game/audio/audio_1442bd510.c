#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442bd510.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/audio/audio_141a415c0.h"
#include "americas/src/sub_story/game/audio/audio_141a416e0.h"
#include "americas/src/sub_story/game/camera/camera_141a419a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/audio/audio_14580e990.h"

void sub_1442bd510(uint64_t a1, struct s_1442bd510_1 *a2)
{
    void *v1, *v4;
    uint32_t v2, v5;
    uint64_t v3, v6, v7;

    sub_1457b17d0((void *)a2 + 128);
    sub_14580eba0((void *)a2 + 112);
    v1 = (void *)a2->f0x68_64;
    v2 = a2->f0x64_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = v1 + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (void *)a2->f0x68_64;
    }
    a2->f0x64_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x60_32 = 0;
    a2->f0x68_64 = 0;
    sub_141a415c0((void *)a2 + 80);
    a2->f0x30_64 = (uint64_t)&g_1465d80f0;
    v4 = (void *)a2->f0x48_64;
    v5 = a2->f0x44_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 4;
        v7 = 0;
        do {
            sub_140164010(*(uint64_u *)(v4 + v7 + 8));
            v7 = v7 + 16;
        } while (v6 != v7);
        v4 = (void *)a2->f0x48_64;
    }
    a2->f0x44_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a2->f0x40_32 = 0;
    a2->f0x48_64 = 0;
    sub_141a416e0((void *)a2 + 32);
    sub_141a415c0((void *)a2 + 16);
    sub_14580f260(a2); return;
}

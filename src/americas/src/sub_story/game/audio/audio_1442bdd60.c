#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442bdd60.h"
#include "americas/src/sub_story/game/audio/audio_141a415c0.h"
#include "americas/src/sub_story/game/audio/audio_141a416e0.h"
#include "americas/src/sub_story/game/audio/audio_141a41920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1442bdd60(uint64_t a1, struct s_1442bdd60_1 *a2)
{
    void *v1, *v4, *v7;
    uint32_t v2, v5, v8;
    uint64_t v3, v6, v9;

    sub_141a41920((void *)a2 + 112);
    v1 = (void *)a2->f0x68_64;
    v2 = a2->f0x64_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 48;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = v1 + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
        v1 = (void *)a2->f0x68_64;
    }
    a2->f0x64_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x60_32 = 0;
    a2->f0x68_64 = 0;
    v4 = (void *)a2->f0x58_64;
    v5 = a2->f0x54_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 5;
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = v4 + 32;
            v6 = v6 - 32;
        } while (v6 != 0);
        v4 = (void *)a2->f0x58_64;
    }
    a2->f0x54_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a2->f0x50_32 = 0;
    a2->f0x58_64 = 0;
    v7 = (void *)a2->f0x48_64;
    v8 = a2->f0x44_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 << 5;
        do {
            VCALL(v7, 0)(v7, 0);
            v7 = v7 + 32;
            v9 = v9 - 32;
        } while (v9 != 0);
        v7 = (void *)a2->f0x48_64;
    }
    a2->f0x44_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    a2->f0x40_32 = 0;
    a2->f0x48_64 = 0;
    sub_141a416e0((void *)a2 + 48);
    sub_141a415c0((void *)a2 + 32);
    sub_141a415c0((void *)a2 + 16);
    sub_141a415c0(a2); return;
}

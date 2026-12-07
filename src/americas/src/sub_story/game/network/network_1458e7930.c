#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458e7930.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"

void sub_1458e7930(struct s_1458e7930_0 *a1, struct s_1458e7930_1 *a2)
{
    void *v1;
    uint8_t v2;

    a2->f0x10_64 = 37;
    v1 = (void *)a1 + 38;
    v2 = a1->f0x25_8;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    a2->f0x18_64 = (v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + (uint64_t)v2 * 12 + 38) - (uint64_t)a1;
    return;
}

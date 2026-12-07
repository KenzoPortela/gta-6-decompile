#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140004c10.h"
#include "americas/src/sub_story/game/audio/audio_144dac8a0.h"

void *sub_140004c10(uint64_t a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2;

    if ((~(uint32_t)a3 & 0x3ff0) != 0) {
        v1 = (uint32_t)sub_144dac8a0(a1, a3);
        v2 = (void *)((*(uint32_u *)(a2 + ((uint64_t)(v1 >> 5) << 2)) >> (v1 & 0x1f)) & 1 ? a3 & 0xffffffffffffc000 : 0);
    } else {
        v2 = NULL;
    }
    return v2;
}

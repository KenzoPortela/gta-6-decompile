#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410d50f0.h"

int32_t sub_1410d50f0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t local_24;

    v1 = a2;
    VCALL(a1, 13)(a1, &local_24);
    if (!(local_24 == 0)) {
        VCALL(a1, 13)(a1, &local_24);
        v2 = (v1 & 0xffffffffffffff00) | (uint8_t)((local_24 >> (a2 & 0x1f)) & 1);
    } else {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    }
    VCALL(a1, 14)(a1, &local_24);
    if (local_24 != 0) {
        VCALL(a1, 14)(a1, &local_24);
        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & ((local_24 >> (a3 & 0x1f)) & 1));
    }
    return v2;
}

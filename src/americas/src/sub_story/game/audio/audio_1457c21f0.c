#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c21f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c520.h"

int8_t sub_1457c21f0(int32_t a1, uint64_t a2, int32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4;
    uint64_t v2;
    uint8_t v3;

    v1 = a5;
    v2 = sub_14078ce80((uint32_t)a1, a2, (uint32_t)a3, a4);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)(*(uint64_u *)v2 + 8);
        v3 = (v4 >> (v1 & 0x1f)) & 1;
    }
    return v3;
}

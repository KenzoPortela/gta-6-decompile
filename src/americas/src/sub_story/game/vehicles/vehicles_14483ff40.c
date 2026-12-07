#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483ff40.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a120.h"

void sub_14483ff40(void)
{
    uint8_t v1;
    uint64_t v2;

    v1 = *(uint8_t *)&g_149ed8879;
    if (v1 != 255) {
        v2 = (int64_t)*(int8_t *)&g_149ed8878 * 150736;
        *(uint64_u *)(g_149eb2e70 + v2) = 0x3f800000;
        *(uint64_u *)(g_149eb2e70 + v2 + 8) = 0;
        *(uint64_u *)(g_149eb2e80 + v2) = 0x3f80000000000000;
        *(uint64_u *)(g_149eb2e80 + v2 + 8) = 0;
        *(uint64_u *)(g_149eb2e90 + v2) = 0;
        *(uint64_u *)(g_149eb2e90 + v2 + 8) = 0x3f800000;
        *(uint128_t *)(g_149eb2ea0 + v2) = 0;
        *(uint8_t *)&g_149ed8878 = v1;
        *(uint8_t *)&g_149ed8879 = 255;
    }
    return;
}

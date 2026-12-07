#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f6450.h"
#include "americas/src/sub_story/game/system/system_144f89200.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

void sub_1400f6450(void *a1, uint128_t a2)
{
    uint8_t v1;
    uint8_t local_68[64];
    uint128_t local_28;

    v1 = *(uint8_t *)&g_14aa576f0;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(v256_u *)&local_68[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_68 = 0x3f800000;
    *(uint32_u *)&local_68[20] = 0x3f800000;
    *(uint32_u *)&local_68[40] = 0x3f800000;
    if (v1 == 1) {
        sub_14520bce0(local_68);
    }
    *(uint128_t *)&local_68[48] = 0;
    local_28 = *(uint128_t *)a1;
    sub_144f89200(&g_14aa57530, &local_28, a2, local_68);
    return;
}

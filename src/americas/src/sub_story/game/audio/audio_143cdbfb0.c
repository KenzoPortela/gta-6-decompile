#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143cdbfb0.h"
#include "americas/src/sub_story/game/audio/audio_14322acb0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7ec50.h"

void sub_143cdbfb0(uint8_t a1, uint128_t a2, uint64_t a3, uint8_t a4)
{
    sub_143cdbfd0(a1, a2, a3, a4, a4, 0, 0);
    return;
}

void sub_143cdbfd0(uint8_t a1, float a2, uint32_t a3, uint8_t a4, uint8_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2;
    uint8_t v3;
    struct s_14322acb0_0 *v4;
    uint8_t local_80[26];
    uint8_t local_64[26];

    v1 = a7;
    v2 = a6;
    v3 = a5;
    *(uint32_u *)(sub_144ee7630() + 708) = 0;
    v4 = (struct s_14322acb0_0 *)sub_144ee7630();
    if (a1 == 0) {
        *(float_u *)local_80 = a2;
        *(uint32_u *)&local_80[4] = 0;
        *(uint32_u *)&local_80[8] = a3;
        *(uint32_u *)&local_80[12] = v2;
        *(uint32_u *)&local_80[16] = v1;
        *(uint16_u *)&local_80[20] = 1;
        *(uint8_t *)&local_80[22] = a4;
        *(uint8_t *)&local_80[23] = v3;
        *(uint16_u *)&local_80[24] = 0;
        sub_145b7ec50(v4, local_80);
    } else {
        *(float_u *)local_64 = a2;
        *(uint32_u *)&local_64[4] = 0;
        *(uint32_u *)&local_64[8] = a3;
        *(uint32_u *)&local_64[12] = v2;
        *(uint32_u *)&local_64[16] = v1;
        *(uint16_u *)&local_64[20] = 1;
        *(uint8_t *)&local_64[22] = a4;
        *(uint8_t *)&local_64[23] = v3;
        *(uint16_u *)&local_64[24] = 0;
        sub_14322acb0(v4, local_64);
    }
    return;
}

void sub_143cdc0a0(uint8_t a1, uint128_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    sub_143cdbfd0(a1, a2, a3, (v1 | a4) != 0, 0, a4, v1);
    return;
}

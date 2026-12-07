#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d62d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t sub_1458d62d0(void)
{
    sub_1458d62f0(2);
    return 1;
}

void sub_1458d62f0(uint32_t a1)
{
    if (a1 == 2) {
        sub_1458d6300(); return;
    }
    return;
}

uint64_t sub_1458d6300(void)
{
    uint64_t v1;

    v1 = sub_1458d6340();
    if ((uint8_t)v1 == 0) {
        v1 = sub_144f97130(64);
        if (v1 != 0) {
            *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v1 = v256(0, 0, 0, 0);
        }
        *(uint64_u *)&g_147bdf870 = v1;
    }
    return v1;
}

int8_t sub_1458d6340(void)
{
    return *(uint64_u *)&g_147bdf870 != 0;
}

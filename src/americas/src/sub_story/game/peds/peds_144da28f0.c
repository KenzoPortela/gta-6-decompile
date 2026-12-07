#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d340.h"

int32_t sub_144da28f0(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return 0;
    }
    return (*(uint8_t *)(*(uint64_u *)&g_147c331c8 + v1) & 3) == 2;
}

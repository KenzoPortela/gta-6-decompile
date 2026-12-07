#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423dfdf0.h"
#include "americas/src/sub_story/game/system/system_1406ed210.h"
#include "americas/src/sub_story/game/streaming/streaming_1423c2d20.h"

int8_t sub_1423dfdf0(void *a1)
{
    uint32_t v1;
    uint8_t local_38[48];

    *(v256_u *)local_38 = *(v256_u *)(a1 + 40);
    *(uint128_u *)&local_38[32] = *(uint128_u *)(a1 + 72);
    sub_1406ed210(local_38);
    v1 = atomic_add32((uint64_t)&g_14765b158, 0xffffffff);
    if (v1 == 0x80000001) {
        SetEvent(*(uint64_u *)&g_14765b160);
    }
    return 1;
}

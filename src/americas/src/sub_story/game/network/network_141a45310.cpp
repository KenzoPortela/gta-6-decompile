#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a45310.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118470.h"
#include "americas/src/sub_story/game/animation/animation_14036e7a0.h"
#include "americas/src/sub_story/game/peds/peds_1459e0eb0.h"

uint64_t sub_141a45310(void *a1)
{
    uint8_t local_448[56];

    ((struct class_14659fc90 *)((struct class_14659fc90 *)local_448))->ctor();
    *(uint64_u *)&local_448[40] = 0;
    sub_1459e0eb0(((struct class_14659fc90 *)(local_448)), a1);
    return *(uint64_u *)&local_448[48];
}

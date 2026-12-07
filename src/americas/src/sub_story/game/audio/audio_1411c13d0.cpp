#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411c13d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118470.h"
#include "americas/src/sub_story/game/animation/animation_14036e7a0.h"
#include "americas/src/sub_story/game/audio/audio_141fc6c70.h"

uint64_t sub_1411c13d0(void *a1)
{
    return sub_1411c13e0(((uint64_t)(a1)));
}

uint64_t sub_1411c13e0(uint64_t a1)
{
    uint8_t local_448[56];

    ((struct class_14659fc90 *)((struct class_14659fc90 *)local_448))->ctor();
    *(uint64_u *)&local_448[40] = 0;
    sub_141fc6c70(((struct class_14659fc90 *)(local_448)), a1);
    return *(uint64_u *)&local_448[48];
}

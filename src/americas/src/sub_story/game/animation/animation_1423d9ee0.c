#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423d9ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2c50.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb80e0.h"

void sub_1423d9ee0(struct class_1461cf360 *a1, uint32_t a2)
{
    uint32_t local_14;
    uint8_t local_10[12];

    local_14 = a2;
    *(ptr_u *)local_10 = &local_14;
    *(uint32_u *)&local_10[8] = 1;
    sub_141eb80e0(a1, local_10);
    return;
}

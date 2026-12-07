#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145eeee10.h"
#include "americas/src/sub_story/game/renderer/renderer_140113e30.h"
#include "americas/src/sub_story/game/animation/animation_143736380.h"

void sub_145eeee10(uint64_t a1, struct class_1464edfb0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xffffffff;
        a2->vt = (void *)&g_1464edfb0;
        *(uint64_u *)((void *)a2 + 76) = 0;
        *(uint64_u *)((void *)a2 + 84) = 0xffffffff00000000;
        a2->f0x70_16 = 0;
        *(uint128_u *)((void *)a2 + 92) = 0;
        *(uint64_u *)((void *)a2 + 116) = 0xffffffff;
        *(uint64_u *)((void *)a2 + 124) = 0;
    }
    return;
}

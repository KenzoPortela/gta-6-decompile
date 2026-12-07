#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a4f5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4ef00.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f000.h"
#include "americas/src/sub_story/game/animation/animation_142a4f5a0.h"
#include "americas/src/sub_story/game/network/network_142a4f620.h"

int8_t class_146318aa0::vf0(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_142a4f620)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_146318a00__vf0(((uint64_t)((struct class_146318a00 *)__noarg)), &local_20);
    }
    return v3;
}

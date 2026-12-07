#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a543b0.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f000.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f040.h"

int8_t class_1463179f0__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a299a0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146317a40__vf0((struct class_146317a40 *)__noarg, &local_18);
    }
    return v3;
}

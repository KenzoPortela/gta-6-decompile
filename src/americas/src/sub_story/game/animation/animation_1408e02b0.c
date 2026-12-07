#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1408e02b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"

int8_t sub_1408e02b0(struct s_1408e02b0_0 *a1, void *a2)
{
    uint8_t v1;

    v1 = a1->f0x48_8;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        *(uint32_u *)a2 = a1->f0x40_32;
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a53d20.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbfa10.h"

int8_t class_14630d9d0::vf1(uint64_t a2, uint32_t a3, struct s_140007b80_0 *a4)
{
    void *v1, *v4;
    uint64_t v2, v3;

    if (a3 > 11) {
        return 0;
    }
    v1 = ((char *)((void *)this)) + ((uint64_t)a3 << 5);
    if (*(uint64_u *)(((char *)(v1)) + 40) == 0) {
        return 0;
    }
    v2 = a4->f0x0_64;
    v3 = a4->f0x8_64;
    v4 = ((char *)(v1)) + 32;
    if (v2 == 0) {
        ((fn_t)v3)(v4);
    } else {
        ((fn_t)v3)(v2, v4);
    }
    return 1;
}

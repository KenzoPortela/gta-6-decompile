#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad4550.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

uint64_t class_14632dfd0__vf5(uint64_t a1, struct s_142ad4550_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5;
    uint32_t local_10;
    uint32_t local_c;

    local_c = 0xe4df46d5;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(&local_c);
    } else {
        ((fn_t)v2)(v1, &local_c);
    }
    local_10 = 0x69e56252;
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    if (v3 == 0) {
        v5 = ((fn_t)v4)(&local_10);
    } else {
        v5 = ((fn_t)v4)(v3, &local_10);
    }
    return v5;
}

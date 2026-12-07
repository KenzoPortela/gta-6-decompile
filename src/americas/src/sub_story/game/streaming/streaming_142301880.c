#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142301880.h"
#include "americas/src/sub_story/game/peds/peds_141bdca20.h"
#include "americas/src/sub_story/game/streaming/streaming_1423012e0.h"

int8_t class_1461a9040__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((int32_t (*)(FD_ANYARGS))sub_141bdca20)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9010__vf0((struct class_1461a9010 *)__noarg, &local_18);
    }
    return v3;
}

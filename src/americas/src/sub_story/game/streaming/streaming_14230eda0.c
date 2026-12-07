#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14230eda0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f630.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"

int8_t class_1461cba10__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_141b0f630(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f3830(__noarg, &local_18);
    }
    return v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a74cb0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/streaming/streaming_142a74ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a74cf0.h"

int8_t sub_142a74cb0(uint32_t a1)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_142a74ce0(&local_14);
    if (local_14 == a1) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = a1;
        v1 = class_146197490__vf0((struct class_146197490 *)&local_14, &local_18);
    }
    return v1;
}

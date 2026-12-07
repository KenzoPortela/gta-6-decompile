#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14235a6c0.h"
#include "americas/src/sub_story/game/system/system_1416f6f70.h"
#include "americas/src/sub_story/game/streaming/streaming_14235a5d0.h"

int8_t class_146687a30::vf0(void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1416f6f70(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v1;
        v2 = ((struct class_146687850 *)((struct class_146687850 *)__noarg))->vf0(&local_20);
    }
    return v2;
}

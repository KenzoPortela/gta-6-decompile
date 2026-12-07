#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423c18f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14235a4e0.h"
#include "americas/src/sub_story/game/control/control_1423c16e0.h"
#include "americas/src/sub_story/game/control/control_1423c1930.h"

int8_t class_1461ca1c0::vf0(void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1423c1930(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v1;
        v2 = class_1461ca140__vf0(((uint64_t)((struct class_1461ca140 *)__noarg)), &local_20);
    }
    return v2;
}

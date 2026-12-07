#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a825c0.h"
#include "americas/src/sub_story/game/control/control_141998570.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/frontend/frontend_142a42470.h"

int8_t sub_142a825c0(uint32_t a1)
{
    uint64_t v1, v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_141998570)(&local_14,   &v1);
    if (local_14 == a1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = a1;
        v2 = class_146310f80__vf3((struct class_146310f80 *)&local_14, &local_18);
    }
    return v2;
}

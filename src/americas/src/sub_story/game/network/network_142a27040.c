#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142a27040.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/control/control_142a24270.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"

int8_t class_146314eb0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a27f10)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146314dd0__vf3((struct class_146314dd0 *)__noarg, &local_18);
    }
    return v3;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a44e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a35080.h"

int8_t class_14630fe80__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_140b45d60)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630fe20__vf3((struct class_14630fe20 *)__noarg, &local_18);
    }
    return v3;
}

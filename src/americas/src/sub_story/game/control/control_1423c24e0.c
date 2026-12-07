#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423c24e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142397330.h"
#include "americas/src/sub_story/game/control/control_1423c21f0.h"

int8_t class_1461ca760__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142397890(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ca620__vf0((struct class_1461ca620 *)__noarg, &local_18);
    }
    return v2;
}

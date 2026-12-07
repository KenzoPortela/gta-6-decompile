#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a1cda0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/scene/scene_141085f30.h"
#include "americas/src/sub_story/game/physics/physics_1452a5b60.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_141a1cda0(struct s_141a1cda0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v5, v6, v8, v9;
    uint16_t v4;
    int64_t v7;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    v1 = a2;
    v2 = a5;
    v3 = a1->f0x30_64 + v1 * 22;
    v4 = *(uint16_u *)(v3 + 4);
    if (v4 == 0) {
        v5 = (uint64_t)&local_38;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = (uint32_t)v4 << 4;
        __chkstk();
        v5 = (uint64_t)&local_38 - v8;
        v6 = v5;
        v7 = v4;
    }
    v9 = v5 - 32;
    sub_1452a5da0(a1, v6, *(uint16_u *)(v3 + 6), v7);
    *(uint64_u *)(v5 - 16) = v2;
    *(uint64_u *)(v5 - 48) = v6;
    *(uint8_t *)(v5 - 40) = 0;
    *(uint8_t *)(v5 - 24) = 1;
    *(uint8_t *)v9 = 1;
    return sub_141085f30(a1, a2, a3, a4, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c7c1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/peds/peds_140c7c360.h"
#include "americas/src/sub_story/game/physics/physics_1452a5b60.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140c7c1c0(struct s_140c7c1d0_0 *a1, uint32_t a2, struct s_140c7c360_2 *a3, void *a4)
{
    sub_140c7c1d0(a1, a2, a3, a4); return;
}

void sub_140c7c1d0(struct s_140c7c1d0_0 *a1, uint32_t a2, struct s_140c7c360_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint64_t v1, v3, v4, v6;
    uint16_t v2;
    int64_t v5;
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
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_38 = rax;
    v1 = a1->f0x30_64 + (uint64_t)a2 * 22;
    v2 = *(uint16_u *)(v1 + 4);
    if (v2 == 0) {
        v3 = (uint64_t)&local_38;
        v4 = 0;
        v5 = 0;
    } else {
        v6 = (uint32_t)v2 << 4;
        __chkstk();
        v3 = (uint64_t)&local_38 - v6;
        v4 = v3;
        v5 = v2;
    }
    sub_1452a5da0(a1, v4, *(uint16_u *)(v1 + 6), v5);
    *(uint64_u *)(v3 - 8) = a4;
    *(uint8_t *)(v3 - 16) = 0;
    sub_140c7c360(a1, a2, a3, v4, __unset(stack_28), __unset(stack_30));
    return;
}

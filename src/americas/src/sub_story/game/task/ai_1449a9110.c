#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a9110.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/task/ai_1452fb540.h"

int8_t sub_1449a9110(struct class_1466bf460 *a1)
{
    uint64_t rax;
    uint128_t local_28;
    uint128_t local_18;

    if (a1->f0x280_8 == 1) {
        local_18 = *(uint128_t *)((void *)a1 + 608);
        if ((uint8_t)sub_1452fb540(&local_18) != 0) {
            local_28 = *(uint128_t *)((void *)a1 + 592);
            rax = sub_1452fb540(&local_28);
            if ((uint8_t)rax != 0) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

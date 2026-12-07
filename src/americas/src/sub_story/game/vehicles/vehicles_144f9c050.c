#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9c050.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int8_t class_14664ecd0__vf4(void)
{
    uint64_t v1;

    v1 = sub_145073c10();
    return sub_144f9c070(*(uint8_t *)(v1 + 776), *(uint8_t *)(v1 + 789));
}

int8_t sub_144f9c070(uint8_t a1, uint8_t a2)
{
    uint64_t rax;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((a2 & 1) == 0), 1)) {
            return rax;
        }
    }
    rax = (rax & 0xffffffffffffff00) | (uint8_t)((uint8_t)(a1 - 1) < 2);
    return rax;
}

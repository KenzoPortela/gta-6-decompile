#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141482760.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"

int8_t sub_141482760(struct s_141482760_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = ((struct class_1466d3ea0 *)((struct class_1466d3ea0 *)a1))->vf50();
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v1 = sub_1414827c0(a1->f0x248_32, a2);
        if ((uint8_t)v1 != 0) {
            return 0;
        }
    }
    return 1;
}

int8_t class_1466d3ea0::vf50()
{
    uint8_t v1;

    v1 = (uint8_t)sub_1414827c0(this->f0x248_32, 0) ^ 1;
    return v1;
}

int8_t sub_1414827c0(uint32_t a1, uint8_t a2)
{
    uint8_t v1, v2;

    v1 = a1 == 0xe7e43ad4;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = v1;
    } else {
        v2 = (a1 == 0x7f78aa5e) | v1;
    }
    return v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d59ac0.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"

int8_t sub_145d59ac0(struct class_146404350 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_141816170(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 1;
    } else {
        v3 = a1->f0xd0_32 & 0x1fc0000;
        v2 = (v3 == 0) | (v3 == 0xc0000);
    }
    return v2;
}

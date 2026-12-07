#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427dfd20.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/network/network_1427df920.h"
#include "americas/src/sub_story/game/network/network_1427df9b0.h"
#include "americas/src/sub_story/game/peds/peds_1427dfcc0.h"

int8_t class_1462f0090::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427dfda0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = ((struct class_1462efed0 *)((struct class_1462efed0 *)__noarg))->vf1(&local_20);
    }
    return v3;
}

void *class_1462f0090__vf2(uint64_t a1, void *a2)
{
    sub_1427dfda0(a2);
    return a2;
}

uint64_t class_1462f0090::vf10()
{
    sub_1427dfa80(((struct class_1462efed0 *)(this)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

void sub_1427dfda0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146918d98;
    return;
}

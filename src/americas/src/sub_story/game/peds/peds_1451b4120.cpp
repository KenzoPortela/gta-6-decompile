#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451b4120.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"

void sub_1451b4120(struct class_14670d520 *a1)
{
    uint64_t v1;

    v1 = sub_1451b4140();
    ((struct class_14670d520 *)(a1))->ctor((uint32_t)v1, 0); return;
}

int32_t sub_1451b4140(void)
{
    return *(uint32_u *)&g_148002ee4;
}

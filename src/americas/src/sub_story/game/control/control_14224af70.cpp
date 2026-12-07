#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14224af70.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68b60.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4be50.h"

int8_t class_14619ad90__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224b000)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146319260__vf0(((uint64_t)((struct class_146319260 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14619ad90__vf1(uint64_t a1, void *a2)
{
    sub_14224b000(a2);
    return a2;
}

void *class_14619ad90::vf2(void *a2)
{
    class_146319260__vf1(((uint64_t)((struct class_146319260 *)__noarg)), a2);
    return a2;
}

int32_t sub_14224aff0(void)
{
    return *(uint32_u *)&g_147bc7d30;
}

void sub_14224b000(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684c3a0;
    return;
}

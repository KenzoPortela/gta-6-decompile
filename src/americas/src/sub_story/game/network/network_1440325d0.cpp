#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440325d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1404c2ef0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/network/network_1419bd150.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/control/control_144031ed0.h"
#include "americas/src/sub_story/game/network/network_144032570.h"

int8_t class_14658e520__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_144032680)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14658e6c0__vf1(((uint64_t)((struct class_14658e6c0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14658e520__vf2(uint64_t a1, void *a2)
{
    sub_144032680(a2);
    return a2;
}

uint64_t class_14658e520::vf10()
{
    uint32_t v1;

    v1 = (uint8_t)sub_1423096d0(((struct s_1400c69e0_33 *)(sub_1404c2ef0()))) != 0 ? (uint32_t)0xebd19c80 : 0xff420245;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v1)));
}

struct class_14659e650 *class_14658e520__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c70998));
}

void sub_144032680(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c709a8;
    return;
}

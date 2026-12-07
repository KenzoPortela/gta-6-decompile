#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144031520.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/network/network_144030100.h"
#include "americas/src/sub_story/game/network/network_144031480.h"

int8_t class_146598260__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1440315d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_144030730(v1);
    }
    return 1;
}

void *class_146598260__vf2(uint64_t a1, void *a2)
{
    sub_1440315d0(a2);
    return a2;
}

uint64_t class_146598260::vf10()
{
    uint32_t v1;

    v1 = (uint8_t)sub_1440315b0(this) != 0 ? (uint32_t)0xebd19c80 : 0xff420245;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v1)));
}

struct class_14659e650 *class_146598260__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c70bd8));
}

int8_t sub_1440315b0(struct class_146598260 *a1)
{
    bool v1;

    v1 = sub_144030550(((struct class_14658ead0 *)(a1))) != 0;
    return v1;
}

void sub_1440315d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c70be8;
    return;
}

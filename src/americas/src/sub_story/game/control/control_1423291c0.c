#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423291c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1423291c0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a944 : 0;
}

struct class_14659e650 *class_1461bef00__vf7(void)
{
    return *(ptr_u *)&g_1468691a0;
}

struct class_1461bef00 *sub_1423291f0(void)
{
    struct class_1461bef00 *v1;

    v1 = (struct class_1461bef00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461bef00;
        v1->f0x18_32 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}

void sub_142329230(uint64_t a1, struct class_1461bef00 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461bef00;
        a2->f0x18_32 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}

uint64_t sub_142329250(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a940 : 0;
}

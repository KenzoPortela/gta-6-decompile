#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142337510.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/text/text_14195c2a0.h"
#include "americas/src/sub_story/game/control/control_14232c610.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/network/network_1458655e0.h"
#include "americas/src/sub_story/game/network/network_14587b740.h"

uint64_t sub_142337510(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a848 : 0;
}

uint64_t sub_142337530(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a844 : 0;
}

uint64_t sub_142337550(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a840 : 0;
}

uint64_t sub_142337570(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a83c : 0;
}

uint64_t sub_142337590(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a838 : 0;
}

uint64_t sub_1423375b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a834 : 0;
}

struct class_14659e650 *class_1461b8300__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146867160));
}

void sub_1423375e0(uint64_t a1, struct class_1461b8300 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1461b8300 *)(a2))->ctor(); return;
    }
    return;
}

uint64_t sub_1423375f0(uint64_t a1, struct s_1423375f0_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x80_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14587b740(v1, a2->f0x78_16);
    }
    a2->f0x80_64 = 0;
    a2->f0x60_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a2->f0x70_64)));
    return sub_14232d3e0(((struct class_1461a9ca0 *)(a2)));
}

uint64_t sub_142337640(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a830 : 0;
}

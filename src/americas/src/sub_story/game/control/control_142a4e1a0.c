#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a4e1a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

uint64_t sub_142a4e1a0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469781cc : 0;
}

uint64_t sub_142a4e1c0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469781bc : 0;
}

uint64_t sub_142a4e1e0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469781b8 : 0;
}

uint64_t sub_142a4e200(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469781b0 : 0;
}

struct class_14659e650 *sub_142a4e220(void)
{
    return *(ptr_u *)&g_14696a490;
}

struct s_140bb6ff0_0 *sub_142a4e230(void)
{
    struct s_140bb6ff0_0 *v1;

    v1 = (struct s_140bb6ff0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        sub_140bb6ff0(v1);
    }
    return v1;
}

void sub_142a4e260(uint64_t a1, struct s_140bb6ff0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140bb6ff0(a2); return;
}

void sub_142a4e270(uint64_t a1, struct s_142a4e270_1 *a2)
{
    sub_144fb0750(a2->f0x70_64);
    sub_144fb0750(a2->f0x10_64);
    sub_144fb0750(a2->f0x8_64); return;
}

uint64_t sub_142a4e2a0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469781a4 : 0;
}

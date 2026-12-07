#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a254c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/frontend/frontend_141a34480.h"

uint64_t sub_142a254c0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469782d4 : 0;
}

uint64_t sub_142a254e0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469782d0 : 0;
}

uint64_t sub_142a25500(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469782cc : 0;
}

uint64_t sub_142a25520(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469782c8 : 0;
}

struct class_14659e650 *class_1463174e0__vf2(void)
{
    return *(ptr_u *)&g_1469761d8;
}

uint64_t sub_142a25550(void *a1, void *a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = a1 + 140;
    v2 = (v1 == a2) | (((uint64_t)a1 + 136 == (uint64_t)a2) | ((uint64_t)a1 + 128 == (uint64_t)a2));
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    if (v2 == 1) {
        return sub_141a34480(a1);
    }
    return v3;
}

uint64_t sub_142a25590(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469782e0 : 0;
}

uint64_t sub_142a255b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469782dc : 0;
}

uint64_t sub_142a255d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469782d8 : 0;
}

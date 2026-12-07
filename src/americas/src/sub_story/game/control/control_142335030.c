#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142335030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/frontend/frontend_141a34480.h"

uint64_t sub_142335030(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a898 : 0;
}

uint64_t sub_142335050(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a894 : 0;
}

struct class_14659e650 *class_1461bbca0__vf2(void)
{
    return *(ptr_u *)&g_1468679a0;
}

uint64_t sub_142335080(void *a1, void *a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = a1 + 124;
    v2 = v1 == a2;
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    if ((((uint64_t)a1 + 125 == (uint64_t)a2) | v2 | (((uint64_t)a1 + 120 == (uint64_t)a2) | ((uint64_t)a1 + 112 == (uint64_t)a2))) == 1) {
        return sub_141a34480(a1);
    }
    return v3;
}

uint64_t sub_1423350c0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a8a4 : 0;
}

uint64_t sub_1423350e0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a8a0 : 0;
}

uint64_t sub_142335100(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a89c : 0;
}

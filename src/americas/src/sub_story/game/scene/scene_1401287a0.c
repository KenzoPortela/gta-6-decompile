#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1401287a0.h"
#include "americas/src/sub_story/game/physics/physics_1401d83e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51a0.h"

uint64_t sub_1401287a0(void)
{
    uint64_t v1, v2, v3;
    int64_t v4;

    v1 = sub_140128810();
    v2 = sub_1401287f0();
    v3 = sub_140128800();
    v4 = (uint32_t)sub_1401d8570();
    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((float)(int64_t)(uint64_t)((uint32_t)v2 + (uint32_t)v1 + (uint32_t)v3) > (float)v4 * 0.9715f);
}

int32_t sub_1401287f0(void)
{
    return *(uint32_u *)&g_14751a590;
}

int32_t sub_140128800(void)
{
    return *(uint32_u *)&g_14751a594;
}

int32_t sub_140128810(void)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_140128870();
    v2 = (uint32_t)sub_140128840() + (uint32_t)v1;
    v3 = (uint32_t)sub_1401288a0() + v2;
    return v3;
}

int32_t sub_140128840(void)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_149265388;
    v2 = sub_140128860();
    return (uint32_t)v2 + v1 + *(uint32_u *)&g_14926538c;
}

uint64_t sub_140128860(void)
{
    return sub_144fd51a0(3);
}

int32_t sub_140128870(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_149265384 + *(uint32_u *)&g_149265380;
    v2 = (uint32_t)sub_140128890() + v1;
    return v2;
}

uint64_t sub_140128890(void)
{
    return sub_144fd51a0(2);
}

int32_t sub_1401288a0(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_149265390;
    v2 = (uint32_t)sub_1401288c0() + v1;
    return v2;
}

uint64_t sub_1401288c0(void)
{
    return sub_144fd51a0(4);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14048a0a0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"

int8_t sub_14048a0a0(void)
{
    sub_14048a0b0();
    return 1;
}

void sub_14048a0b0(void)
{
    sub_14048a0c0(); return;
}

void sub_14048a0c0(void)
{
    struct class_146208c60 *v1;
    uint32_t v2, v3;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_149fe6500;
    v2 = v1->f0x194_32;
    v3 = v1->f0x190_32;
    local_18 = *(uint128_t *)((void *)v1 + 384);
    sub_14048a100(&local_18, v3, v2);
    return;
}

void sub_14048a100(void *a1, uint32_t a2, uint128_t a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_14048a120(&local_18, a2, a3);
    return;
}

void sub_14048a120(void *a1, uint32_t a2, float a3)
{
    *(uint128_t *)&g_14a958410 = *(uint128_t *)a1;
    *(uint32_u *)&g_14a958420 = a2;
    *(float_u *)&g_14a958424 = a3;
    return;
}

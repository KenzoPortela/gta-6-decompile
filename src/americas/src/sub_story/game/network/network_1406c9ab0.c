#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406c9ab0.h"

int8_t sub_1406c9ab0(void)
{
    sub_1406c9ac0();
    return 1;
}

void sub_1406c9ac0(void)
{
    int32_t v1, v2, v3;

    v1 = f32_to_i32_trunc(*(float_u *)&g_14ab49144);
    v2 = f32_to_i32_trunc(*(float_u *)&g_14ab4914c);
    *(uint32_u *)&g_1484dc97c = f32_to_i32_trunc(*(float_u *)&g_14ab49148);
    v3 = f32_to_i32_trunc(*(float_u *)&g_14ab49150);
    *(uint32_u *)&g_1484dc978 = v1;
    *(uint32_u *)&g_1484dc980 = v2;
    *(uint32_u *)&g_1484dc984 = v3;
    return;
}

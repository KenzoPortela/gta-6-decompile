#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04ab0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/network/network_145200680.h"

int32_t sub_145b04ab0(void)
{
    sub_145200680();
    return sub_145b04ad0();
}

int32_t sub_145b04ad0(void)
{
    uint32_t v1;
    uint8_t v2, v3, v5;
    uint64_t v4, v6;
    uint64_t local_10;

    sub_140347fd0(&local_10, &g_149a62808);
    v1 = *(uint32_u *)&g_14a95835c;
    if (*(uint8_t *)&g_149a627a1 != 1 || *(uint8_t *)&g_149a627a0 != 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)&g_149a6279c >= v1;
    }
    if (*(uint8_t *)&g_149a627b5 != 1 || *(uint8_t *)&g_149a627b4 != 0) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)&g_149a627b0 >= v1;
    }
    if (*(uint8_t *)&g_149a627c9 != 1 || *(uint8_t *)&g_149a627c8 != 0) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)&g_149a627c4 >= v1;
    }
    if (*(uint8_t *)&g_149a627dd != 1 || *(uint8_t *)&g_149a627dc != 0) {
        v5 = 0;
    } else {
        v5 = *(uint32_u *)&g_149a627d8 >= v1;
    }
    if (((v2 | v3) & 1) != 0) {
        v6 = (v4 & 0xffffffffffffff00) | 1;
    } else {
        v6 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | v5);
    }
    sub_1402c59f0(local_10);
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

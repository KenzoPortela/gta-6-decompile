#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145935350.h"
#include "americas/src/sub_story/game/control/control_140329920.h"
#include "americas/src/sub_story/game/scene/scene_1404a90f0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/scene/scene_1452b36c0.h"

void sub_145935350(void)
{
    uint32_t v1;
    uint32_t local_c;

    v1 = *(uint32_u *)&g_14ab7b114;
    if (((uint8_t)sub_1452b36c0(v1) & ((~v1 & 0xf00000) != 0)) == 0) {
        sub_1459353a0(&local_c, *(uint8_t *)&g_14ab7b0e0);
        sub_1459353b0(local_c);
        *(uint32_u *)&g_14ab7b118 = *(uint32_u *)&g_14ab7b114;
    }
    return;
}

void sub_1459353a0(void *a1, uint8_t a2)
{
    *(uint32_u *)a1 = (uint32_t)a2 | 0x300000;
    return;
}

void sub_1459353b0(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14ab7b114;
    if (((uint8_t)sub_1452b36c0(v1) & ((~v1 & 0xf00000) != 0)) == 0) {
        *(uint32_u *)&g_14ab7b114 = a1;
    }
    return;
}

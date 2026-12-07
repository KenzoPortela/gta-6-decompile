#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145807550.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/peds/peds_141a20500.h"
#include "americas/src/sub_story/game/system/system_142e0f610.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/system/system_145c4c9d0.h"

uint64_t sub_145807550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a304d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a304d0)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c4c9d0)), ((uint64_t)(sub_142e0f610)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a2ed69 = sub_141a20500();
        *(uint64_u *)&g_146a2edc5 = sub_141a20500();
        *(uint64_u *)&g_146a2ee21 = sub_141a20500();
        *(uint64_u *)&g_146a2ee7d = sub_141a20500();
        *(uint64_u *)&g_146a2eed9 = sub_141a20500();
        *(uint64_u *)&g_146a2ef35 = sub_141a20500();
        *(uint64_u *)&g_146a2ef91 = sub_141a20500();
        *(uint64_u *)&g_146a2efed = sub_141a20500();
        *(uint64_u *)&g_146a2f049 = sub_141a20500();
        *(uint64_u *)&g_146a2f0a5 = sub_141a20500();
        *(uint64_u *)&g_146a2f101 = sub_141a20500();
        *(uint64_u *)&g_146a2f15d = sub_141a20500();
        *(uint64_u *)&g_146a2f1b9 = sub_141a20500();
        *(uint64_u *)&g_146a2f215 = sub_141a20500();
        *(uint64_u *)&g_146a2f271 = sub_141a20500();
        *(uint64_u *)&g_146a2f2cd = sub_141a20500();
        *(uint64_u *)&g_146a2f329 = sub_141a20500();
        *(uint64_u *)&g_146a2f3b1 = sub_141a20500();
        *(uint64_u *)&g_146a2f40d = sub_141a20500();
        *(uint64_u *)&g_146a2f469 = sub_141a20500();
        *(uint64_u *)&g_146a2f4c5 = sub_141a20500();
        *(uint64_u *)&g_146a2f521 = sub_141a20500();
        *(uint64_u *)&g_146a2f57d = sub_141a20500();
        *(uint64_u *)&g_146a2f5d9 = sub_141a20500();
        *(uint64_u *)&g_146a2f635 = sub_141a20500();
        *(uint64_u *)&g_146a2f691 = sub_141a20500();
        *(uint64_u *)&g_146a2f6ed = sub_141a20500();
        *(uint64_u *)&g_146a2f749 = sub_141a20500();
        *(uint64_u *)&g_146a2f7a5 = sub_141a20500();
        *(uint64_u *)&g_146a2f801 = sub_141a20500();
        *(uint64_u *)&g_146a2f85d = sub_141a20510();
        *(uint64_u *)&g_146a2f8b9 = sub_141a20510();
        *(uint64_u *)&g_146a2f915 = sub_141a20510();
        *(uint64_u *)&g_146a2f971 = sub_141a20510();
        *(uint64_u *)&g_146a2f9cd = sub_141a20510();
        *(uint64_u *)&g_146a2fa29 = sub_141a20510();
        *(uint64_u *)&g_146a2fa85 = sub_141a20500();
        *(uint64_u *)&g_146a2fae1 = sub_141a20500();
        *(uint64_u *)&g_146a2fb3d = sub_141a20500();
        *(uint64_u *)&g_146a2fb99 = sub_141a20500();
        *(uint64_u *)&g_146a2fbf5 = sub_141a20500();
        *(uint64_u *)&g_146a2fc51 = sub_141a20500();
        *(uint64_u *)&g_146a2fcad = sub_141a20500();
        *(uint64_u *)&g_146a2fd09 = sub_141a20500();
        *(uint64_u *)&g_146a2fd65 = sub_141a20500();
        *(uint64_u *)&g_146a2fdc1 = sub_141a20500();
        *(uint64_u *)&g_146a2fe1d = sub_141a20510();
        *(uint64_u *)&g_146a2fe79 = sub_141a20510();
        *(uint64_u *)&g_146a2fed5 = sub_141a20510();
        *(uint64_u *)&g_146a2ff31 = sub_141a20510();
        *(uint64_u *)&g_146a2ff8d = sub_141a20510();
        *(uint64_u *)&g_146a2ffe9 = sub_141a20510();
        *(uint64_u *)&g_146a30045 = sub_141a20510();
        *(uint64_u *)&g_146a300a1 = sub_141a20510();
        *(uint64_u *)&g_146a300fd = sub_141a20510();
        *(uint64_u *)&g_146a30159 = sub_141a20510();
        *(uint64_u *)&g_146a301b5 = sub_141a20510();
        *(uint64_u *)&g_146a30211 = sub_141a20510();
        *(uint64_u *)&g_146a3026d = sub_141a20510();
        *(uint64_u *)&g_146a302c9 = sub_141a20510();
        *(uint64_u *)&g_146a30325 = sub_141a20510();
        *(uint64_u *)&g_146a30381 = sub_141a20510();
        *(uint64_u *)&g_146a303dd = sub_141a20510();
        *(uint64_u *)&g_146a30439 = sub_141a20510();
        *(uint64_u *)&g_146a30495 = sub_141a20510();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

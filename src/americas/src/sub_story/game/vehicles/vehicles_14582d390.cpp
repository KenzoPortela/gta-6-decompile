#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14582d390.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1600.h"
#include "americas/src/sub_story/game/peds/peds_1424a4a20.h"
#include "americas/src/sub_story/game/scene/scene_1426453d0.h"
#include "americas/src/sub_story/game/task/ai_1426453e0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/scene/scene_145818320.h"
#include "americas/src/sub_story/game/physics/physics_145ba5140.h"

uint64_t sub_14582d390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd0cf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd0cf8)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ba5140)), ((uint64_t)(sub_1426453d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468e5665 = sub_141ad1600();
        *(uint64_u *)&g_1468e56c1 = sub_141ad1600();
        *(uint64_u *)&g_1468e571d = sub_141ad1600();
        *(uint64_u *)&g_1468e5779 = sub_141ad1600();
        *(uint64_u *)&g_1468e57d5 = sub_141ad1600();
        *(uint64_u *)&g_1468e5831 = sub_141ad1600();
        *(uint64_u *)&g_1468e588d = sub_141ad1600();
        *(uint64_u *)&g_1468e58e9 = sub_141ad1600();
        *(uint64_u *)&g_1468e5945 = sub_141ad1600();
        *(uint64_u *)&g_1468e59a1 = sub_141ad1600();
        *(uint64_u *)&g_1468e59fd = sub_141ad1600();
        *(uint64_u *)&g_1468e5a59 = sub_141ad1600();
        *(uint64_u *)&g_1468e5ab5 = sub_141ad1600();
        *(uint64_u *)&g_1468e5b11 = sub_141ad1600();
        *(uint64_u *)&g_1468e5b6d = sub_141ad1600();
        *(uint64_u *)&g_1468e5bc9 = sub_141ad1600();
        *(uint64_u *)&g_1468e5c25 = sub_141ad1600();
        *(uint64_u *)&g_1468e5c81 = sub_141ad1600();
        *(uint64_u *)&g_1468e5cdd = sub_141ad1600();
        *(uint64_u *)&g_1468e5d39 = sub_141ad1600();
        *(uint64_u *)&g_1468e5d95 = sub_141ad1600();
        *(uint64_u *)&g_1468e5df1 = sub_141ad1600();
        *(uint64_u *)&g_1468e5e4d = sub_141ad1600();
        *(uint64_u *)&g_1468e5ea9 = sub_141ad1600();
        *(uint64_u *)&g_1468e5f05 = sub_141ad1600();
        *(uint64_u *)&g_1468e5f61 = sub_141ad1600();
        *(uint64_u *)&g_1468e5fbd = sub_141ad1600();
        *(uint64_u *)&g_1468e6019 = sub_141ad1600();
        *(uint64_u *)&g_1468e6075 = sub_141ad1600();
        *(uint64_u *)&g_1468e60d1 = sub_141ad1600();
        *(uint64_u *)&g_1468e612d = sub_141ad1600();
        *(uint64_u *)&g_1468e6189 = sub_141ad1600();
        *(uint64_u *)&g_1468e61e5 = sub_141ad1600();
        *(uint64_u *)&g_1468e6241 = sub_141ad1600();
        *(uint64_u *)&g_1468e629d = sub_141ad1600();
        *(uint64_u *)&g_1468e62f9 = sub_141ad1600();
        *(uint64_u *)&g_1468e6355 = sub_141ad1600();
        *(uint64_u *)&g_1468e63b1 = sub_141ad1600();
        *(uint64_u *)&g_1468e640d = sub_141ad1600();
        *(uint64_u *)&g_1468e6491 = sub_141ad1600();
        *(uint64_u *)&g_1468e6531 = sub_14582d620();
        *(uint64_u *)&g_1468e658d = sub_14582d620();
        *(uint64_u *)&g_1468e65e9 = sub_14582d620();
        *(uint64_u *)&g_1468e6645 = sub_14582d620();
        *(uint64_u *)&g_1468e66a1 = sub_14582d620();
        *(uint64_u *)&g_1468e66fd = sub_14582d620();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14582d620(void)
{
    return sub_14582d630();
}

uint64_t sub_14582d630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468e5540));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468e5540)), ((uint64_t)(sub_1426453e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4a20)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

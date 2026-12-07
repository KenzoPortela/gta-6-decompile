#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14594d840.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/control/control_1422f25f0.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/peds/peds_145ef57a0.h"
#include "americas/src/sub_story/game/peds/peds_145ef57b0.h"

uint64_t sub_14594d840(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be8e68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be8e68)), ((uint64_t)(sub_145ef57a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1439cdbd0)));
        *(uint64_u *)&g_146be8deb = sub_14594d8a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14594d8a0(void)
{
    return sub_14594d8b0();
}

uint64_t sub_14594d8b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be8d70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be8d70)), ((uint64_t)(sub_1439cdc00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439cdc10)), ((uint64_t)(sub_145ef57b0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146be8c7d = sub_14594d940();
        *(uint64_u *)&g_146be8cd9 = sub_14594d930();
        *(uint64_u *)&g_146be8d35 = sub_14594d930();
    }
    return (uint64_t)v1;
}

uint64_t sub_14594d930(void)
{
    return sub_14594d950();
}

uint64_t sub_14594d940(void)
{
    return sub_14594d9b0();
}

uint64_t sub_14594d950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be8c08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be8c08)), ((uint64_t)(sub_1439cdc50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142809280)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14594da10());
    }
    return (uint64_t)v1;
}

uint64_t sub_14594d9b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be8bb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be8bb0)), ((uint64_t)(sub_1439cdc60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f25f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14594da10());
    }
    return (uint64_t)v1;
}

uint64_t sub_14594da10(void)
{
    return ((uint64_t)(sub_14594da20()));
}

struct class_14659e650 *sub_14594da20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be8b50));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be8b50)), ((uint64_t)(sub_1439cdc70)));
    }
    return v1;
}

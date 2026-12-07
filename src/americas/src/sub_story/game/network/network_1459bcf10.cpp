#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459bcf10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141fe2720.h"
#include "americas/src/sub_story/game/peds/peds_14281ee40.h"
#include "americas/src/sub_story/game/scene/scene_142e63320.h"
#include "americas/src/sub_story/game/renderer/renderer_14582f250.h"
#include "americas/src/sub_story/game/scene/scene_145ecd650.h"

uint64_t sub_1459bcf10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a48128));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a48128)), ((uint64_t)(sub_145ecd650)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e64340)), ((uint64_t)(sub_142e64380)), ((uint64_t)(sub_142e643a0)));
        *(uint64_u *)&g_146a480ab = sub_1459bcf70();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bcf70(void)
{
    return sub_1459bcf80();
}

uint64_t sub_1459bcf80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a48020));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a48020)), ((uint64_t)(sub_142e64420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe2720)), ((uint64_t)(sub_142e64430)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a47ed9 = sub_1459bcff0();
        *(uint64_u *)&g_146a47f8d = sub_1459bcff0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bcff0(void)
{
    return sub_1459bd000();
}

uint64_t sub_1459bd000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a47dd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a47dd0)), ((uint64_t)(sub_142e64450)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e64460)), ((uint64_t)(sub_14281ee40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

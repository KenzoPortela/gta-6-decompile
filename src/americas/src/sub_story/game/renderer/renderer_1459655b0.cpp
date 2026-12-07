#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1459655b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/task/ai_1426468e0.h"
#include "americas/src/sub_story/game/task/ai_1426468f0.h"
#include "americas/src/sub_story/game/task/ai_142646900.h"
#include "americas/src/sub_story/game/task/ai_142646910.h"
#include "americas/src/sub_story/game/task/ai_142646920.h"
#include "americas/src/sub_story/game/task/ai_142646930.h"
#include "americas/src/sub_story/game/task/ai_142646950.h"
#include "americas/src/sub_story/game/task/ai_142646960.h"
#include "americas/src/sub_story/game/task/ai_142646cf0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145818580.h"
#include "americas/src/sub_story/game/renderer/renderer_145b05ae0.h"

uint64_t sub_1459655b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d71658));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d71658)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b05ae0)), ((uint64_t)(sub_1426468e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468db98b = sub_145965680();
        *(uint64_u *)&g_1468db9e7 = sub_145965800();
        *(uint64_u *)&g_1468dba43 = sub_145965660();
        *(uint64_u *)&g_1468dba9f = sub_145965660();
        *(uint64_u *)&g_1468dbafb = sub_145965670();
        *(uint64_u *)&g_1468dbb57 = sub_145965670();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145965660(void)
{
    return sub_1459656e0();
}

uint64_t sub_145965670(void)
{
    return sub_145965690();
}

uint64_t sub_145965680(void)
{
    return sub_145965730();
}

uint64_t sub_145965690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468db260));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468db260)), ((uint64_t)(sub_142646950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142646960)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459656e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468db898));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468db898)), ((uint64_t)(sub_1426468f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142646900)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145965730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468db590));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468db590)), ((uint64_t)(sub_142646910)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_1468db517 = sub_145965790();
    }
    return (uint64_t)v1;
}

uint64_t sub_145965790(void)
{
    return sub_1459657a0();
}

uint64_t sub_1459657a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468db4b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468db4b0)), ((uint64_t)(sub_142646920)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142646930)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468db36f = sub_145965800();
    }
    return (uint64_t)v1;
}

uint64_t sub_145965800(void)
{
    return sub_145965810();
}

uint64_t sub_145965810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468d9060));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468d9060)), ((uint64_t)(sub_142646cf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

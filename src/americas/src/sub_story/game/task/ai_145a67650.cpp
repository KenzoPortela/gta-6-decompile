#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a67650.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186ceb0.h"
#include "americas/src/sub_story/game/text/text_1446047b0.h"
#include "americas/src/sub_story/game/text/text_1446047e0.h"
#include "americas/src/sub_story/game/text/text_1446047f0.h"
#include "americas/src/sub_story/game/text/text_144604820.h"
#include "americas/src/sub_story/game/text/text_144604830.h"
#include "americas/src/sub_story/game/frontend/frontend_144604840.h"
#include "americas/src/sub_story/game/frontend/frontend_1446048a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1446048b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/animation/animation_145b5a160.h"

uint64_t sub_145a67650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d564a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d564a0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446047b0)), ((uint64_t)(sub_145b5a160)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d55c1d = sub_140435740();
        *(uint64_u *)&g_146d55c79 = sub_140435740();
        *(uint64_u *)&g_146d55cd5 = sub_140435740();
        *(uint64_u *)&g_146d561fd = sub_145a67700();
        *(uint64_u *)&g_146d56281 = sub_145a67710();
        *(uint64_u *)&g_146d56321 = sub_145a67720();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14186ceb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a67700(void)
{
    return sub_145a677d0();
}

uint64_t sub_145a67710(void)
{
    return sub_145a67730();
}

uint64_t sub_145a67720(void)
{
    return sub_145a67780();
}

uint64_t sub_145a67730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d55688));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d55688)), ((uint64_t)(sub_1446048a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446048b0)), ((uint64_t)(sub_1446048e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a67780(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d557a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d557a8)), ((uint64_t)(sub_144604830)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144604840)), ((uint64_t)(sub_144604870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a677d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d55b48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d55b48)), ((uint64_t)(sub_1446047e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446047f0)), ((uint64_t)(sub_144604820)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

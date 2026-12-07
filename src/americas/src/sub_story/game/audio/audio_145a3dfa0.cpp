#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3dfa0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1427faf60.h"
#include "americas/src/sub_story/game/peds/peds_1427faf90.h"
#include "americas/src/sub_story/game/animation/animation_142baef80.h"
#include "americas/src/sub_story/game/animation/animation_142bb1540.h"
#include "americas/src/sub_story/game/animation/animation_142bb15d0.h"
#include "americas/src/sub_story/game/animation/animation_142bb1c10.h"
#include "americas/src/sub_story/game/animation/animation_142bb1fa0.h"
#include "americas/src/sub_story/game/animation/animation_145934670.h"
#include "americas/src/sub_story/game/peds/peds_14593b420.h"

uint64_t sub_145a3dfa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469bf1a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469bf1a0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bb1540)), ((uint64_t)(sub_142bb1570)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469bef93 = sub_145a3e020();
        *(uint64_u *)&g_1469bf05b = sub_14593b4a0();
        *(uint64_u *)&g_1469bf123 = sub_14593b4b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3e020(void)
{
    return sub_145a3e030();
}

uint64_t sub_145a3e030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469be530));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469be530)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bb1c10)), ((uint64_t)(sub_142bb1c40)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469be3b9 = sub_145a3e090();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3e090(void)
{
    return sub_145a3e0a0();
}

uint64_t sub_145a3e0a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469be368));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469be368)), ((uint64_t)(sub_142bb1fa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427faf60)), ((uint64_t)(sub_1427faf90)), ((uint64_t)(sub_142baef80)));
        *(uint64_u *)&g_1469be2bd = sub_145934740();
    }
    return (uint64_t)v1;
}

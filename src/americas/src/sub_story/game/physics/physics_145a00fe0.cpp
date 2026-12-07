#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a00fe0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/animation/animation_142bafe30.h"
#include "americas/src/sub_story/game/animation/animation_142bafe40.h"
#include "americas/src/sub_story/game/animation/animation_142bafe80.h"
#include "americas/src/sub_story/game/animation/animation_142bafeb0.h"
#include "americas/src/sub_story/game/animation/animation_142baff20.h"
#include "americas/src/sub_story/game/animation/animation_142baff30.h"
#include "americas/src/sub_story/game/animation/animation_142baff60.h"

uint64_t sub_145a00fe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c2080));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c2080)), ((uint64_t)(sub_142bafe30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bafe40)), ((uint64_t)(sub_142bafe80)), ((uint64_t)(sub_142bafeb0)));
        *(uint64_u *)&g_1469c1fa7 = sub_145a01050();
        *(uint64_u *)&g_1469c2043 = sub_145a01060();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a01050(void)
{
    return sub_145a01070();
}

uint64_t sub_145a01060(void)
{
    return sub_145a00fe0();
}

uint64_t sub_145a01070(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c1d88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c1d88)), ((uint64_t)(sub_142baff20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142baff30)), ((uint64_t)(sub_142baff60)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_1469c1d37, 0x833288fb, 96, sub_140004380);
    }
    return (uint64_t)v1;
}

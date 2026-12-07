#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145863320.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_145863320(void)
{
    return sub_145863330();
}

uint64_t sub_145863330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1f5c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1f5c8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145863380());
    }
    return (uint64_t)v1;
}

uint64_t sub_145863380(void)
{
    return ((uint64_t)(sub_145863390()));
}

struct class_14659e650 *sub_145863390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1f5a8));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1f5a8)), ((uint64_t)(sub_140a64340)));
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a38350.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141347ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/stats/stats_141fedb20.h"
#include "americas/src/sub_story/game/animation/animation_1423cdc50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e4a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fcc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fcd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fdb0.h"

uint64_t sub_145a38350(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d81840;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d81840, sub_14483fc20);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1432e4a20, sub_141347ed0, sub_14483fc30);
        *(uint64_u *)&g_146d817c1 = sub_145a383b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a383b0(void)
{
    return sub_145a383c0();
}

uint64_t sub_145a383c0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d81740;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d81740, sub_14483fcc0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14483fcd0, sub_14483fd00, sub_14483fd10);
        *(uint64_u *)&g_146d815fd = sub_145a38430();
        *(uint64_u *)&g_146d81699 = sub_145a38440();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a38430(void)
{
    return sub_145a38450();
}

uint64_t sub_145a38440(void)
{
    return sub_145a384a0();
}

uint64_t sub_145a38450(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d814e8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d814e8, sub_14483fdb0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fedb20, sub_141f6e880, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a384a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d81580;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d81580, sub_14483fda0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1423cdc50, sub_141f6e880, sub_140004380);
    }
    return (uint64_t)v1;
}

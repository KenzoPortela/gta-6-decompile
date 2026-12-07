#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145a50030.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/audio/audio_14179e8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/renderer/renderer_143e322e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143e32310.h"
#include "americas/src/sub_story/game/renderer/renderer_143e32320.h"
#include "americas/src/sub_story/game/renderer/renderer_143e32350.h"
#include "americas/src/sub_story/game/renderer/renderer_143e32360.h"
#include "americas/src/sub_story/game/renderer/renderer_143e32370.h"
#include "americas/src/sub_story/game/renderer/renderer_143e323a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143e323b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2fae0.h"

uint64_t sub_145a50030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7a268));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7a268)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e322e0)), ((uint64_t)(sub_145a2fae0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c3d157 = sub_141139e30();
        *(uint64_u *)&g_146c3d917 = sub_145a500c0();
        *(uint64_u *)&g_146c3d9b3 = sub_145a500d0();
        *(uint64_u *)&g_146c3da0f = sub_145a500e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179e8d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a500c0(void)
{
    return sub_145a500f0();
}

uint64_t sub_145a500d0(void)
{
    return sub_145a50140();
}

uint64_t sub_145a500e0(void)
{
    return sub_145a50190();
}

uint64_t sub_145a500f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c3c9c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c3c9c8)), ((uint64_t)(sub_143e323b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a50140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c3cea0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c3cea0)), ((uint64_t)(sub_143e32360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e32370)), ((uint64_t)(sub_143e323a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a50190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c3d098));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c3d098)), ((uint64_t)(sub_143e32310)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e32320)), ((uint64_t)(sub_143e32350)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5e250.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/audio/audio_14439e780.h"

uint64_t sub_145a5e250(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ced418;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ced418, sub_14439f540);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14222f590, sub_14222f5c0, sub_14439f550);
        *(uint64_u *)&g_146ced397 = sub_145a5e2b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5e2b0(void)
{
    return sub_145a5e2c0();
}

uint64_t sub_145a5e2c0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ced328;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ced328, sub_14439f5d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fd2030, sub_1421bdc70, sub_141fc3d20);
        *(uint64_u *)&g_146ced2ab = sub_145a5e320();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5e320(void)
{
    return sub_145a5e330();
}

uint64_t sub_145a5e330(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ced260;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ced260, sub_14439f5e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14224a8a0, sub_141fa9230, sub_140004380);
    }
    return (uint64_t)v1;
}

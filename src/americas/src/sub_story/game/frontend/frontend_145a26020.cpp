#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a26020.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/scene/scene_140a7b300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/camera/camera_142063220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f590.h"
#include "americas/src/sub_story/game/task/ai_142644740.h"
#include "americas/src/sub_story/game/scene/scene_142993ff0.h"
#include "americas/src/sub_story/game/task/ai_1438d49c0.h"
#include "americas/src/sub_story/game/task/ai_1438d49e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1438d49f0.h"
#include "americas/src/sub_story/game/stats/stats_1438d4a20.h"
#include "americas/src/sub_story/game/task/ai_1438d4a70.h"
#include "americas/src/sub_story/game/task/ai_1438d4a80.h"
#include "americas/src/sub_story/game/task/ai_1438d4a90.h"
#include "americas/src/sub_story/game/task/ai_1438d4aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fc670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d98a40.h"
#include "americas/src/sub_story/game/peds/peds_145ef4c00.h"

uint64_t sub_145a26020(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bcf730;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bcf730, sub_145ef4c00);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fd2030, sub_1421bdc70, sub_1438d49c0);
        *(uint64_u *)&g_146bcf6b7 = sub_145a26080();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a26080(void)
{
    return sub_145a26090();
}

uint64_t sub_145a26090(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bcf650;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bcf650, sub_1438d49e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1438d49f0, sub_1458fc670, sub_1438d4a20);
        *(uint64_u *)&g_146bcf49f = sub_145a26110();
        *(uint64_u *)&g_146bcf53b = sub_145a26120();
        *(uint64_u *)&g_146bcf5d7 = sub_145a26130();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a26110(void)
{
    return sub_145a261e0();
}

uint64_t sub_145a26120(void)
{
    return sub_145a26190();
}

uint64_t sub_145a26130(void)
{
    return sub_145a26140();
}

uint64_t sub_145a26140(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bcf170;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bcf170, sub_1438d4a90);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1438d4aa0, sub_142063220, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a26190(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bcf288;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bcf288, sub_1438d4a80);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142993ff0, sub_140a7b300, sub_142644740);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a261e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bcf320;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bcf320, sub_1438d4a70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14256f590, sub_145d98a40, sub_140004380);
    }
    return (uint64_t)v1;
}

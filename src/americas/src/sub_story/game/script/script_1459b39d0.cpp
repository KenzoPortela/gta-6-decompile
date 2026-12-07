#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b39d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1422b5720.h"
#include "americas/src/sub_story/game/renderer/renderer_1422eff30.h"
#include "americas/src/sub_story/game/renderer/renderer_1422eff60.h"
#include "americas/src/sub_story/game/renderer/renderer_1422effa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1422effb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1422effe0.h"
#include "americas/src/sub_story/game/script/script_145ca08d0.h"
#include "americas/src/sub_story/game/audio/audio_145ea9860.h"

uint64_t sub_1459b39d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685d340));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685d340)), ((uint64_t)(sub_145ea9860)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ca08d0)), ((uint64_t)(sub_1422eff30)), ((uint64_t)(sub_1422eff60)));
        *(uint64_u *)&g_14685d1ab = sub_1459b3a40();
        *(uint64_u *)&g_14685d22f = sub_1459b3a40();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b3a40(void)
{
    return sub_1459b3a50();
}

uint64_t sub_1459b3a50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685d160));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685d160)), ((uint64_t)(sub_1422effa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422effb0)), ((uint64_t)(sub_1422effe0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

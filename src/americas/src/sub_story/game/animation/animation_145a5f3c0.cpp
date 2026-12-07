#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5f3c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/vfx/vfx_142adb0a0.h"
#include "americas/src/sub_story/game/script/script_142aea4c0.h"
#include "americas/src/sub_story/game/script/script_142aea4f0.h"
#include "americas/src/sub_story/game/script/script_142aea500.h"
#include "americas/src/sub_story/game/script/script_142aea510.h"
#include "americas/src/sub_story/game/script/script_142aea580.h"
#include "americas/src/sub_story/game/script/script_142aea590.h"
#include "americas/src/sub_story/game/script/script_142aea5c0.h"

uint64_t sub_145a5f3c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697f7b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697f7b8)), ((uint64_t)(sub_142adbc80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aea4c0)), ((uint64_t)(sub_142aea4f0)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_14697f713 = sub_145a5f420();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5f420(void)
{
    return sub_145a5f430();
}

uint64_t sub_145a5f430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697f698));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697f698)), ((uint64_t)(sub_142aea500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aea510)), ((uint64_t)(sub_142aea540)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a5f490());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5f490(void)
{
    return sub_145a5f4a0();
}

uint64_t sub_145a5f4a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697f5e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697f5e8)), ((uint64_t)(sub_142aea580)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aea590)), ((uint64_t)(sub_142aea5c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

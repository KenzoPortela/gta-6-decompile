#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b19e10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/animation/animation_141fd5d50.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea390.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea6a0.h"
#include "americas/src/sub_story/game/scene/scene_1458be800.h"

uint64_t sub_145b19e10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685ef48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685ef48)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422ea3b0)), ((uint64_t)(sub_1422ea3e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14685eece = sub_145b19ea0();
        sub_141293be0(&g_14685ee62, 0x41dd2eaf);
        sub_141293be0(&g_14685ee8a, 0x333fc632);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458be800());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b19ea0(void)
{
    return sub_145b19eb0();
}

uint64_t sub_145b19eb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685efd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685efd8)), ((uint64_t)(sub_1422ea390)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd5d50)), ((uint64_t)(sub_1422ea3a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

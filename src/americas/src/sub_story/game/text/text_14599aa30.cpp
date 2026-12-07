#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599aa30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/camera/camera_1426520a0.h"
#include "americas/src/sub_story/game/control/control_142a4e0e0.h"
#include "americas/src/sub_story/game/control/control_142a4e0f0.h"
#include "americas/src/sub_story/game/control/control_142a4e100.h"

uint64_t sub_14599aa30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696a990));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696a990)), ((uint64_t)(sub_142a4e0e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_14696a913 = sub_14599aa90();
    }
    return (uint64_t)v1;
}

uint64_t sub_14599aa90(void)
{
    return sub_14599aaa0();
}

uint64_t sub_14599aaa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696a890));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696a890)), ((uint64_t)(sub_142a4e0f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4e100)), ((uint64_t)(sub_1426520a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

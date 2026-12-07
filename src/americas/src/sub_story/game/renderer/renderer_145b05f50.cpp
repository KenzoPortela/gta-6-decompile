#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b05f50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1408cf000.h"
#include "americas/src/sub_story/game/control/control_1408cf3b0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/camera/camera_14203f3e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143681890.h"
#include "americas/src/sub_story/game/frontend/frontend_143681910.h"
#include "americas/src/sub_story/game/frontend/frontend_143681940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcf20.h"

uint64_t sub_145b05f50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b73dd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b73dd8)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14203f3e0)), ((uint64_t)(sub_143681890)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145b05fb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b05fb0(void)
{
    return sub_145b05fc0();
}

uint64_t sub_145b05fc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b73d88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b73d88)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1408cf3b0)), ((uint64_t)(sub_143681940)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146b73d61, 0xe4df46d5, 64, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457dcf20());
    }
    return (uint64_t)v1;
}

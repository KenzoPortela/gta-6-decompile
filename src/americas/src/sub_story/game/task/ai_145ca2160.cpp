#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca2160.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419f8640.h"
#include "americas/src/sub_story/game/streaming/streaming_14233bc20.h"
#include "americas/src/sub_story/game/control/control_14233bc30.h"
#include "americas/src/sub_story/game/control/control_14233bc40.h"
#include "americas/src/sub_story/game/text/text_14599a650.h"

uint64_t sub_145ca2160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146866058));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146866058)), ((uint64_t)(class_1461b6f80__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1419f8640)), ((uint64_t)(sub_14233bc30)), ((uint64_t)(sub_14233bc40)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14599a6c0());
    }
    return (uint64_t)v1;
}

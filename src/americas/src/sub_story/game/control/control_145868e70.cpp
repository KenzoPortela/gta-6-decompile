#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145868e70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_143304010.h"
#include "americas/src/sub_story/game/streaming/streaming_1456ded60.h"
#include "americas/src/sub_story/game/control/control_145868ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d51090.h"

uint64_t sub_145868e70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b09e40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b09e40)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d51090)), ((uint64_t)(sub_143304910)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145868ed0());
    }
    return (uint64_t)v1;
}

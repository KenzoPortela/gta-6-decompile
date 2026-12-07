#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ccc8a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427eaf90.h"
#include "americas/src/sub_story/game/frontend/frontend_1427eafa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427eafb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e2e0.h"
#include "americas/src/sub_story/game/peds/peds_145b73c50.h"

uint64_t sub_145ccc8a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146916f70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146916f70)), ((uint64_t)(sub_1427eaf90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b73c50)), ((uint64_t)(sub_1427eafa0)), ((uint64_t)(sub_1427eafb0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14583e2e0());
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cccb40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_14135a7f0.h"
#include "americas/src/sub_story/game/peds/peds_1427d5810.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e8940.h"
#include "americas/src/sub_story/game/renderer/renderer_1427e8950.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8a8b0.h"

uint64_t sub_145cccb40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146917100));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146917100)), ((uint64_t)(sub_1427e8940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a8a8b0)), ((uint64_t)(sub_1427e8950)), ((uint64_t)(sub_1427d5850)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14135a7f0());
    }
    return (uint64_t)v1;
}

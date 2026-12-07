#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cccae0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1427da5d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e8b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1427e8b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1457746d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8a900.h"

uint64_t sub_145cccae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469170c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469170c8)), ((uint64_t)(sub_1427e8b60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a8a900)), ((uint64_t)(sub_1427e8b70)), ((uint64_t)(sub_1427da5d0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457746d0());
    }
    return (uint64_t)v1;
}

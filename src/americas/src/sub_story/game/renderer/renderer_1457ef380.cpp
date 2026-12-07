#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_1407b97b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419864a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c5360.h"
#include "americas/src/sub_story/game/scene/scene_14576efa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a1b0.h"

uint64_t sub_1457ef380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac9a00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac9a00)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c5360)), ((uint64_t)(sub_145a2a1b0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ac98ad = sub_14576efa0();
        *(uint64_u *)&g_146ac9909 = sub_1419864a0();
        *(uint64_u *)&g_146ac9965 = sub_1419864a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1419864a0());
    }
    return (uint64_t)v1;
}

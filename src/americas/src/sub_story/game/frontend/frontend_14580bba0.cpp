#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14580bba0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_14130d300.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45b20.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45b30.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45b60.h"
#include "americas/src/sub_story/game/frontend/frontend_14580bc30.h"
#include "americas/src/sub_story/game/renderer/renderer_145cddff0.h"

uint64_t sub_14580bba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146972da0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146972da0)), ((uint64_t)(sub_142a45b20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cddff0)), ((uint64_t)(sub_142a45b30)), ((uint64_t)(sub_142a45b60)));
        *(uint64_u *)&g_146972caf = sub_14130d300();
        *(uint64_u *)&g_146972d0b = ((uint64_u)(sub_14580bc30()));
        *(uint64_u *)&g_146972d67 = ((uint64_u)(sub_14580bc30()));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(((uint64_t)(sub_14580bc30())));
    }
    return (uint64_t)v1;
}

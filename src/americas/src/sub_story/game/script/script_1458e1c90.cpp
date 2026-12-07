#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1458e1c90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/vfx/vfx_142515060.h"
#include "americas/src/sub_story/game/vfx/vfx_1425150e0.h"
#include "americas/src/sub_story/game/script/script_1458e1cf0.h"

uint64_t sub_1458e1c90(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468aab30;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468aab30, sub_1407b9740);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142515060, sub_142515090, sub_142513800);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458e1cf0());
    }
    return (uint64_t)v1;
}

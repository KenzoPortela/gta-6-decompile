#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acc660.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141d2b640.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"

uint64_t sub_145acc660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146848850));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146848850)), ((uint64_t)(sub_14222fba0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14222fbb0)), ((uint64_t)(sub_14222fbf0)), ((uint64_t)(sub_14222fc20)));
        *(uint64_u *)&g_1468487d1 = sub_141d2b640();
    }
    return (uint64_t)v1;
}

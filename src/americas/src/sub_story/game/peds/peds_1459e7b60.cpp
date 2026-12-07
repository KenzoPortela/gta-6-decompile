#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e7b60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141743390.h"
#include "americas/src/sub_story/game/renderer/renderer_1442f6c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1442f6d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1442f6d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1442f6d60.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b190.h"

uint64_t sub_1459e7b60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc5fe8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc5fe8)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442f6c70)), ((uint64_t)(sub_145a8b190)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146cc5ed9 = sub_1459e7be0();
        *(uint64_u *)&g_146cc5f6c = sub_1459e7be0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141743390());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e7be0(void)
{
    return sub_1459e7bf0();
}

uint64_t sub_1459e7bf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc5e70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc5e70)), ((uint64_t)(sub_1442f6d20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442f6d30)), ((uint64_t)(sub_1442f6d60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

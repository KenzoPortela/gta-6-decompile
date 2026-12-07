#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d1a290.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14097a230.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/scene/scene_141fe92c0.h"
#include "americas/src/sub_story/game/animation/animation_142f1c510.h"
#include "americas/src/sub_story/game/text/text_145829900.h"

uint64_t sub_145d1a290(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5fb98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5fb98)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe92c0)), ((uint64_t)(sub_142f1c510)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146a5fb49, 0x6e3c5c6b, 16, sub_140c10490);
        sub_141293be0(&g_146a5fb71, 0x6e3c5c6b);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145829900());
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145829870.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_142f1bbf0.h"
#include "americas/src/sub_story/game/text/text_145829900.h"
#include "americas/src/sub_story/game/renderer/renderer_1459644b0.h"

uint64_t sub_145829870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5fe70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5fe70)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1459644b0)), ((uint64_t)(sub_142f1bbf0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a5fd7f = sub_140435740();
        *(uint64_u *)&g_146a5fddb = sub_145829900();
        *(uint64_u *)&g_146a5fe37 = sub_145829900();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145829900());
    }
    return (uint64_t)v1;
}

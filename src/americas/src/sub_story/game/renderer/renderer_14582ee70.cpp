#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14582ee70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_144618d60.h"
#include "americas/src/sub_story/game/peds/peds_144618d90.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14582ef00.h"
#include "americas/src/sub_story/game/system/system_14594b8f0.h"
#include "americas/src/sub_story/game/peds/peds_145a73cf0.h"

uint64_t sub_14582ee70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d42300));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d42300)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144618d60)), ((uint64_t)(sub_145a73cf0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d4218b = sub_14594bb00();
        *(uint64_u *)&g_146d421e7 = sub_14582ef00();
        *(uint64_u *)&g_146d42283 = sub_14582ef00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14582ef00());
    }
    return (uint64_t)v1;
}

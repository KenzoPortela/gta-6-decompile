#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca2840.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_142329660.h"
#include "americas/src/sub_story/game/control/control_142329670.h"
#include "americas/src/sub_story/game/text/text_1458c85f0.h"

uint64_t sub_145ca2840(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146868ff0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146868ff0)), ((uint64_t)(class_1461ba540__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142329670)), ((uint64_t)(sub_1423296a0)), ((uint64_t)(sub_1423296b0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c85f0());
    }
    return (uint64_t)v1;
}

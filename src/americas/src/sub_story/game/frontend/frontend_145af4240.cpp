#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145af4240.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3fe60.h"
#include "americas/src/sub_story/game/control/control_1423397b0.h"

uint64_t sub_145af4240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146866890));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146866890)), ((uint64_t)(class_1461b7af0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14233a160)), ((uint64_t)(sub_14233a190)), ((uint64_t)(sub_1423397f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141d3fe60());
    }
    return (uint64_t)v1;
}

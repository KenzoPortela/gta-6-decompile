#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145da0650.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/animation/animation_143b1ac50.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/text/text_1459977e0.h"
#include "americas/src/sub_story/game/network/network_145da0720.h"

uint64_t sub_145da0650(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c0b1c0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c0b1c0, sub_1407b9740);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143b1b5e0, sub_145da0720, sub_1457980f0);
        *(uint64_u *)&g_146c0b15f = sub_145997d90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

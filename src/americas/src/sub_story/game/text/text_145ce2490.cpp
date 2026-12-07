#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145ce2490.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/text/text_141be6350.h"
#include "americas/src/sub_story/game/text/text_142ae8970.h"
#include "americas/src/sub_story/game/text/text_142ae89c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/animation/animation_145a85380.h"

uint64_t sub_145ce2490(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146983038;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146983038, sub_1407b9740);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142ae8970, sub_145a85380, sub_1457980f0);
        sub_141be6350(&g_146982e43, "xValuesPerLine", "12", sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

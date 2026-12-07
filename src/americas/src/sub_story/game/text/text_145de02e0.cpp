#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de02e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_14135a7f0.h"
#include "americas/src/sub_story/game/network/network_14402fc00.h"
#include "americas/src/sub_story/game/network/network_14402fc10.h"
#include "americas/src/sub_story/game/network/network_145861250.h"

uint64_t sub_145de02e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c70ec8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c70ec8, class_14658eba0__vf24);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14402fc10, sub_14402fc40, sub_14402fc50);
        *(uint64_u *)&g_146c70e45 = sub_14135a7f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145861250());
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145813210.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_143173d30.h"
#include "americas/src/sub_story/game/network/network_145813290.h"

uint64_t sub_145813210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abe180));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abe180)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143173d30)), ((uint64_t)(sub_143173d60)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146abe0e5 = sub_145813290();
        *(uint64_u *)&g_146abe141 = sub_145813290();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145813290());
    }
    return (uint64_t)v1;
}

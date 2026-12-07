#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d2fdd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_143173b20.h"
#include "americas/src/sub_story/game/network/network_145813290.h"

uint64_t sub_145d2fdd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abe268));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abe268)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143173b20)), ((uint64_t)(sub_143173b50)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146abe1cd = sub_145813290();
        *(uint64_u *)&g_146abe229 = sub_145813290();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145813290());
    }
    return (uint64_t)v1;
}

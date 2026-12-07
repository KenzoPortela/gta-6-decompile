#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b170c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/scene/scene_141585360.h"
#include "americas/src/sub_story/game/weapons/weapons_144601740.h"
#include "americas/src/sub_story/game/renderer/renderer_144601770.h"
#include "americas/src/sub_story/game/weapons/weapons_144601780.h"
#include "americas/src/sub_story/game/weapons/weapons_1446017b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145afb890.h"

uint64_t sub_145b170c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d63218));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d63218)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144601740)), ((uint64_t)(sub_145afb890)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d63075 = sub_141585360();
        *(uint64_u *)&g_146d63179 = sub_145b17150();
        sub_141293be0(&g_146d630e1, 0x34c53e77);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b17150(void)
{
    return sub_145b17160();
}

uint64_t sub_145b17160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d62ff8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d62ff8)), ((uint64_t)(sub_144601770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144601780)), ((uint64_t)(sub_1446017b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

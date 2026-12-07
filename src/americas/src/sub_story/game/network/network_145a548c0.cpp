#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a548c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/weapons/weapons_144600f70.h"
#include "americas/src/sub_story/game/weapons/weapons_144600fa0.h"
#include "americas/src/sub_story/game/weapons/weapons_144600fb0.h"
#include "americas/src/sub_story/game/weapons/weapons_144600fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_144600ff0.h"
#include "americas/src/sub_story/game/weapons/weapons_144601020.h"
#include "americas/src/sub_story/game/weapons/weapons_144617260.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_14587b960.h"
#include "americas/src/sub_story/game/frontend/frontend_145886fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1459976b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e68970.h"
#include "americas/src/sub_story/game/weapons/weapons_145e69050.h"

uint64_t sub_145a548c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d65b58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d65b58)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144600f70)), ((uint64_t)(sub_1459976b0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d65a99 = sub_145a54930();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a54940());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a54930(void)
{
    return sub_145a54950();
}

uint64_t sub_145a54940(void)
{
    return sub_145a549a0();
}

uint64_t sub_145a54950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d657e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d657e0)), ((uint64_t)(sub_144600fe0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144600ff0)), ((uint64_t)(sub_144601020)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a549a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d65a28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d65a28)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144600fb0)), ((uint64_t)(sub_145e68970)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d6583d = sub_145a54a10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a54a10(void)
{
    return sub_145a54a20();
}

uint64_t sub_145a54a20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d45c50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d45c50)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144617260)), ((uint64_t)(sub_145e69050)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14587b960());
    }
    return (uint64_t)v1;
}

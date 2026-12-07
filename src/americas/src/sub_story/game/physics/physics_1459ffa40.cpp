#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459ffa40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_14179ef70.h"
#include "americas/src/sub_story/game/audio/audio_144619e00.h"
#include "americas/src/sub_story/game/audio/audio_144619e40.h"
#include "americas/src/sub_story/game/audio/audio_144619e50.h"
#include "americas/src/sub_story/game/audio/audio_144619e80.h"
#include "americas/src/sub_story/game/audio/audio_144619e90.h"
#include "americas/src/sub_story/game/audio/audio_144619ea0.h"
#include "americas/src/sub_story/game/audio/audio_144619ed0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145afa830.h"

uint64_t sub_1459ffa40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d3a480));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d3a480)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619e00)), ((uint64_t)(sub_145afa830)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d39d85 = sub_1459ffad0();
        *(uint64_u *)&g_146d39e0d = sub_1459ffad0();
        *(uint64_u *)&g_146d39e69 = sub_1459ffae0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179ef70());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ffad0(void)
{
    return sub_1459ffaf0();
}

uint64_t sub_1459ffae0(void)
{
    return sub_1459ffb50();
}

uint64_t sub_1459ffaf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d399f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d399f0)), ((uint64_t)(sub_144619e90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619ea0)), ((uint64_t)(sub_144619ed0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146d397dd, 0x2b3fa955, 208, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ffb50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d39c10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d39c10)), ((uint64_t)(sub_144619e40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619e50)), ((uint64_t)(sub_144619e80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

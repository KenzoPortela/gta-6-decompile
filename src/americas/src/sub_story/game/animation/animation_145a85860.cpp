#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a85860.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14097a180.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/system/system_1428c4e60.h"
#include "americas/src/sub_story/game/script/script_143649e30.h"
#include "americas/src/sub_story/game/script/script_143649e80.h"
#include "americas/src/sub_story/game/script/script_143649f30.h"
#include "americas/src/sub_story/game/script/script_143649fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_1459067d0.h"
#include "americas/src/sub_story/game/peds/peds_145d6f2b0.h"
#include "americas/src/sub_story/game/network/network_145d6f320.h"

uint64_t sub_145a85860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b69f48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b69f48)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143649e30)), ((uint64_t)(sub_145d6f2b0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b69ecb = sub_145a858d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a858e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a858d0(void)
{
    return sub_145a858f0();
}

uint64_t sub_145a858e0(void)
{
    return sub_145a85950();
}

uint64_t sub_145a858f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b69e80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b69e80)), ((uint64_t)(sub_143649f30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1428c4e60)));
        *(uint64_u *)&g_146b69e05 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a85950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b69d78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b69d78)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143649fe0)), ((uint64_t)(sub_145d6f320)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145906840());
    }
    return (uint64_t)v1;
}

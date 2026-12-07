#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145925ff0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3850.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3930.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145881d00.h"
#include "americas/src/sub_story/game/task/ai_1459260f0.h"
#include "americas/src/sub_story/game/system/system_145b34240.h"
#include "americas/src/sub_story/game/system/system_145e7dc50.h"

uint64_t sub_145925ff0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd81d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd81d0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c3850)), ((uint64_t)(sub_145b34240)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145926050());
    }
    return (uint64_t)v1;
}

uint64_t sub_145926050(void)
{
    return sub_145926060();
}

uint64_t sub_145926060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8188));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd8188)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c3930)), ((uint64_t)(sub_145e7dc50)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d94f15 = sub_145881d00();
        *(uint64_u *)&g_146d95064 = sub_140d859a0();
        *(uint64_u *)&g_146d950f7 = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459260f0());
    }
    return (uint64_t)v1;
}

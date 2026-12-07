#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459c5030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141801420.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/audio/audio_142041a30.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/task/ai_1436cb340.h"
#include "americas/src/sub_story/game/task/ai_1436cb350.h"
#include "americas/src/sub_story/game/physics/physics_145cd0450.h"
#include "americas/src/sub_story/game/renderer/renderer_145ee3520.h"
#include "americas/src/sub_story/game/renderer/renderer_145ee3530.h"

uint64_t sub_1459c5030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b843b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b843b0)), ((uint64_t)(sub_145ee3520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1436cb340)));
        *(uint64_u *)&g_146b84333 = sub_1459c5090();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5090(void)
{
    return sub_1459c50a0();
}

uint64_t sub_1459c50a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b84280));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b84280)), ((uint64_t)(sub_1436cb410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436cb420)), ((uint64_t)(sub_141722b40)), ((uint64_t)(sub_1436cb450)));
        *(uint64_u *)&g_146b83fe1 = sub_1459c5110();
        *(uint64_u *)&g_146b84065 = sub_1459c5180();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5110(void)
{
    return sub_1459c5120();
}

uint64_t sub_1459c5120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b83ed0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b83ed0)), ((uint64_t)(sub_1436cb460)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141801420)), ((uint64_t)(sub_142041a30)), ((uint64_t)(sub_1436cb470)));
        *(uint64_u *)&g_146b83e93 = sub_1459c5180();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5180(void)
{
    return sub_1459c5190();
}

uint64_t sub_1459c5190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b83db8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b83db8)), ((uint64_t)(sub_145ee3530)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cd0450)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
    }
    return (uint64_t)v1;
}

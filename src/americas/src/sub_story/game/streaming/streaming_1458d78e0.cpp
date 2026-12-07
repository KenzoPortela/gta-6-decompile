#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d78e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffa80.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/script/script_143643310.h"
#include "americas/src/sub_story/game/script/script_143643320.h"
#include "americas/src/sub_story/game/script/script_143643410.h"
#include "americas/src/sub_story/game/script/script_143643420.h"
#include "americas/src/sub_story/game/script/script_143643450.h"
#include "americas/src/sub_story/game/script/script_1436456d0.h"
#include "americas/src/sub_story/game/script/script_143645740.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_14583c140.h"
#include "americas/src/sub_story/game/peds/peds_145ee0b80.h"

uint64_t sub_1458d78e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6d2b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6d2b0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436456d0)), ((uint64_t)(sub_145ee0b80)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b6d233 = sub_1458d7950();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d7950(void)
{
    return sub_1458d7960();
}

uint64_t sub_1458d7960(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6e5f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6e5f0)), ((uint64_t)(sub_143643310)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143643320)), ((uint64_t)(sub_143643350)), ((uint64_t)(sub_143643360)));
        *(uint64_u *)&g_146b6e455 = sub_14583c140();
        *(uint64_u *)&g_146b6e4b1 = sub_1458d7a10();
        *(uint64_u *)&g_146b6e5b1 = sub_1458d7a00();
        sub_141293be0(&g_146b6e4f1, 0x6686685c);
        sub_141293be0(&g_146b6e545, 0x275822c4);
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d7a00(void)
{
    return ((uint64_t)(sub_1458d7a20()));
}

uint64_t sub_1458d7a10(void)
{
    return sub_1458d7a40();
}

struct class_14659e650 *sub_1458d7a20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6e3d8));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6e3d8)), ((uint64_t)(sub_1408cefd0)));
    }
    return v1;
}

uint64_t sub_1458d7a40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6e3a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6e3a0)), ((uint64_t)(sub_143643410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143643420)), ((uint64_t)(sub_143643450)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

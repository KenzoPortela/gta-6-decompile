#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abcfb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/frontend/frontend_142353860.h"
#include "americas/src/sub_story/game/frontend/frontend_1423538a0.h"
#include "americas/src/sub_story/game/network/network_1436cca40.h"
#include "americas/src/sub_story/game/network/network_1436ccaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1459a41a0.h"
#include "americas/src/sub_story/game/system/system_145eaaee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ee3670.h"

uint64_t sub_145abcfb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b82868));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b82868)), ((uint64_t)(sub_145ee3670)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142353860)), ((uint64_t)(sub_1423538a0)), ((uint64_t)(sub_1436cca40)));
        *(uint64_u *)&g_146b8274d = sub_1459a41a0();
        *(uint64_u *)&g_146b827ed = sub_145abd020();
    }
    return (uint64_t)v1;
}

uint64_t sub_145abd020(void)
{
    return sub_145abd030();
}

uint64_t sub_145abd030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b826d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b826d8)), ((uint64_t)(sub_1436ccaf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_145eaaee0)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

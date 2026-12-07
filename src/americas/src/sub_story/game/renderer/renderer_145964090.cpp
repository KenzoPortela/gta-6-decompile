#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145964090.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_140633410.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_14067f480.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_14097a2d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/network/network_1411913c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1431803b0.h"
#include "americas/src/sub_story/game/peds/peds_1448d2c00.h"
#include "americas/src/sub_story/game/network/network_144ca8560.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_1457c66b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dae60.h"
#include "americas/src/sub_story/game/frontend/frontend_14580bab0.h"
#include "americas/src/sub_story/game/network/network_145881d00.h"
#include "americas/src/sub_story/game/peds/peds_145bafce0.h"
#include "americas/src/sub_story/game/peds/peds_145f39d80.h"

uint64_t sub_145964090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d86b58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d86b58)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d2c00)), ((uint64_t)(sub_145bafce0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d867a7 = sub_145964150();
        *(uint64_u *)&g_146d8682f = sub_140d859a0();
        *(uint64_u *)&g_146d8688b = sub_140d859a0();
        *(uint64_u *)&g_146d86946 = sub_145964140();
        *(uint64_u *)&g_146d869a2 = sub_140d859a0();
        *(uint64_u *)&g_146d86a61 = sub_145881d00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457dae60());
    }
    return (uint64_t)v1;
}

uint64_t sub_145964140(void)
{
    return sub_145964160();
}

uint64_t sub_145964150(void)
{
    return sub_1459641d0();
}

uint64_t sub_145964160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de65f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de65f8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca8560)), ((uint64_t)(sub_145f39d80)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146de657b = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459641d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd63f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd63f8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431803b0)), ((uint64_t)(sub_14580bab0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c66b0());
    }
    return (uint64_t)v1;
}

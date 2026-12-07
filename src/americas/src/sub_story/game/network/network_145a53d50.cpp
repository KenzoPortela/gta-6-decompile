#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a53d50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140f2f540.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4de80.h"
#include "americas/src/sub_story/game/network/network_14402b0a0.h"
#include "americas/src/sub_story/game/network/network_14402b100.h"
#include "americas/src/sub_story/game/network/network_14402b110.h"
#include "americas/src/sub_story/game/network/network_14402b1d0.h"
#include "americas/src/sub_story/game/network/network_14402b1e0.h"
#include "americas/src/sub_story/game/system/system_14402b1f0.h"
#include "americas/src/sub_story/game/network/network_14402b200.h"
#include "americas/src/sub_story/game/audio/audio_1457c6650.h"
#include "americas/src/sub_story/game/scene/scene_145937b00.h"
#include "americas/src/sub_story/game/stats/stats_145ea5e50.h"
#include "americas/src/sub_story/game/network/network_145f00ac0.h"

uint64_t sub_145a53d50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c72980));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c72980)), ((uint64_t)(sub_145f00ac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14402b0a0)));
        *(uint64_u *)&g_146c72903 = sub_145a53db0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a53db0(void)
{
    return sub_145a53dc0();
}

uint64_t sub_145a53dc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c728b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c728b8)), ((uint64_t)(sub_14402b100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_145ea5e50)), ((uint64_t)(sub_14402b110)));
        *(uint64_u *)&g_146c7283d = sub_145a53e20();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a53e20(void)
{
    return sub_145a53e30();
}

uint64_t sub_145a53e30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c72298));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c72298)), ((uint64_t)(sub_14402b1d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_142a4de80)));
        *(uint64_u *)&g_146c72219 = sub_145a53e90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a53e90(void)
{
    return sub_145a53ea0();
}

uint64_t sub_145a53ea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c721a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c721a0)), ((uint64_t)(sub_14402b1e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_140f2f540)), ((uint64_t)(sub_14402b1f0)), ((uint64_t)(sub_14402b200)));
        *(uint64_u *)&g_146c720b3 = sub_1457c6650();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145937ba0());
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f7be0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_141ab1d90.h"
#include "americas/src/sub_story/game/stats/stats_1429605c0.h"
#include "americas/src/sub_story/game/stats/stats_1429608f0.h"
#include "americas/src/sub_story/game/stats/stats_142960900.h"
#include "americas/src/sub_story/game/stats/stats_142960910.h"
#include "americas/src/sub_story/game/stats/stats_142960950.h"
#include "americas/src/sub_story/game/stats/stats_142960980.h"
#include "americas/src/sub_story/game/stats/stats_142960990.h"
#include "americas/src/sub_story/game/stats/stats_1429609c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8410.h"
#include "americas/src/sub_story/game/stats/stats_145ebeef0.h"

uint64_t sub_1458f7be0(void)
{
    return sub_1458f7bf0();
}

uint64_t sub_1458f7bf0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14694e680;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14694e680, sub_1404ddc70);
        *(uint64_u *)&g_14694e619 = sub_1458f7c30();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f7c30(void)
{
    return sub_1458f7c40();
}

uint64_t sub_1458f7c40(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14694e5c8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14694e5c8, sub_145ebeef0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145cd8410, sub_1429608f0, sub_140004380);
        *(uint64_u *)&g_14694e507 = sub_141ab1d90();
        *(uint64_u *)&g_14694e563 = sub_1458f7cb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f7cb0(void)
{
    return sub_1458f7cc0();
}

uint64_t sub_1458f7cc0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14694e4b8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14694e4b8, sub_142960900);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142960910, sub_142960950, sub_140004380);
        *(uint64_u *)&g_14694e421 = sub_1458f7d30();
        *(uint64_u *)&g_14694e47d = sub_1458f7d30();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f7d30(void)
{
    return sub_1458f7d40();
}

uint64_t sub_1458f7d40(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14694e3d0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14694e3d0, sub_142960980);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142960990, sub_1429609c0, sub_140004380);
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458ea140.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/stats/stats_141fb30e0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/system/system_1428c6390.h"
#include "americas/src/sub_story/game/script/script_142aea670.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43800.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b44230.h"
#include "americas/src/sub_story/game/streaming/streaming_142b44240.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44530.h"
#include "americas/src/sub_story/game/streaming/streaming_142b44540.h"
#include "americas/src/sub_story/game/streaming/streaming_142b44570.h"
#include "americas/src/sub_story/game/frontend/frontend_142b453a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b453b0.h"
#include "americas/src/sub_story/game/camera/camera_143048f80.h"
#include "americas/src/sub_story/game/camera/camera_1458858d0.h"
#include "americas/src/sub_story/game/audio/audio_1458bc6d0.h"
#include "americas/src/sub_story/game/audio/audio_1458bc760.h"
#include "americas/src/sub_story/game/audio/audio_1458f7050.h"
#include "americas/src/sub_story/game/animation/animation_145934d40.h"

uint64_t sub_1458ea140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b4360));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b4360)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b43ff0)), ((uint64_t)(sub_142b44020)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469b4189 = sub_1458ea1e0();
        *(uint64_u *)&g_1469b4248 = sub_145934d40();
        *(uint64_u *)&g_1469b42e4 = sub_1458ea1f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ea1d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ea1d0(void)
{
    return sub_1458ea200();
}

uint64_t sub_1458ea1e0(void)
{
    return sub_1458ea3b0();
}

uint64_t sub_1458ea1f0(void)
{
    return sub_1458ea300();
}

uint64_t sub_1458ea200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b3d60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b3d60)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_1469b38e9 = sub_1458ea290();
        *(uint64_u *)&g_1469b3945 = sub_1458ea290();
        *(uint64_u *)&g_1469b39a1 = sub_145885b20();
        *(uint64_u *)&g_1469b3a25 = sub_145885b20();
        *(uint64_u *)&g_1469b3aed = sub_145885b20();
        *(uint64_u *)&g_1469b3bb5 = sub_1458ea2a0();
        *(uint64_u *)&g_1469b3c55 = sub_1458bc6d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ea290(void)
{
    return sub_1458ea2b0();
}

uint64_t sub_1458ea2a0(void)
{
    return sub_1458ea350();
}

uint64_t sub_1458ea2b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b3350));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b3350)), ((uint64_t)(sub_142b44530)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b44540)), ((uint64_t)(sub_142b44570)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ea300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b3e00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b3e00)), ((uint64_t)(sub_142b44230)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428c6390)), ((uint64_t)(sub_141fb30e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ea350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b3868));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b3868)), ((uint64_t)(sub_142b44240)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_142aea670)));
        *(uint64_u *)&g_1469b37ef = sub_1458bc760();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ea3b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b40f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b40f0)), ((uint64_t)(sub_142b441d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b441e0)), ((uint64_t)(sub_142b44210)), ((uint64_t)(sub_142b44220)));
        *(uint64_u *)&g_1469b3fb3 = sub_1458ea430();
        *(uint64_u *)&g_1469b4046 = sub_1458ea420();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ea420(void)
{
    return sub_1458ea440();
}

uint64_t sub_1458ea430(void)
{
    return sub_1458ea490();
}

uint64_t sub_1458ea440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa29f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa29f8)), ((uint64_t)(sub_143048f80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ea490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b0630));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b0630)), ((uint64_t)(sub_142b453a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b453b0)), ((uint64_t)(sub_142b453e0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469b059f = sub_1458f74d0();
    }
    return (uint64_t)v1;
}

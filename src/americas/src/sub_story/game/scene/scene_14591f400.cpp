#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591f400.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140ba7f50.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141207cd0.h"
#include "americas/src/sub_story/game/system/system_141fc2700.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/camera/camera_1429cba20.h"
#include "americas/src/sub_story/game/peds/peds_142acaaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ace9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ace9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142acea10.h"
#include "americas/src/sub_story/game/streaming/streaming_142acf990.h"
#include "americas/src/sub_story/game/peds/peds_142acf9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142acf9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfa30.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfa90.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfad0.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfae0.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfaf0.h"
#include "americas/src/sub_story/game/peds/peds_145ec12d0.h"

uint64_t sub_14591f400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14699a158));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14699a158)), ((uint64_t)(sub_145ec12d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142acfa30)));
        *(uint64_u *)&g_14699a0db = sub_14591f460();
    }
    return (uint64_t)v1;
}

uint64_t sub_14591f460(void)
{
    return sub_14591f470();
}

uint64_t sub_14591f470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14699a040));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14699a040)), ((uint64_t)(sub_142acfa90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142acfaa0)), ((uint64_t)(sub_141207cd0)), ((uint64_t)(sub_142acfad0)));
        *(uint64_u *)&g_146999b73 = sub_14591f510();
        *(uint64_u *)&g_146999bcf = sub_14591f510();
        *(uint64_u *)&g_146999cff = sub_14591f530();
        *(uint64_u *)&g_146999d9b = sub_14591f520();
        *(uint64_u *)&g_146999f67 = sub_14591f540();
        *(uint64_u *)&g_14699a003 = sub_14591f550();
    }
    return (uint64_t)v1;
}

uint64_t sub_14591f510(void)
{
    return sub_14591f580();
}

uint64_t sub_14591f520(void)
{
    return ((uint64_t)(sub_14591f560()));
}

uint64_t sub_14591f530(void)
{
    return sub_14591f5d0();
}

uint64_t sub_14591f540(void)
{
    return sub_14591f670();
}

uint64_t sub_14591f550(void)
{
    return sub_14591f620();
}

struct class_14659e650 *sub_14591f560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14699a7d8));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_14699a7d8)), ((uint64_t)(sub_1407b9740)));
    }
    return v1;
}

uint64_t sub_14591f580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14699a5b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14699a5b8)), ((uint64_t)(sub_142ace9d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ace9e0)), ((uint64_t)(sub_142acea10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14591f5d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146999918));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146999918)), ((uint64_t)(sub_142acfaf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cba20)), ((uint64_t)(sub_141fc2700)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14591f620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146999998));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146999998)), ((uint64_t)(sub_142acfae0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14591f670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14699a3b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14699a3b8)), ((uint64_t)(sub_142acf990)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142acf9a0)), ((uint64_t)(sub_140ba7f50)), ((uint64_t)(sub_142acf9d0)));
    }
    return (uint64_t)v1;
}

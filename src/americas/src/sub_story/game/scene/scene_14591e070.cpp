#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591e070.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141c334a0.h"
#include "americas/src/sub_story/game/stats/stats_141fedb50.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7d50.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/physics/physics_1420abc10.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/animation/animation_1423cdae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144055d90.h"
#include "americas/src/sub_story/game/renderer/renderer_144055e10.h"
#include "americas/src/sub_story/game/renderer/renderer_144055e50.h"
#include "americas/src/sub_story/game/renderer/renderer_144055e60.h"
#include "americas/src/sub_story/game/renderer/renderer_144055e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144055ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_144055f50.h"
#include "americas/src/sub_story/game/renderer/renderer_144055f60.h"
#include "americas/src/sub_story/game/renderer/renderer_144055f90.h"
#include "americas/src/sub_story/game/renderer/renderer_144055fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144055fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144055ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_144056020.h"
#include "americas/src/sub_story/game/renderer/renderer_144056030.h"
#include "americas/src/sub_story/game/renderer/renderer_144056050.h"
#include "americas/src/sub_story/game/renderer/renderer_144056060.h"
#include "americas/src/sub_story/game/renderer/renderer_144056090.h"
#include "americas/src/sub_story/game/renderer/renderer_1440560a0.h"
#include "americas/src/sub_story/game/network/network_1458a9280.h"
#include "americas/src/sub_story/game/text/text_145de1e60.h"
#include "americas/src/sub_story/game/text/text_145de1eb0.h"
#include "americas/src/sub_story/game/network/network_145f02820.h"
#include "americas/src/sub_story/game/network/network_145f02830.h"
#include "americas/src/sub_story/game/network/network_145f02840.h"
#include "americas/src/sub_story/game/network/network_145f02850.h"

uint64_t sub_14591e070(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c73fb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c73fb0)), ((uint64_t)(sub_145f02820)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_144055d90)));
        *(uint64_u *)&g_146c73f33 = sub_14591e0d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14591e0d0(void)
{
    return sub_14591e0e0();
}

uint64_t sub_14591e0e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c73eb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c73eb8)), ((uint64_t)(sub_145f02830)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1e60)), ((uint64_t)(sub_144055e10)), ((uint64_t)(sub_144055e50)));
        *(uint64_u *)&g_146c73ca9 = sub_14591e160();
        *(uint64_u *)&g_146c73d6d = sub_14591e170();
        *(uint64_u *)&g_146c73e35 = sub_14591e180();
    }
    return (uint64_t)v1;
}

uint64_t sub_14591e160(void)
{
    return sub_14591e230();
}

uint64_t sub_14591e170(void)
{
    return sub_14591e1e0();
}

uint64_t sub_14591e180(void)
{
    return sub_14591e190();
}

uint64_t sub_14591e190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c730f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c730f0)), ((uint64_t)(sub_145f02850)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1eb0)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14591e1e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c73c30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c73c30)), ((uint64_t)(sub_144055e60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14591e230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c73ba8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c73ba8)), ((uint64_t)(sub_145f02840)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458a9280)), ((uint64_t)(sub_144055e70)), ((uint64_t)(sub_144055ec0)));
        *(uint64_u *)&g_146c73aa3 = sub_14591e2a0();
        *(uint64_u *)&g_146c73b27 = sub_14591e2b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14591e2a0(void)
{
    return sub_14591e2c0();
}

uint64_t sub_14591e2b0(void)
{
    return sub_14591e310();
}

uint64_t sub_14591e2c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c73a28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c73a28)), ((uint64_t)(sub_144055f50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144055f60)), ((uint64_t)(sub_144055f90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14591e310(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c73948));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c73948)), ((uint64_t)(sub_144055fb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420abc10)), ((uint64_t)(sub_144055fc0)), ((uint64_t)(sub_144055ff0)));
        *(uint64_u *)&g_146c7362f = sub_14591e3e0();
        *(uint64_u *)&g_146c7368b = sub_14591e3e0();
        *(uint64_u *)&g_146c736e7 = sub_14591e3d0();
        *(uint64_u *)&g_146c73743 = sub_14591e3d0();
        *(uint64_u *)&g_146c7379f = sub_14591e3d0();
        *(uint64_u *)&g_146c737fb = sub_141c334a0();
        *(uint64_u *)&g_146c73857 = sub_141c334a0();
        *(uint64_u *)&g_146c738b3 = sub_14591e3d0();
        *(uint64_u *)&g_146c7390f = sub_14591e3d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14591e3d0(void)
{
    return sub_14591e3f0();
}

uint64_t sub_14591e3e0(void)
{
    return sub_14591e460();
}

uint64_t sub_14591e3f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c73458));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c73458)), ((uint64_t)(sub_144056030)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146c733db = sub_14591e450();
    }
    return (uint64_t)v1;
}

uint64_t sub_14591e450(void)
{
    return sub_14591e4d0();
}

uint64_t sub_14591e460(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c73518));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c73518)), ((uint64_t)(sub_144056020)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146c7349f = sub_14591e4c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14591e4c0(void)
{
    return sub_14591e560();
}

uint64_t sub_14591e4d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c73278));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c73278)), ((uint64_t)(sub_144056090)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb50)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591e530());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591e530(void)
{
    return ((uint64_t)(sub_14591e540()));
}

struct class_14659e650 *sub_14591e540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c731e8));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c731e8)), ((uint64_t)(sub_1440560a0)));
    }
    return v1;
}

uint64_t sub_14591e560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c73310));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c73310)), ((uint64_t)(sub_144056050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144056060)), ((uint64_t)(sub_1423cdae0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591e530());
    }
    return (uint64_t)v1;
}

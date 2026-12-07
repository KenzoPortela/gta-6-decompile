#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458fa5f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408cf040.h"
#include "americas/src/sub_story/game/renderer/renderer_1408cf0e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/task/ai_140c40630.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411174d0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/renderer/renderer_141601810.h"
#include "americas/src/sub_story/game/audio/audio_141b37ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c01a0.h"
#include "americas/src/sub_story/game/frontend/segmentCount.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c5890.h"
#include "americas/src/sub_story/game/renderer/renderer_14402b280.h"
#include "americas/src/sub_story/game/frontend/frontend_14402b290.h"
#include "americas/src/sub_story/game/renderer/renderer_14402b400.h"
#include "americas/src/sub_story/game/renderer/renderer_14402b410.h"
#include "americas/src/sub_story/game/network/network_14402b700.h"
#include "americas/src/sub_story/game/audio/audio_1457c6650.h"
#include "americas/src/sub_story/game/audio/audio_145879760.h"
#include "americas/src/sub_story/game/frontend/frontend_145944530.h"

uint64_t sub_1458fa5f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146854fa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146854fa8)), ((uint64_t)(class_1461a1e90__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422c01b0)), ((uint64_t)(sub_1422c01e0)), ((uint64_t)(sub_1422c01f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458fa650());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458fa650(void)
{
    return sub_1458fa660();
}

uint64_t sub_1458fa660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146852db8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146852db8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145944530)), ((uint64_t)(sub_1422c5890)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146852675 = sub_1458fa7c0();
        *(uint64_u *)&g_1468526d1 = sub_1458fa7c0();
        *(uint64_u *)&g_14685272d = sub_1458fa7c0();
        *(uint64_u *)&g_146852789 = sub_1458fa7c0();
        *(uint64_u *)&g_1468527e5 = sub_1458fa7c0();
        *(uint64_u *)&g_146852841 = sub_1458fa7d0();
        *(uint64_u *)&g_14685289d = sub_1458fa7d0();
        *(uint64_u *)&g_1468528f9 = sub_1458fa7e0();
        sub_141293be0(&g_146852939, 0x41dd2eaf);
        sub_141293be0(&g_146852961, 0x8f8e8f11);
        sub_141293be0(&g_146852989, 0x8f8e8f11);
        sub_141293be0(&g_1468529b1, 0x8f8e8f11);
        sub_141293be0(&g_1468529d9, 0x333fc632);
        sub_141293be0(&g_146852a01, 0x30a77f66);
        sub_141293be0(&g_146852a29, 0xa095abab);
        sub_141293be0(&g_146852a51, 0x41dd2eaf);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141b37ad0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458fa7c0(void)
{
    return sub_1458fa7f0();
}

uint64_t sub_1458fa7d0(void)
{
    return sub_1458fa860();
}

uint64_t sub_1458fa7e0(void)
{
    return sub_1458fa8d0();
}

uint64_t sub_1458fa7f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c71c70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c71c70)), ((uint64_t)(class_14658f5b0__vf6)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_140c40630)), ((uint64_t)(sub_14402b700)), ((uint64_t)(sub_14402b290)));
        *(uint64_u *)&g_146c71c31 = sub_1458797d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c6650());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458fa860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c72050));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c72050)), ((uint64_t)(class_14658f830__vf6)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1411174d0)), ((uint64_t)(sub_14402b280)), ((uint64_t)(sub_14402b290)));
        *(uint64_u *)&g_146c71eed = sub_1458797d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c6650());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458fa8d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c71df0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c71df0)), ((uint64_t)(class_14658f670__vf6)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141601810)), ((uint64_t)(sub_14402b410)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c6650());
    }
    return (uint64_t)v1;
}

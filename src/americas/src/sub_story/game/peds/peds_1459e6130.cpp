#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e6130.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98570.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141223250.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ecab0.h"
#include "americas/src/sub_story/game/animation/animation_1418dff80.h"
#include "americas/src/sub_story/game/audio/audio_1420cc9e0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/camera/camera_1433d6980.h"
#include "americas/src/sub_story/game/camera/camera_1433d6990.h"
#include "americas/src/sub_story/game/camera/camera_1433d69d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143762940.h"
#include "americas/src/sub_story/game/animation/animation_1443977a0.h"
#include "americas/src/sub_story/game/animation/animation_144397880.h"
#include "americas/src/sub_story/game/animation/animation_144397910.h"
#include "americas/src/sub_story/game/animation/animation_144397920.h"
#include "americas/src/sub_story/game/animation/animation_1443979c0.h"
#include "americas/src/sub_story/game/animation/animation_1443979d0.h"
#include "americas/src/sub_story/game/animation/animation_144397a10.h"
#include "americas/src/sub_story/game/renderer/renderer_144397a20.h"

uint64_t sub_1459e6130(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cea5e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cea5e0)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418dff80)), ((uint64_t)(sub_1443977a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cea2c5 = sub_1459e61e0();
        *(uint64_u *)&g_146cea481 = sub_1459e61f0();
        *(uint64_u *)&g_146cea575 = sub_140435740();
        sub_141293be0(&g_146cea361, 0x36118290);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459e61d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e61d0(void)
{
    return sub_1459e6200();
}

uint64_t sub_1459e61e0(void)
{
    return sub_1459e6340();
}

uint64_t sub_1459e61f0(void)
{
    return sub_1459e62a0();
}

uint64_t sub_1459e6200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cea200));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cea200)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141223250)), ((uint64_t)(sub_144397880)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ce9ede = sub_1459e6280();
        *(uint64_u *)&g_146cea142 = sub_1459e6290();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1413ecab0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e6280(void)
{
    return sub_1459e62f0();
}

uint64_t sub_1459e6290(void)
{
    return sub_1459e6390();
}

uint64_t sub_1459e62a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b22210));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b22210)), ((uint64_t)(sub_1433d6980)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433d6990)), ((uint64_t)(sub_1433d69d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e62f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce91c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce91c8)), ((uint64_t)(sub_144397a10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144397a20)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e6340(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce9378));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce9378)), ((uint64_t)(sub_1443979c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1443979d0)), ((uint64_t)(sub_143762940)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e6390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce95c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce95c0)), ((uint64_t)(sub_144397910)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc9e0)), ((uint64_t)(sub_144397920)), ((uint64_t)(sub_1424a2d90)));
    }
    return (uint64_t)v1;
}

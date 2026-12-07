#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598e350.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/system/system_143136140.h"
#include "americas/src/sub_story/game/audio/audio_144ca6720.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca69d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6a60.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6b00.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6b10.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6b50.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6b60.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6ba0.h"
#include "americas/src/sub_story/game/peds/peds_1458687d0.h"

uint64_t sub_14598e350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de9598));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de9598)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca6870)), ((uint64_t)(sub_144ca68a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146de94db = sub_14598e3d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14598e3c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14598e3c0(void)
{
    return sub_14598e3e0();
}

uint64_t sub_14598e3d0(void)
{
    return sub_14598e440();
}

uint64_t sub_14598e3e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de9460));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de9460)), ((uint64_t)(sub_1407b9740)));
        *(uint64_u *)&g_146de93e7 = sub_14598e430();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458687d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14598e430(void)
{
    return sub_14598e4b0();
}

uint64_t sub_14598e440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de9260));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de9260)), ((uint64_t)(sub_144ca6b50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca6b60)), ((uint64_t)(sub_144ca6ba0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146de919f = sub_140d859a0();
        *(uint64_u *)&g_146de91fb = sub_140d859a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14598e4b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de93a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de93a0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca69d0)), ((uint64_t)(sub_144ca6a20)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146de9363 = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14598e520());
    }
    return (uint64_t)v1;
}

uint64_t sub_14598e520(void)
{
    return sub_14598e530();
}

uint64_t sub_14598e530(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de9318));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de9318)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca6b10)), ((uint64_t)(sub_144ca6b40)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146de92b1 = sub_140d859a0();
    }
    return (uint64_t)v1;
}

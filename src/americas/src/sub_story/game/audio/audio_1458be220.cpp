#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458be220.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156de30.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4410.h"
#include "americas/src/sub_story/game/control/control_142a4e130.h"
#include "americas/src/sub_story/game/control/control_142a4e140.h"
#include "americas/src/sub_story/game/control/control_142a4e170.h"
#include "americas/src/sub_story/game/control/control_142a4e180.h"
#include "americas/src/sub_story/game/control/control_142a4e1a0.h"

uint64_t sub_1458be220(void)
{
    return sub_1458be260();
}

uint64_t sub_1458be230(void)
{
    return ((uint64_t)(sub_1458be240()));
}

struct class_14659e650 *sub_1458be240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696a2c0));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696a2c0)), ((uint64_t)(sub_14156de30)));
    }
    return v1;
}

uint64_t sub_1458be260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696a490));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696a490)), ((uint64_t)(sub_142a4e220)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4e230)), ((uint64_t)(sub_142a4e260)), ((uint64_t)(sub_142a4e270)));
        *(uint64_u *)&g_14696a3fd = sub_1458be2c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458be2c0(void)
{
    return sub_1458be2d0();
}

uint64_t sub_1458be2d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696a6c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696a6c8)), ((uint64_t)(sub_142a4e130)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4e140)), ((uint64_t)(sub_142a4e170)), ((uint64_t)(sub_142a4e180)));
    }
    return (uint64_t)v1;
}

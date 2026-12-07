#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a83420.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1412be960.h"
#include "americas/src/sub_story/game/audio/audio_142ac65a0.h"
#include "americas/src/sub_story/game/audio/audio_142ac65b0.h"
#include "americas/src/sub_story/game/audio/audio_142ac65c0.h"
#include "americas/src/sub_story/game/text/text_142ac65d0.h"
#include "americas/src/sub_story/game/text/text_142ac6600.h"
#include "americas/src/sub_story/game/text/text_142ac6610.h"
#include "americas/src/sub_story/game/text/text_142ac6620.h"
#include "americas/src/sub_story/game/text/text_142ac6650.h"
#include "americas/src/sub_story/game/streaming/streaming_14595ed00.h"

uint64_t sub_145a83420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a5970));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a5970)), ((uint64_t)(sub_142ac65a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14595ed00)), ((uint64_t)(sub_142ac65b0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469a5813 = sub_145a834a0();
        *(uint64_u *)&g_1469a58af = sub_145a834b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a834a0(void)
{
    return sub_145a834c0();
}

uint64_t sub_145a834b0(void)
{
    return sub_145a83510();
}

uint64_t sub_145a834c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a56b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a56b8)), ((uint64_t)(sub_142ac6610)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac6620)), ((uint64_t)(sub_142ac6650)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a83510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a57b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a57b8)), ((uint64_t)(sub_142ac65c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac65d0)), ((uint64_t)(sub_142ac6600)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}

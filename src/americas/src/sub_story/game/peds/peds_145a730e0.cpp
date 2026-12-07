#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a730e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/network/network_143825e30.h"
#include "americas/src/sub_story/game/renderer/renderer_143825e40.h"
#include "americas/src/sub_story/game/renderer/renderer_143825e70.h"
#include "americas/src/sub_story/game/renderer/renderer_143825e80.h"
#include "americas/src/sub_story/game/renderer/renderer_143825e90.h"
#include "americas/src/sub_story/game/renderer/renderer_143825ec0.h"
#include "americas/src/sub_story/game/weapons/weapons_143826140.h"
#include "americas/src/sub_story/game/weapons/weapons_143826170.h"

uint64_t sub_145a730e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bcaf90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bcaf90)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143826140)), ((uint64_t)(sub_143826170)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146bcaf55 = sub_145a73150();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a73150(void)
{
    return sub_145a73160();
}

uint64_t sub_145a73160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bcd7a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bcd7a8)), ((uint64_t)(sub_143825e30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143825e40)), ((uint64_t)(sub_143825e70)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bcd76b = sub_145a731c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a731c0(void)
{
    return sub_145a731d0();
}

uint64_t sub_145a731d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bcce90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bcce90)), ((uint64_t)(sub_143825e80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143825e90)), ((uint64_t)(sub_143825ec0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

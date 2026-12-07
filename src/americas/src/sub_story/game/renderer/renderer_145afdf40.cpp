#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afdf40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/scene/scene_14095c7a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141333450.h"
#include "americas/src/sub_story/game/peds/peds_141440680.h"
#include "americas/src/sub_story/game/peds/peds_141fab810.h"
#include "americas/src/sub_story/game/physics/physics_14488c060.h"
#include "americas/src/sub_story/game/peds/peds_144cb2900.h"
#include "americas/src/sub_story/game/peds/peds_144cb2c20.h"
#include "americas/src/sub_story/game/peds/peds_144cb2c30.h"

uint64_t sub_145afdf40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dee120));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dee120)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cb2a00)), ((uint64_t)(sub_144cb2a50)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dee0a5 = sub_145afdfb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141333450());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afdfb0(void)
{
    return sub_145afdfc0();
}

uint64_t sub_145afdfc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dee030));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dee030)), ((uint64_t)(sub_144cb2c20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab810)), ((uint64_t)(sub_14095c7a0)), ((uint64_t)(sub_144cb2c30)));
        *(uint64_u *)&g_146dedff1 = sub_141440680();
    }
    return (uint64_t)v1;
}

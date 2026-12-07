#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e6e50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/control/control_14224cee0.h"
#include "americas/src/sub_story/game/control/control_14224cef0.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/peds/peds_1458a99a0.h"
#include "americas/src/sub_story/game/audio/audio_1459d32f0.h"

uint64_t sub_1459e6e50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684bdc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684bdc8)), ((uint64_t)(sub_14224cee0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1459d32f0)), ((uint64_t)(sub_14224cef0)), ((uint64_t)(sub_14224cf00)));
        *(uint64_u *)&g_14684bd2d = sub_1459e6ed0();
        *(uint64_u *)&g_14684bd89 = sub_1459e6ed0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a99a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e6ed0(void)
{
    return sub_1459e6ee0();
}

uint64_t sub_1459e6ee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684bce0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684bce0)), ((uint64_t)(sub_14224d3c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_14224d3f0)));
    }
    return (uint64_t)v1;
}

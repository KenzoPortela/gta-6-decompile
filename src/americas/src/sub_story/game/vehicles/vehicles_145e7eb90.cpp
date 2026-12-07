#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e7eb90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_141569e30.h"
#include "americas/src/sub_story/game/control/control_141a1aea0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfc10.h"
#include "americas/src/sub_story/game/scene/scene_144952150.h"
#include "americas/src/sub_story/game/scene/scene_1457f6ef0.h"
#include "americas/src/sub_story/game/scene/scene_145bd6580.h"

uint64_t sub_145e7eb90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146da5d58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146da5d58)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145bd6580)), ((uint64_t)(sub_144952150)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146da580d = sub_141bdfc10();
        *(uint64_u *)&g_146da5869 = sub_141bdfc10();
        *(uint64_u *)&g_146da58ed = sub_141a1aea0();
        *(uint64_u *)&g_146da5949 = sub_141a1aea0();
        *(uint64_u *)&g_146da59a5 = sub_141a1aea0();
        *(uint64_u *)&g_146da5a01 = sub_141a1aea0();
        *(uint64_u *)&g_146da5a5d = sub_141a1aea0();
        sub_141293be0(&g_146da58a9, 0x146c70dc);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141569e30());
    }
    return (uint64_t)v1;
}

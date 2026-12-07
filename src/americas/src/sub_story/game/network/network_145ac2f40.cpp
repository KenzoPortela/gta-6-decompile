#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac2f40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_140be9da0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_140d0bea0.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/audio/audio_141fd2060.h"
#include "americas/src/sub_story/game/renderer/renderer_14249fdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249fe10.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a00f0.h"
#include "americas/src/sub_story/game/animation/animation_145969320.h"

uint64_t sub_145ac2f40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a6cd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a6cd0)), ((uint64_t)(sub_140d0bea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_140be9da0)), ((uint64_t)(sub_14249fdd0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468a6c91 = sub_145ac2fb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145969320());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac2fb0(void)
{
    return sub_145ac2fc0();
}

uint64_t sub_145ac2fc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a6908));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a6908)), ((uint64_t)(sub_1424a00f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2060)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

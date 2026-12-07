#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a531e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98420.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_1413c2ed0.h"
#include "americas/src/sub_story/game/audio/audio_141cf2bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1422ebcb0.h"
#include "americas/src/sub_story/game/audio/audio_14237c090.h"
#include "americas/src/sub_story/game/audio/audio_14237c0a0.h"
#include "americas/src/sub_story/game/audio/audio_14237c0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a98870.h"

uint64_t sub_145a531e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146884b88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146884b88)), ((uint64_t)(sub_14237c090)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a98870)), ((uint64_t)(sub_14237c0a0)), ((uint64_t)(sub_14237c0b0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a53240());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a53240(void)
{
    return sub_145a53250();
}

uint64_t sub_145a53250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685e5f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685e5f0)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1413c2ed0)), ((uint64_t)(sub_1422ebcb0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141cf2bc0());
    }
    return (uint64_t)v1;
}

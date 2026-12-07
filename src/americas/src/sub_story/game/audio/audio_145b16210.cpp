#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b16210.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/animation/animation_14317bbf0.h"
#include "americas/src/sub_story/game/peds/peds_1448d2b40.h"
#include "americas/src/sub_story/game/peds/peds_1448d2b70.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_1457c66b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dae60.h"
#include "americas/src/sub_story/game/renderer/renderer_145b12620.h"
#include "americas/src/sub_story/game/system/system_145d31000.h"

uint64_t sub_145b16210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d86db0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d86db0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d2b40)), ((uint64_t)(sub_145b12620)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d86cc1 = sub_145b16290();
        *(uint64_u *)&g_146d86d1d = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457dae60());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b16290(void)
{
    return sub_145b162a0();
}

uint64_t sub_145b162a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d9e568));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d9e568)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14317bbf0)), ((uint64_t)(sub_145d31000)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c66b0());
    }
    return (uint64_t)v1;
}

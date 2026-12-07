#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a728a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2ab0.h"
#include "americas/src/sub_story/game/audio/audio_1432ddac0.h"
#include "americas/src/sub_story/game/audio/audio_1432ddb30.h"
#include "americas/src/sub_story/game/audio/audio_1432ddc60.h"
#include "americas/src/sub_story/game/audio/audio_1432ddc70.h"
#include "americas/src/sub_story/game/audio/audio_1432ddd20.h"
#include "americas/src/sub_story/game/audio/audio_1432ddd30.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed8e40.h"

uint64_t sub_145a728a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aed5c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aed5c8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432ddac0)), ((uint64_t)(sub_145ed8e40)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146aed54f = sub_145a72910();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140ec2ab0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a72910(void)
{
    return sub_145a72920();
}

uint64_t sub_145a72920(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aed500));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aed500)), ((uint64_t)(sub_1432ddc60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432ddc70)), ((uint64_t)(sub_1432ddca0)), ((uint64_t)(sub_1432ddcb0)));
        *(uint64_u *)&g_146aed47e = sub_145a72980();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a72980(void)
{
    return sub_145a72990();
}

uint64_t sub_145a72990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aed3a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aed3a8)), ((uint64_t)(sub_1432ddd20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432ddd30)), ((uint64_t)(sub_1432ddd60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

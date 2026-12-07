#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac1ca0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f140.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_14379fd30.h"
#include "americas/src/sub_story/game/scene/scene_14379fd90.h"
#include "americas/src/sub_story/game/peds/peds_14379fda0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d590.h"
#include "americas/src/sub_story/game/peds/peds_145983450.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93880.h"
#include "americas/src/sub_story/game/peds/peds_145ef3bf0.h"
#include "americas/src/sub_story/game/peds/peds_145ef3c00.h"

uint64_t sub_145ac1ca0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbd350));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbd350)), ((uint64_t)(sub_145ef3bf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14379fd30)), ((uint64_t)(sub_145ef3c00)), ((uint64_t)(sub_145d93880)));
        *(uint64_u *)&g_146bbd2cf = sub_145ac1d00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac1d00(void)
{
    return sub_145ac1d10();
}

uint64_t sub_145ac1d10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbd260));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbd260)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14379fda0)), ((uint64_t)(sub_145983450)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146bbd223 = sub_14583d590();
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b37340.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_142f07410.h"
#include "americas/src/sub_story/game/renderer/renderer_142f07c10.h"
#include "americas/src/sub_story/game/streaming/streaming_14584a790.h"
#include "americas/src/sub_story/game/control/control_145868e40.h"
#include "americas/src/sub_story/game/text/text_145878a30.h"
#include "americas/src/sub_story/game/streaming/streaming_145d20d20.h"

uint64_t sub_145b37340(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a68698));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a68698)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14584a790)), ((uint64_t)(sub_142f07410)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a68485 = sub_145878ad0();
        *(uint64_u *)&g_146a684e1 = sub_145878ad0();
        *(uint64_u *)&g_146a6853d = sub_145878ad0();
        *(uint64_u *)&g_146a68599 = sub_145878ad0();
        *(uint64_u *)&g_146a685f5 = sub_145878ad0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145b373e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b373e0(void)
{
    return sub_145b373f0();
}

uint64_t sub_145b373f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a67a08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a67a08)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d20d20)), ((uint64_t)(sub_142f07c10)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145868e40());
    }
    return (uint64_t)v1;
}

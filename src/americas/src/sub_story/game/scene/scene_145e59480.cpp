#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e59480.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144617900.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_145918da0.h"
#include "americas/src/sub_story/game/scene/scene_14591fb50.h"
#include "americas/src/sub_story/game/frontend/frontend_145a26370.h"

uint64_t sub_145e59480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d455a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d455a8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144617900)), ((uint64_t)(sub_145a26370)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d4556b = sub_14591fbb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145918da0());
    }
    return (uint64_t)v1;
}

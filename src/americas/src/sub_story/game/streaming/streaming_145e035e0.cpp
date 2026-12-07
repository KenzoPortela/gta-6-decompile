#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145e035e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1442bcaf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e3a0.h"
#include "americas/src/sub_story/game/animation/animation_145f07090.h"

uint64_t sub_145e035e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cd3008;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cd3008, sub_1407b9740);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1442bcaf0, sub_145f07090, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14583e3a0());
    }
    return (uint64_t)v1;
}

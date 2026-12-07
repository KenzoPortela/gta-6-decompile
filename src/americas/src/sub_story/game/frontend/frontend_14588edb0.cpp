#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588edb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446041e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1446042a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ee20.h"
#include "americas/src/sub_story/game/audio/audio_14589d450.h"

uint64_t sub_14588edb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d58708));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d58708)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446041e0)), ((uint64_t)(sub_144604210)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d5868f = sub_14589d450();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14588ee20());
    }
    return (uint64_t)v1;
}

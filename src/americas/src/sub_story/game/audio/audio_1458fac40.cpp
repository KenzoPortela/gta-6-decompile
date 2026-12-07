#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458fac40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1446040c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144604170.h"
#include "americas/src/sub_story/game/audio/audio_14589d450.h"
#include "americas/src/sub_story/game/audio/audio_1458facb0.h"

uint64_t sub_1458fac40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d58b28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d58b28)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446040c0)), ((uint64_t)(sub_1446040f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d58aef = sub_14589d450();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458facb0());
    }
    return (uint64_t)v1;
}

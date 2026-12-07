#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458facb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144603ff0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ee20.h"

uint64_t sub_1458facb0(void)
{
    return sub_1458facc0();
}

uint64_t sub_1458facc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d58a40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d58a40)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14588ee20());
    }
    return (uint64_t)v1;
}

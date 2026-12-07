#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145982030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1422bb5b0.h"
#include "americas/src/sub_story/game/audio/audio_1422bb5c0.h"
#include "americas/src/sub_story/game/audio/audio_1422bb5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145853de0.h"
#include "americas/src/sub_story/game/peds/peds_1459e5f40.h"

uint64_t sub_145982030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468558b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468558b8)), ((uint64_t)(class_1461a3160__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1459e5f40)), ((uint64_t)(sub_1422bb5c0)), ((uint64_t)(sub_1422bb5d0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145982090());
    }
    return (uint64_t)v1;
}

uint64_t sub_145982090(void)
{
    return sub_1459820a0();
}

uint64_t sub_1459820a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146975210));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146975210)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145853de0());
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145af41e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3fe50.h"
#include "americas/src/sub_story/game/frontend/frontend_14234e7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14234e7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14234e800.h"

uint64_t sub_145af41e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146862bb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146862bb8)), ((uint64_t)(class_1461b3ca0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141b08430)), ((uint64_t)(sub_14234e7f0)), ((uint64_t)(sub_14234e800)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141d3fe50());
    }
    return (uint64_t)v1;
}

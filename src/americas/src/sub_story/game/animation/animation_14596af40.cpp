#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14596af40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_14434a8b0.h"
#include "americas/src/sub_story/game/animation/animation_14596afb0.h"

uint64_t sub_14596af40(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ce46c8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ce46c8, sub_1407b9740);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14434abc0, sub_14434abf0, sub_140c10490);
        sub_141293be0(&g_146ce46a3, 0x8451f94f, 240, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14596afb0());
    }
    return (uint64_t)v1;
}

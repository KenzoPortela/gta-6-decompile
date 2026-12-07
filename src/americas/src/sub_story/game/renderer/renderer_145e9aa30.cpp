#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9aa30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c8c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca33d0.h"
#include "americas/src/sub_story/game/network/network_145861470.h"

uint64_t sub_145e9aa30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ded290));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ded290)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca33d0)), ((uint64_t)(sub_144ca3420)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ded229 = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458614e0());
    }
    return (uint64_t)v1;
}

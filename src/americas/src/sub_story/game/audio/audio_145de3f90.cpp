#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145de3f90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_14129cb00.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440946f0.h"
#include "americas/src/sub_story/game/vfx/vfx_144094920.h"
#include "americas/src/sub_story/game/text/text_145980510.h"

uint64_t sub_145de3f90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cab940));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cab940)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440946f0)), ((uint64_t)(sub_144094750)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cab8c7 = sub_145980510();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14129cb00());
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e98bf0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/audio/audio_14180df60.h"
#include "americas/src/sub_story/game/system/system_144cab5b0.h"
#include "americas/src/sub_story/game/system/system_144cab5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/system/system_145b51410.h"

uint64_t sub_145e98bf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de14b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de14b0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cab5b0)), ((uint64_t)(sub_145b51410)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146de13e6 = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14180df60());
    }
    return (uint64_t)v1;
}

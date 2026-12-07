#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e58ce0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/audio/audio_140a64870.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_144618ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14582ef00.h"
#include "americas/src/sub_story/game/audio/audio_1458bdaf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae8e20.h"

uint64_t sub_145e58ce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d427c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d427c8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144618ab0)), ((uint64_t)(sub_145ae8e20)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d4278d = sub_1458bdaf0();
        sub_141293be0(&g_146d4264d, 0xec6aa82d);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14582ef00());
    }
    return (uint64_t)v1;
}

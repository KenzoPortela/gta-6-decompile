#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e64b10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186ceb0.h"
#include "americas/src/sub_story/game/text/text_144604710.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e740.h"

uint64_t sub_145e64b10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d56f20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d56f20)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144604710)), ((uint64_t)(sub_145a3e740)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d56cbb = sub_140435740();
        *(uint64_u *)&g_146d56d17 = sub_140435740();
        *(uint64_u *)&g_146d56d73 = sub_140435740();
        *(uint64_u *)&g_146d56dcf = sub_140435740();
        *(uint64_u *)&g_146d56e2b = sub_140435740();
        *(uint64_u *)&g_146d56e87 = sub_140435740();
        *(uint64_u *)&g_146d56ee3 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14186ceb0());
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e65200.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/renderer/renderer_14186ceb0.h"
#include "americas/src/sub_story/game/system/system_144603db0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_145b4b040.h"

uint64_t sub_145e65200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d59e80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d59e80)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144603db0)), ((uint64_t)(sub_145b4b040)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d59969 = sub_140435740();
        *(uint64_u *)&g_146d599c5 = sub_140435740();
        *(uint64_u *)&g_146d59a21 = sub_140435740();
        *(uint64_u *)&g_146d59a7d = sub_140435740();
        *(uint64_u *)&g_146d59ad9 = sub_140435740();
        *(uint64_u *)&g_146d59b35 = sub_140435740();
        *(uint64_u *)&g_146d59b91 = sub_140435740();
        *(uint64_u *)&g_146d59bed = sub_140435740();
        sub_141293be0(&g_146d59c2d, 0xdae65abf);
        sub_141293be0(&g_146d59c55, 0x7948424d);
        sub_141293be0(&g_146d59c7d, 0x68edd46c);
        sub_141293be0(&g_146d59ca5, 0xb7e27a21);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14186ceb0());
    }
    return (uint64_t)v1;
}

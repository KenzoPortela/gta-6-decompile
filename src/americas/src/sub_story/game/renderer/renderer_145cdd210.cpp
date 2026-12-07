#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd210.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1422bb5d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a317f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a31800.h"
#include "americas/src/sub_story/game/network/network_1458820a0.h"

uint64_t sub_145cdd210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146975700));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146975700)), ((uint64_t)(class_146313a40__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a31800)), ((uint64_t)(sub_142a31830)), ((uint64_t)(sub_1422bb5d0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145882160());
    }
    return (uint64_t)v1;
}

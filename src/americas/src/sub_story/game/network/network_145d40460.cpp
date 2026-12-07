#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d40460.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_142aea670.h"
#include "americas/src/sub_story/game/camera/camera_143210ee0.h"
#include "americas/src/sub_story/game/camera/camera_143210f10.h"
#include "americas/src/sub_story/game/audio/audio_1458fc2f0.h"
#include "americas/src/sub_story/game/script/script_1459a3ae0.h"
#include "americas/src/sub_story/game/network/network_145ed6350.h"

uint64_t sub_145d40460(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ada888));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ada888)), ((uint64_t)(sub_145ed6350)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143210ee0)), ((uint64_t)(sub_143210f10)), ((uint64_t)(sub_142aea670)));
        *(uint64_u *)&g_146ada7dd = sub_1459a3b40();
    }
    return (uint64_t)v1;
}

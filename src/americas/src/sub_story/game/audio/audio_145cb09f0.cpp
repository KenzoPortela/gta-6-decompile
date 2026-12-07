#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb09f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a040.h"
#include "americas/src/sub_story/game/network/network_14256d670.h"
#include "americas/src/sub_story/game/network/network_14256d680.h"
#include "americas/src/sub_story/game/network/network_14256d6b0.h"

uint64_t sub_145cb09f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b24a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b24a8)), ((uint64_t)(sub_14256d670)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256d680)), ((uint64_t)(sub_14256d6b0)), ((uint64_t)(sub_14224a040)));
    }
    return (uint64_t)v1;
}

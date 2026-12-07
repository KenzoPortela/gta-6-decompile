#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e7f3d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_141569e30.h"
#include "americas/src/sub_story/game/control/control_141a1aea0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfc10.h"
#include "americas/src/sub_story/game/network/network_144950170.h"
#include "americas/src/sub_story/game/network/network_1457f6e00.h"
#include "americas/src/sub_story/game/network/network_145abd220.h"

uint64_t sub_145e7f3d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dab778));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dab778)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145abd220)), ((uint64_t)(sub_144950170)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dab18b = sub_141a1aea0();
        *(uint64_u *)&g_146dab1e7 = sub_141bdfc10();
        sub_141293be0(&g_146dab28f, 0x5a2b3ba9);
        sub_141293be0(&g_146dab2b7, 0xe4df46d5);
        sub_141293be0(&g_146dab67b, 0x5d619d7);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141569e30());
    }
    return (uint64_t)v1;
}

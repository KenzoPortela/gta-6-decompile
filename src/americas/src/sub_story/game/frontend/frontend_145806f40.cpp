#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145806f40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_141569e30.h"
#include "americas/src/sub_story/game/control/control_141a1aea0.h"
#include "americas/src/sub_story/game/network/network_144950160.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6df0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b37560.h"

uint64_t sub_145806f40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dabfb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dabfb8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b37560)), ((uint64_t)(sub_144950160)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dab885 = sub_141a1aea0();
        *(uint64_u *)&g_146dab8e1 = sub_141a1aea0();
        *(uint64_u *)&g_146dab93d = sub_141a1aea0();
        *(uint64_u *)&g_146dab999 = sub_141a1aea0();
        *(uint64_u *)&g_146dab9f5 = sub_141a1aea0();
        *(uint64_u *)&g_146daba51 = sub_141a1aea0();
        sub_141293be0(&g_146daba91, 0x7668c9c9);
        sub_141293be0(&g_146dabab9, 0x1cab3494);
        sub_141293be0(&g_146dabae1, 0x1cab3494);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141569e30());
    }
    return (uint64_t)v1;
}

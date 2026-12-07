#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bfde90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/audio/audio_1443e28c0.h"
#include "americas/src/sub_story/game/audio/audio_1443e28d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e5550.h"

uint64_t sub_141bfde90(void)
{
    return sub_141bfdea0();
}

uint64_t sub_141bfdea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d2f1e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d2f1e8)), ((uint64_t)(sub_1443e28c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1443e28d0)));
        *(uint64_u *)&g_146d2f16d = sub_1458e5b50();
    }
    return (uint64_t)v1;
}

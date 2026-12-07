#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af6310.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_14130d300.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/audio/audio_14237fba0.h"
#include "americas/src/sub_story/game/audio/audio_14237fbb0.h"
#include "americas/src/sub_story/game/audio/audio_14237fc70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fc80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fcb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fcc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca7330.h"

uint64_t sub_145af6310(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146882898));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146882898)), ((uint64_t)(sub_14237fba0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ca7330)), ((uint64_t)(sub_14222f5c0)), ((uint64_t)(sub_14237fbb0)));
        *(uint64_u *)&g_146882816 = sub_145af6370();
    }
    return (uint64_t)v1;
}

uint64_t sub_145af6370(void)
{
    return sub_145af6380();
}

uint64_t sub_145af6380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146882790));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146882790)), ((uint64_t)(sub_14237fc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14237fc80)), ((uint64_t)(sub_14237fcb0)), ((uint64_t)(sub_14237fcc0)));
        *(uint64_u *)&g_1468826c5 = sub_14130d300();
        *(uint64_u *)&g_146882721 = sub_14130d300();
    }
    return (uint64_t)v1;
}

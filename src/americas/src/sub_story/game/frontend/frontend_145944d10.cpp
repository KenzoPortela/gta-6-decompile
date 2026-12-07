#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145944d10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142960730.h"
#include "americas/src/sub_story/game/stats/stats_142961380.h"
#include "americas/src/sub_story/game/frontend/frontend_145944df0.h"
#include "americas/src/sub_story/game/audio/audio_14594dca0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8380.h"

uint64_t sub_145944d10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694e9d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694e9d0)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cd8380)), ((uint64_t)(sub_142960730)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14694e997 = sub_145944d80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14594dca0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145944d80(void)
{
    return sub_145944d90();
}

uint64_t sub_145944d90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694cd90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694cd90)), ((uint64_t)(sub_142961380)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_14694cd17 = sub_145944df0();
    }
    return (uint64_t)v1;
}

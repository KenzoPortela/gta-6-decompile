#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bda00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/peds/peds_14179ef70.h"
#include "americas/src/sub_story/game/audio/audio_14461a330.h"
#include "americas/src/sub_story/game/audio/audio_14461a360.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_1458a78b0.h"
#include "americas/src/sub_story/game/audio/audio_1458bdaf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e69330.h"

uint64_t sub_1458bda00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d334f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d334f0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14461a330)), ((uint64_t)(sub_1458a78b0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458bda60());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458bda60(void)
{
    return sub_1458bda70();
}

uint64_t sub_1458bda70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d33040));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d33040)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14461a360)), ((uint64_t)(sub_145e69330)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d32f27 = sub_1458bdb00();
        *(uint64_u *)&g_146d33007 = sub_1458bdaf0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179ef70());
    }
    return (uint64_t)v1;
}

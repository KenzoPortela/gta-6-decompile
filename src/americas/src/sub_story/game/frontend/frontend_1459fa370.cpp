#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459fa370.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c90520.h"
#include "americas/src/sub_story/game/frontend/frontend_142127f30.h"
#include "americas/src/sub_story/game/frontend/frontend_142128110.h"
#include "americas/src/sub_story/game/frontend/frontend_1448ccd10.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145886c60.h"
#include "americas/src/sub_story/game/audio/audio_145a3bec0.h"
#include "americas/src/sub_story/game/peds/peds_145e7e090.h"

uint64_t sub_1459fa370(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6e90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd6e90)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448ccf60)), ((uint64_t)(sub_145a3bec0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d8b55b = sub_145886c60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459fa3e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fa3e0(void)
{
    return sub_1459fa3f0();
}

uint64_t sub_1459fa3f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6e70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd6e70)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145e7e090)), ((uint64_t)(sub_145e7e0d0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}

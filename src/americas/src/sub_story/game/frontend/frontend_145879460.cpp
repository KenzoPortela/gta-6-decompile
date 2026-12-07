#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145879460.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419bea10.h"
#include "americas/src/sub_story/game/peds/peds_1430115e0.h"
#include "americas/src/sub_story/game/peds/peds_1430115f0.h"
#include "americas/src/sub_story/game/audio/audio_145834980.h"
#include "americas/src/sub_story/game/frontend/frontend_1458794d0.h"

uint64_t sub_145879460(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a933b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a933b8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145834980)), ((uint64_t)(sub_1430115e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a9337d = sub_1458794d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1419bea10());
    }
    return (uint64_t)v1;
}

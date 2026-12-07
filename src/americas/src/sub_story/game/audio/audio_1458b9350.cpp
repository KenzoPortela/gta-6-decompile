#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b9350.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_14067f070.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_1416bf7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad7cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_1458b93e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a51cd0.h"

uint64_t sub_1458b9350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146993918));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146993918)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad7cf0)), ((uint64_t)(sub_145a51cd0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_14699370b = sub_1458b93e0();
        *(uint64_u *)&g_1469937a7 = sub_1458b93e0();
        *(uint64_u *)&g_146993843 = sub_1458b93e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416bf7f0());
    }
    return (uint64_t)v1;
}

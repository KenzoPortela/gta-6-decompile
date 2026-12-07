#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e3db10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141426b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1419cadd0.h"
#include "americas/src/sub_story/game/audio/audio_1443f2400.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcf80.h"
#include "americas/src/sub_story/game/streaming/streaming_145e48c10.h"

uint64_t sub_145e3db10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d1f3c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d1f3c8)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1419cadd0)), ((uint64_t)(sub_145e48c10)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d1f38c = sub_141426b30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457dcf80());
    }
    return (uint64_t)v1;
}

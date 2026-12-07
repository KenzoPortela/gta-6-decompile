#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e7fe80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141912390.h"
#include "americas/src/sub_story/game/stats/stats_14494a5b0.h"
#include "americas/src/sub_story/game/peds/peds_1458c6820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e85b40.h"

uint64_t sub_145e7fe80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db54d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db54d8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145e85b40)), ((uint64_t)(sub_14494a5b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146db543d = sub_1458c6960();
        *(uint64_u *)&g_146db5499 = sub_1458c6950();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141912390());
    }
    return (uint64_t)v1;
}

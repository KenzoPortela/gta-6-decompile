#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac4600.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/audio/audio_142643880.h"
#include "americas/src/sub_story/game/peds/peds_1446aa010.h"
#include "americas/src/sub_story/game/peds/peds_1446aa020.h"
#include "americas/src/sub_story/game/peds/peds_1446aa050.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/audio/audio_145817d20.h"
#include "americas/src/sub_story/game/system/system_145a8a800.h"

uint64_t sub_145ac4600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d77aa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d77aa0)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a8a800)), ((uint64_t)(sub_142643880)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468f585e = sub_145ac4670();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac4670(void)
{
    return sub_145ac4680();
}

uint64_t sub_145ac4680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d774d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d774d0)), ((uint64_t)(sub_1446aa010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446aa020)), ((uint64_t)(sub_1446aa050)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

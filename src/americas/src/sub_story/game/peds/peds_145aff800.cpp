#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145aff800.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419864a0.h"
#include "americas/src/sub_story/game/audio/audio_1431c5550.h"
#include "americas/src/sub_story/game/audio/audio_1431c55c0.h"
#include "americas/src/sub_story/game/audio/audio_1431c55d0.h"
#include "americas/src/sub_story/game/audio/audio_1431c5630.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/peds/peds_1458c1e50.h"
#include "americas/src/sub_story/game/audio/audio_145a3b850.h"
#include "americas/src/sub_story/game/network/network_145d3f700.h"

uint64_t sub_145aff800(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac9510));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac9510)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c5550)), ((uint64_t)(sub_145a3b850)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145aff860());
    }
    return (uint64_t)v1;
}

uint64_t sub_145aff860(void)
{
    return sub_145aff870();
}

uint64_t sub_145aff870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac94b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac94b0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c55d0)), ((uint64_t)(sub_145d3f700)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ac9477 = sub_1458c1fb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1419864a0());
    }
    return (uint64_t)v1;
}

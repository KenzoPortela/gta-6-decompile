#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84a90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cb830.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cb860.h"
#include "americas/src/sub_story/game/task/ai_142cbc500.h"
#include "americas/src/sub_story/game/audio/audio_1443e2840.h"
#include "americas/src/sub_story/game/audio/audio_1443e2850.h"
#include "americas/src/sub_story/game/audio/audio_1443e2880.h"
#include "americas/src/sub_story/game/audio/audio_1443e2920.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145906740.h"
#include "americas/src/sub_story/game/script/script_145946620.h"
#include "americas/src/sub_story/game/audio/audio_145f0c7b0.h"

uint64_t sub_145a84a90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a06248));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a06248)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbc500)), ((uint64_t)(sub_145946620)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146a0620b = sub_145a84b00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145906740());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a84b00(void)
{
    return sub_145a84b10();
}

uint64_t sub_145a84b10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d2f4c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d2f4c8)), ((uint64_t)(sub_145f0c7b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1443e2850)), ((uint64_t)(sub_1443e2880)), ((uint64_t)(sub_1443e2840)));
        *(uint64_u *)&g_146d2f449 = sub_145a84b70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a84b70(void)
{
    return sub_145a84b80();
}

uint64_t sub_145a84b80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d2ee00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d2ee00)), ((uint64_t)(sub_1443e2920)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb830)), ((uint64_t)(sub_1429cb860)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146d2edc1 = sub_140435740();
    }
    return (uint64_t)v1;
}

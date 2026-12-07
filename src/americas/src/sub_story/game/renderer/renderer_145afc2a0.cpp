#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afc2a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/task/ai_1426480d0.h"
#include "americas/src/sub_story/game/task/ai_142648100.h"
#include "americas/src/sub_story/game/task/ai_142648110.h"
#include "americas/src/sub_story/game/task/ai_142648120.h"
#include "americas/src/sub_story/game/task/ai_142648150.h"

uint64_t sub_145afc2a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc9248));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc9248)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426480d0)), ((uint64_t)(sub_142648100)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468c185d = sub_145afc310();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afc310(void)
{
    return sub_145afc320();
}

uint64_t sub_145afc320(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468c1718));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468c1718)), ((uint64_t)(sub_142648110)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142648120)), ((uint64_t)(sub_142648150)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_1468c15dd = sub_140435740();
    }
    return (uint64_t)v1;
}

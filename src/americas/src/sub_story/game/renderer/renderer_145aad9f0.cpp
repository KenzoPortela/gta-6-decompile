#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aad9f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/task/ai_1409add40.h"
#include "americas/src/sub_story/game/task/ai_1409add60.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141279920.h"
#include "americas/src/sub_story/game/physics/physics_1413b9430.h"
#include "americas/src/sub_story/game/audio/audio_1422ffc50.h"
#include "americas/src/sub_story/game/stats/stats_14586e090.h"

uint64_t sub_145aad9f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146859a10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146859a10)), ((uint64_t)(class_1461a9290__vf12)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1413b9430)), ((uint64_t)(sub_1422ffe10)), ((uint64_t)(sub_1422ffe20)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145aada50());
    }
    return (uint64_t)v1;
}

uint64_t sub_145aada50(void)
{
    return sub_145aada60();
}

uint64_t sub_145aada60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469780c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469780c0)), ((uint64_t)(sub_1409add40)));
        *(uint64_u *)&g_1468599d3 = sub_141279920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14586e1f0());
    }
    return (uint64_t)v1;
}

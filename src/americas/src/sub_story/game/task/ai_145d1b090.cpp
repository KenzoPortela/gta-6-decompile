#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d1b090.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_14194bf50.h"
#include "americas/src/sub_story/game/audio/audio_1419ec1b0.h"
#include "americas/src/sub_story/game/audio/audio_142f14860.h"
#include "americas/src/sub_story/game/audio/RollingReset.h"
#include "americas/src/sub_story/game/task/ai_14576abe0.h"

uint64_t sub_145d1b090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a61b60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a61b60)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14194bf50)), ((uint64_t)(sub_142f14860)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a61af5 = sub_1419ec1b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576abe0());
    }
    return (uint64_t)v1;
}

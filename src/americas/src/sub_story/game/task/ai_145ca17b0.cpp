#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca17b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_142345980.h"
#include "americas/src/sub_story/game/audio/audio_142345990.h"
#include "americas/src/sub_story/game/network/network_1458dffd0.h"

uint64_t sub_145ca17b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146864038));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146864038)), ((uint64_t)(class_1461b4b90__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142345990)), ((uint64_t)(sub_1423459c0)), ((uint64_t)(sub_1423459d0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458dffd0());
    }
    return (uint64_t)v1;
}

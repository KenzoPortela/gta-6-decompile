#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458563d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1403b4ce0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_14580fc10.h"

uint64_t sub_1458563d0(void)
{
    return sub_1458563e0();
}

uint64_t sub_1458563e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6ceb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6ceb0)), ((uint64_t)(sub_1403b4ce0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14580fc10());
    }
    return (uint64_t)v1;
}

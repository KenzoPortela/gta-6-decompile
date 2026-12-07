#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9f480.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1422f5f10.h"
#include "americas/src/sub_story/game/network/network_14585f4b0.h"
#include "americas/src/sub_story/game/audio/audio_1458f2260.h"

uint64_t sub_145c9f480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685bcc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685bcc8)), ((uint64_t)(sub_1422f7120)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14585f4b0)), ((uint64_t)(sub_1422f7130)), ((uint64_t)(sub_1422f6c30)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458f2260());
    }
    return (uint64_t)v1;
}

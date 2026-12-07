#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df5450.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_144288360.h"
#include "americas/src/sub_story/game/text/text_144288370.h"
#include "americas/src/sub_story/game/text/text_1442883b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ce580.h"

uint64_t sub_145df5450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb8e38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb8e38)), ((uint64_t)(class_1465c3710__vf1)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144288370)), ((uint64_t)(sub_1442883b0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ce5e0());
    }
    return (uint64_t)v1;
}

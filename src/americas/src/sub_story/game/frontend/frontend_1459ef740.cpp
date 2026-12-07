#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ef740.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/audio/audio_144c4a480.h"
#include "americas/src/sub_story/game/renderer/renderer_144cae010.h"
#include "americas/src/sub_story/game/renderer/renderer_144cae160.h"
#include "americas/src/sub_story/game/renderer/renderer_144cae170.h"
#include "americas/src/sub_story/game/renderer/renderer_144cae1a0.h"

uint64_t sub_1459ef740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df4030));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df4030)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cae010)), ((uint64_t)(sub_144cae040)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ef7a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ef7a0(void)
{
    return sub_1459ef7b0();
}

uint64_t sub_1459ef7b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df3f38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df3f38)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cae170)), ((uint64_t)(sub_144cae1a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146df3e9d = sub_140d859a0();
        *(uint64_u *)&g_146df3ef9 = sub_140d859a0();
    }
    return (uint64_t)v1;
}

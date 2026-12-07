#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5d150.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/streaming/streaming_143825f20.h"
#include "americas/src/sub_story/game/streaming/streaming_143825f30.h"
#include "americas/src/sub_story/game/streaming/streaming_143825f60.h"
#include "americas/src/sub_story/game/streaming/streaming_143825f70.h"
#include "americas/src/sub_story/game/streaming/streaming_143825f80.h"
#include "americas/src/sub_story/game/streaming/streaming_143825fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_143825fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_143825fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_143826000.h"
#include "americas/src/sub_story/game/streaming/streaming_143826010.h"
#include "americas/src/sub_story/game/streaming/streaming_143826020.h"
#include "americas/src/sub_story/game/streaming/streaming_143826050.h"
#include "americas/src/sub_story/game/streaming/streaming_143826100.h"
#include "americas/src/sub_story/game/streaming/streaming_143826130.h"

uint64_t sub_145a5d150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bcb010));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bcb010)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143826100)), ((uint64_t)(sub_143826130)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146bcafd7 = sub_145a5d1c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5d1c0(void)
{
    return sub_145a5d1d0();
}

uint64_t sub_145a5d1d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bcc7d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bcc7d8)), ((uint64_t)(sub_143825f20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143825f30)), ((uint64_t)(sub_143825f60)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bcba3b = sub_145a5d290();
        *(uint64_u *)&g_146bcba97 = sub_145a5d2a0();
        *(uint64_u *)&g_146bcc773 = sub_145a5d2b0();
        sub_141293be0(&g_146bcbc0b, 0x577010e6);
        sub_141293be0(&g_146bcbc33, 0xc29f1703);
        sub_141293be0(&g_146bcbc5b, 0xc6692ad3);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5d290(void)
{
    return sub_145a5d2c0();
}

uint64_t sub_145a5d2a0(void)
{
    return sub_145a5d310();
}

uint64_t sub_145a5d2b0(void)
{
    return sub_145a5d360();
}

uint64_t sub_145a5d2c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bcb218));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bcb218)), ((uint64_t)(sub_143826010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143826020)), ((uint64_t)(sub_143826050)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5d310(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bcb368));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bcb368)), ((uint64_t)(sub_143825fc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143825fd0)), ((uint64_t)(sub_143826000)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5d360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bcb798));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bcb798)), ((uint64_t)(sub_143825f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143825f80)), ((uint64_t)(sub_143825fb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b1ace0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_1416cb6e0.h"
#include "americas/src/sub_story/game/audio/audio_1419ec1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0dc40.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0dc70.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0dc80.h"
#include "americas/src/sub_story/game/physics/physics_142f13b20.h"
#include "americas/src/sub_story/game/physics/physics_142f13b30.h"
#include "americas/src/sub_story/game/physics/physics_142f13b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14574e9c0.h"
#include "americas/src/sub_story/game/text/text_145829900.h"
#include "americas/src/sub_story/game/streaming/streaming_14584be00.h"
#include "americas/src/sub_story/game/stats/stats_145899b80.h"
#include "americas/src/sub_story/game/audio/audio_145ecfe10.h"

uint64_t sub_145b1ace0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a63900));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a63900)), ((uint64_t)(sub_145ecfe10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f0dc40)), ((uint64_t)(sub_142f0dc70)), ((uint64_t)(sub_142f0dc80)));
        *(uint64_u *)&g_146a637e9 = sub_145b1ad50();
        *(uint64_u *)&g_146a63885 = sub_145899c00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145b1ad50(void)
{
    return sub_145b1ad60();
}

uint64_t sub_145b1ad60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a62200));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a62200)), ((uint64_t)(sub_142f13b20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1416cb6e0)), ((uint64_t)(sub_142f13b30)), ((uint64_t)(sub_142f13b40)));
        *(uint64_u *)&g_146a6210a = sub_1419ec1b0();
        *(uint64_u *)&g_146a62166 = sub_14584be00();
        *(uint64_u *)&g_146a621c2 = sub_145829900();
    }
    return (uint64_t)v1;
}

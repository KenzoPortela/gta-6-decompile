#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca62c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_14225d200.h"
#include "americas/src/sub_story/game/control/control_14237e3a0.h"
#include "americas/src/sub_story/game/control/control_14237efe0.h"
#include "americas/src/sub_story/game/control/control_14237f010.h"
#include "americas/src/sub_story/game/scene/scene_14576ef80.h"
#include "americas/src/sub_story/game/audio/audio_1458bbb70.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7ca0.h"

uint64_t sub_145ca62c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a75fe0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a75fe0)), ((uint64_t)(class_1463a7c80__vf6)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14237efe0)), ((uint64_t)(sub_14237f010)), ((uint64_t)(sub_14237eae0)));
        *(uint64_u *)&g_146883acb = sub_1458d7ca0();
        *(uint64_u *)&g_146883bc7 = sub_1458bbb70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576ef80());
    }
    return (uint64_t)v1;
}

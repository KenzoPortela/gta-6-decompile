#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8280.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_142960610.h"
#include "americas/src/sub_story/game/scene/scene_14591cf80.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8330.h"

uint64_t sub_145cd8280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694eb20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694eb20)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cd8330)), ((uint64_t)(sub_142960610)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14694eae7 = sub_1459eb2a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591cf80());
    }
    return (uint64_t)v1;
}

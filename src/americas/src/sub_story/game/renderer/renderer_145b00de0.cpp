#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00de0.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfc10.h"
#include "americas/src/sub_story/game/task/ai_144951890.h"
#include "americas/src/sub_story/game/task/ai_1449518f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_14586b9a0.h"
#include "americas/src/sub_story/game/audio/audio_145bfe220.h"
#include "americas/src/sub_story/game/streaming/streaming_145e86320.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"

uint64_t sub_145b00de0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146da82d8));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146da82d8)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144951890)), ((uint64_t)(sub_145bfe220)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146da8215 = sub_141bdfc10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145b00e50());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b00e50(void)
{
    return sub_145b00e60();
}

uint64_t sub_145b00e60(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146da8170));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146da8170)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1449518f0)), ((uint64_t)(sub_145e86320)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14586b9a0());
    }
    return (uint64_t)v1;
}

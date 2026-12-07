#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145b14950.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1410eb240.h"
#include "americas/src/sub_story/game/streaming/streaming_141980190.h"
#include "americas/src/sub_story/game/audio/audio_141fccaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bebb50.h"
#include "americas/src/sub_story/game/streaming/streaming_142bebbe0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bebbf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bebc00.h"

uint64_t sub_145b14950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c7710));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c7710)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fccaf0)), ((uint64_t)(sub_142bebb50)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469c7693 = sub_145b149c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141980190());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b149c0(void)
{
    return sub_145b149d0();
}

uint64_t sub_145b149d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c7640));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c7640)), ((uint64_t)(sub_142bebbf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bebc00)), ((uint64_t)(sub_1410eb240)), ((uint64_t)(sub_1424a0cf0)));
        *(uint64_u *)&g_1469c757d = sub_140435740();
        *(uint64_u *)&g_1469c75d9 = sub_141980190();
    }
    return (uint64_t)v1;
}

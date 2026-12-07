#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145b14860.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141980190.h"
#include "americas/src/sub_story/game/system/system_141f7ade0.h"
#include "americas/src/sub_story/game/audio/audio_141fccb50.h"
#include "americas/src/sub_story/game/audio/audio_141fccb80.h"
#include "americas/src/sub_story/game/streaming/streaming_142bebda0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bebdb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bebdc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/animation/animation_145ec4a00.h"

uint64_t sub_145b14860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c73b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c73b0)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fccb50)), ((uint64_t)(sub_145ec4a00)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469c7337 = sub_145b148d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141980190());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b148d0(void)
{
    return sub_145b148e0();
}

uint64_t sub_145b148e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c72e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c72e8)), ((uint64_t)(sub_142bebdb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7ade0)), ((uint64_t)(sub_141fccb80)), ((uint64_t)(sub_142bebdc0)));
        *(uint64_u *)&g_1469c7227 = sub_140435740();
        *(uint64_u *)&g_1469c7283 = sub_141980190();
    }
    return (uint64_t)v1;
}

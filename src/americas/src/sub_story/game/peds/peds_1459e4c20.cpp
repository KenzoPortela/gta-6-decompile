#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e4c20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_141bec0c0.h"
#include "americas/src/sub_story/game/system/system_141f7aef0.h"
#include "americas/src/sub_story/game/audio/audio_141fccb80.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c3630.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c36f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c3740.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c3750.h"
#include "americas/src/sub_story/game/task/ai_1431c6660.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145d3f3a0.h"
#include "americas/src/sub_story/game/network/network_145d3f430.h"

uint64_t sub_1459e4c20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146acfa10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146acfa10)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c3630)), ((uint64_t)(sub_145d3f3a0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459e4c80());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e4c80(void)
{
    return sub_1459e4c90();
}

uint64_t sub_1459e4c90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146acf938));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146acf938)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c3750)), ((uint64_t)(sub_145d3f430)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146acf66e = sub_1459e4d10();
        *(uint64_u *)&g_146acf741 = sub_1459e4d10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141bec0c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e4d10(void)
{
    return sub_1459e4d20();
}

uint64_t sub_1459e4d20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac68a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac68a0)), ((uint64_t)(sub_1431c6660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aef0)), ((uint64_t)(sub_141fccb80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

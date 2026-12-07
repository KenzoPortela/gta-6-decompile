#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458abad0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/system/system_1408cf060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_141bec0c0.h"
#include "americas/src/sub_story/game/text/text_1431c3170.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c5a20.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_145854cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25e20.h"

uint64_t sub_1458abad0(void)
{
    return sub_1458abae0();
}

uint64_t sub_1458abae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146acff20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146acff20)), ((uint64_t)(sub_140a982a0)));
        *(uint64_u *)&g_146acfdfd = sub_1458abb30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141bec0c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458abb30(void)
{
    return sub_1458abb40();
}

uint64_t sub_1458abb40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac82c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac82c0)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c5a20)), ((uint64_t)(sub_145a25e20)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145854cc0());
    }
    return (uint64_t)v1;
}

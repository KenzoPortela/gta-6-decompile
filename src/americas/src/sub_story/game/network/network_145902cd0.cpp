#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145902cd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9820.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b98f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5060.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/camera/camera_14363d150.h"
#include "americas/src/sub_story/game/camera/camera_14363d240.h"
#include "americas/src/sub_story/game/camera/camera_14363d2a0.h"
#include "americas/src/sub_story/game/camera/camera_14363d2b0.h"
#include "americas/src/sub_story/game/camera/camera_14363d300.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac940.h"
#include "americas/src/sub_story/game/peds/peds_145d6ecc0.h"

uint64_t sub_145902cd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b70ef8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b70ef8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14363d240)), ((uint64_t)(sub_1458ac940)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b70ebb = sub_145902d50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145902d40());
    }
    return (uint64_t)v1;
}

uint64_t sub_145902d40(void)
{
    return sub_145902d60();
}

uint64_t sub_145902d50(void)
{
    return sub_145902e10();
}

uint64_t sub_145902d60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b70db8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b70db8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14363d300)), ((uint64_t)(sub_145d6ecc0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145902dc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145902dc0(void)
{
    return sub_145902dd0();
}

uint64_t sub_145902dd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b70d38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b70d38)), ((uint64_t)(sub_1407b9740)));
        *(uint64_u *)&g_146b70ccd = sub_1410c5060();
    }
    return (uint64_t)v1;
}

uint64_t sub_145902e10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b70e70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b70e70)), ((uint64_t)(sub_14363d2a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14363d2b0)), ((uint64_t)(sub_14363d2e0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146b70e31 = sub_140435740();
    }
    return (uint64_t)v1;
}

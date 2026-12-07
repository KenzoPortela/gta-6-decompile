#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459bcb50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

uint64_t sub_1459bcb50(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14689d308;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14689d308, sub_145eb32e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1424a2fa0, sub_1424a2fe0, sub_1424a3570);
        *(uint64_u *)&g_14689d13d = sub_1459bcbc0();
        *(uint64_u *)&g_14689d245 = sub_1459bcbc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bcbc0(void)
{
    return sub_1459bcbd0();
}

uint64_t sub_1459bcbd0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14689cec8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14689cec8, sub_1424a36b0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420ab450, sub_1422a4110, sub_1422a4070);
        *(uint64_u *)&g_14689ce4d = sub_1459bcc30();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bcc30(void)
{
    return sub_1459bcc40();
}

uint64_t sub_1459bcc40(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14689cdd8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14689cdd8, sub_1424a36c0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1424a36d0, sub_1424a3700, sub_140004380);
    }
    return (uint64_t)v1;
}

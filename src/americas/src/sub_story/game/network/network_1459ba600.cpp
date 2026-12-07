#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459ba600.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc1d30.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/renderer/renderer_1423895a0.h"
#include "americas/src/sub_story/game/network/network_1427f06d0.h"
#include "americas/src/sub_story/game/network/network_1427f06e0.h"
#include "americas/src/sub_story/game/network/network_1427f0710.h"
#include "americas/src/sub_story/game/network/network_1427f0730.h"

uint64_t sub_1459ba600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691be38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691be38)), ((uint64_t)(sub_14238a6a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238a6b0)), ((uint64_t)(sub_14238a6e0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146878547 = sub_1459ba680();
        *(uint64_u *)&g_1468785a3 = sub_1459ba680();
        *(uint64_u *)&g_1468785ff = sub_1459ba690();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ba680(void)
{
    return sub_1459ba6a0();
}

uint64_t sub_1459ba690(void)
{
    return sub_1459ba6f0();
}

uint64_t sub_1459ba6a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146916618));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146916618)), ((uint64_t)(sub_1427f0870)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1d30)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ba6f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146916818));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146916818)), ((uint64_t)(sub_1427f06d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427f06e0)), ((uint64_t)(sub_1427f0710)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

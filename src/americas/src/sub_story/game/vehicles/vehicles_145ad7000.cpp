#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad7000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ec10.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ec40.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ec50.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ecc0.h"
#include "americas/src/sub_story/game/network/network_145abd6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145edb7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145edb7f0.h"

uint64_t sub_145ad7000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b16348));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b16348)), ((uint64_t)(sub_145edb7e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14334ec10)), ((uint64_t)(sub_14334ec40)), ((uint64_t)(sub_14334ec50)));
        *(uint64_u *)&g_146b162c9 = sub_145ad7060();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ad7060(void)
{
    return sub_145ad7070();
}

uint64_t sub_145ad7070(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b161a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b161a8)), ((uint64_t)(sub_145edb7f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145abd6e0)), ((uint64_t)(sub_14334ecc0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146b16155, 0xdd2c6c0bd977f949, 192, sub_140004380);
    }
    return (uint64_t)v1;
}

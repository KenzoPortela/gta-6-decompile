#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d5f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/system/system_141a0dd20.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/scene/scene_1439ce340.h"
#include "americas/src/sub_story/game/scene/scene_1439ce350.h"
#include "americas/src/sub_story/game/physics/physics_145cd0450.h"
#include "americas/src/sub_story/game/peds/peds_145ef57e0.h"
#include "americas/src/sub_story/game/peds/peds_145ef57f0.h"

uint64_t sub_145a8d5f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be8a60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be8a60)), ((uint64_t)(sub_145ef57e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1439ce2b0)));
        *(uint64_u *)&g_146be89df = sub_145a8d650();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8d650(void)
{
    return sub_145a8d660();
}

uint64_t sub_145a8d660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be8970));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be8970)), ((uint64_t)(sub_145ef57f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cd0450)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146be88f3 = sub_145a8d6c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8d6c0(void)
{
    return sub_145a8d6d0();
}

uint64_t sub_145a8d6d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be8838));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be8838)), ((uint64_t)(sub_1439ce340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439ce350)), ((uint64_t)(sub_141a0dd20)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146be8367, 0x8a4049a63730700a, 32, sub_140004380);
        sub_141293be0(&g_146be838f, 0xb54c8394db88571f);
    }
    return (uint64_t)v1;
}

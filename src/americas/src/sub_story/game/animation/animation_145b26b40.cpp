#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b26b40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_140324330.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/renderer/renderer_141523b60.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144395720.h"
#include "americas/src/sub_story/game/renderer/renderer_144395730.h"
#include "americas/src/sub_story/game/streaming/streaming_145877860.h"
#include "americas/src/sub_story/game/script/script_1458e2460.h"

uint64_t sub_145b26b40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cec688));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cec688)), ((uint64_t)(sub_144395720)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_144395730)));
        *(uint64_u *)&g_146cec607 = sub_145b26ba0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145b26ba0(void)
{
    return sub_145b26bb0();
}

uint64_t sub_145b26bb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cec4c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cec4c8)), ((uint64_t)(sub_144395bc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144395bd0)), ((uint64_t)(sub_144395c00)), ((uint64_t)(sub_144395c10)));
        *(uint64_u *)&g_146cec275 = sub_145877860();
        *(uint64_u *)&g_146cec311 = sub_1458e2460();
        *(uint64_u *)&g_146cec3ad = sub_1458e2470();
        *(uint64_u *)&g_146cec449 = sub_141523b60();
        sub_141293be0(&g_146cec161, 0x57a4a1ca);
    }
    return (uint64_t)v1;
}

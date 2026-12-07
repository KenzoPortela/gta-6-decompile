#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1459642e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_1412be960.h"
#include "americas/src/sub_story/game/renderer/renderer_141717820.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/script/script_142ac58b0.h"
#include "americas/src/sub_story/game/script/script_142ac58c0.h"
#include "americas/src/sub_story/game/script/script_142ac58d0.h"
#include "americas/src/sub_story/game/script/script_142ac5910.h"
#include "americas/src/sub_story/game/text/text_142ac66c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ceb150.h"

uint64_t sub_1459642e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469aafd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469aafd8)), ((uint64_t)(sub_142ac58c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ceb150)), ((uint64_t)(sub_142ac58d0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469aaf5f = sub_145964360();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145964350());
    }
    return (uint64_t)v1;
}

uint64_t sub_145964350(void)
{
    return sub_145964370();
}

uint64_t sub_145964360(void)
{
    return sub_1459643e0();
}

uint64_t sub_145964370(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a50e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a50e8)), ((uint64_t)(sub_142ac66c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141717820)), ((uint64_t)(sub_142ac58b0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_1469a4e8b, 0x50288, 176, sub_140004380);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459643e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469aaf10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469aaf10)), ((uint64_t)(sub_142ac5910)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14586e3a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a984c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c6390.h"
#include "americas/src/sub_story/game/peds/peds_1431c7a10.h"
#include "americas/src/sub_story/game/peds/peds_1431c7a20.h"
#include "americas/src/sub_story/game/peds/peds_1431c7a50.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145afd1b0.h"

uint64_t sub_14586e3a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd9380));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd9380)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c6390)), ((uint64_t)(sub_145afd1b0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ac7493 = sub_14586e420();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14586e410());
    }
    return (uint64_t)v1;
}

uint64_t sub_14586e410(void)
{
    return ((uint64_t)(sub_14586e430()));
}

uint64_t sub_14586e420(void)
{
    return sub_14586e450();
}

struct class_14659e650 *sub_14586e430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac7450));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac7450)), ((uint64_t)(sub_140a982a0)));
    }
    return v1;
}

uint64_t sub_14586e450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac30c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac30c0)), ((uint64_t)(sub_1431c7a10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c7a20)), ((uint64_t)(sub_1431c7a50)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146ac2e6b, 0x36c1f20f, 80, sub_140004380);
    }
    return (uint64_t)v1;
}

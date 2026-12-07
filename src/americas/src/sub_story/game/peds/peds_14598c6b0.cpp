#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598c6b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/scene/scene_14132b840.h"
#include "americas/src/sub_story/game/text/text_142cd72a0.h"
#include "americas/src/sub_story/game/text/text_142cd7330.h"
#include "americas/src/sub_story/game/network/network_142cd7340.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/peds/peds_14598c7a0.h"
#include "americas/src/sub_story/game/network/network_145d08540.h"
#include "americas/src/sub_story/game/network/network_145d08570.h"

uint64_t sub_14598c6b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469fa0f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469fa0f8)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cd72a0)), ((uint64_t)(sub_145d08540)), ((uint64_t)(sub_1457980f0)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_1469fa04d, 0xc58eb4c9, 64, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14598c720());
    }
    return (uint64_t)v1;
}

uint64_t sub_14598c720(void)
{
    return sub_14598c730();
}

uint64_t sub_14598c730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469fa018));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469fa018)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cd7340)), ((uint64_t)(sub_145d08570)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469f9fad = sub_14598c7a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14132b840());
    }
    return (uint64_t)v1;
}

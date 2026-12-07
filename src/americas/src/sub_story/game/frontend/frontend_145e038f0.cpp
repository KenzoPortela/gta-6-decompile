#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e038f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffa80.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/weapons/weapons_1442bb2e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145ab00d0.h"

uint64_t sub_145e038f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd3438));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd3438)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bb2e0)), ((uint64_t)(sub_145ab00d0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146cd33fd = sub_1410c5060();
        sub_141293be0(&g_146cd3369, 0x7e68c088);
        sub_141293be0(&g_146cd3391, 0xe71bd32a);
        sub_141293be0(&g_146cd33b9, 0xa27f482b);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}

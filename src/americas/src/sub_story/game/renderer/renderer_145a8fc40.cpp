#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8fc40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffa80.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/weapons/weapons_1436448b0.h"
#include "americas/src/sub_story/game/script/script_143644910.h"
#include "americas/src/sub_story/game/script/script_143645360.h"
#include "americas/src/sub_story/game/script/script_143645390.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458ac820.h"
#include "americas/src/sub_story/game/network/network_14599cbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99bd0.h"

uint64_t sub_145a8fc40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6dc58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6dc58)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436448b0)), ((uint64_t)(sub_145a9a240)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b6d96a = sub_140435740();
        *(uint64_u *)&g_146b6da3e = sub_145a8fd10();
        *(uint64_u *)&g_146b6dada = sub_145a8fd10();
        *(uint64_u *)&g_146b6db76 = sub_1458ac820();
        sub_141293be0(&g_146b6d9aa, 0xdb2ef7f1);
        sub_141293be0(&g_146b6d9d2, 0x90df4203);
        sub_141293be0(&g_146b6d9fa, 0x23dd7c9d);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8fd10(void)
{
    return sub_145a8fd20();
}

uint64_t sub_145a8fd20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6d8d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6d8d8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143645360)), ((uint64_t)(sub_14599cbd0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b6d873 = sub_140435740();
        sub_141293be0(&g_146b6d8b3, 0x8451f94f);
    }
    return (uint64_t)v1;
}

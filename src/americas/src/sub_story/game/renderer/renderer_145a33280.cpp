#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a33280.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_1417f3190.h"
#include "americas/src/sub_story/game/script/script_14195e9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6be0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/script/script_142927e30.h"
#include "americas/src/sub_story/game/script/script_142927e40.h"
#include "americas/src/sub_story/game/script/script_142927e50.h"
#include "americas/src/sub_story/game/script/script_142927e60.h"
#include "americas/src/sub_story/game/script/script_142927e70.h"
#include "americas/src/sub_story/game/script/script_142927ea0.h"
#include "americas/src/sub_story/game/script/script_142927eb0.h"
#include "americas/src/sub_story/game/script/script_142927ec0.h"
#include "americas/src/sub_story/game/script/script_142927f50.h"
#include "americas/src/sub_story/game/script/script_142927f60.h"
#include "americas/src/sub_story/game/script/script_142927f90.h"
#include "americas/src/sub_story/game/script/script_1429289f0.h"
#include "americas/src/sub_story/game/script/script_142928a20.h"
#include "americas/src/sub_story/game/audio/audio_14581f650.h"
#include "americas/src/sub_story/game/stats/stats_14589b660.h"
#include "americas/src/sub_story/game/peds/peds_1459e72b0.h"

uint64_t sub_145a33280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146949ff8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146949ff8)), ((uint64_t)(sub_142927e30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1459e72b0)), ((uint64_t)(sub_142927e40)), ((uint64_t)(sub_142927e50)));
        *(uint64_u *)&g_146949bf9 = sub_14589b660();
        *(uint64_u *)&g_146949cc1 = sub_14581f650();
        *(uint64_u *)&g_146949d89 = sub_145a33320();
        *(uint64_u *)&g_146949e51 = sub_145a33330();
        *(uint64_u *)&g_146949f19 = sub_145a33340();
        *(uint64_u *)&g_146949fb9 = sub_145a33350();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a33320(void)
{
    return sub_145a33400();
}

uint64_t sub_145a33330(void)
{
    return sub_145a333b0();
}

uint64_t sub_145a33340(void)
{
    return sub_145a33360();
}

uint64_t sub_145a33350(void)
{
    return sub_145a33450();
}

uint64_t sub_145a33360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146948d30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146948d30)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1417f3190)), ((uint64_t)(sub_1429289f0)), ((uint64_t)(sub_142513800)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a333b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146949908));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146949908)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14195e9a0)), ((uint64_t)(sub_142927f60)), ((uint64_t)(sub_142513800)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a33400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469499f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469499f0)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fb6be0)), ((uint64_t)(sub_142927ec0)), ((uint64_t)(sub_142513800)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a33450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146949b70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146949b70)), ((uint64_t)(sub_142927e60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142927e70)), ((uint64_t)(sub_142927ea0)), ((uint64_t)(sub_142927eb0)));
    }
    return (uint64_t)v1;
}

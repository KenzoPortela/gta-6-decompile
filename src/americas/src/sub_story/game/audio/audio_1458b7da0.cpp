#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b7da0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcea90.h"
#include "americas/src/sub_story/game/animation/animation_143c46b80.h"
#include "americas/src/sub_story/game/text/text_144ca7870.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_145816a90.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9ab40.h"

uint64_t sub_1458b7da0(void)
{
    return sub_1458b7db0();
}

uint64_t sub_1458b7db0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de77c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de77c0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca7870)), ((uint64_t)(sub_145e9ab40)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146de76cb = sub_141bcea90();
        *(uint64_u *)&g_146de7727 = sub_141bcea90();
        *(uint64_u *)&g_146de7783 = sub_141bcea90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458b7e40());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b7e40(void)
{
    return sub_1458b7e50();
}

uint64_t sub_1458b7e50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de6be8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de6be8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145816de0());
    }
    return (uint64_t)v1;
}

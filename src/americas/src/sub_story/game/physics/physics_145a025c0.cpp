#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a025c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140795e60.h"
#include "americas/src/sub_story/game/scene/scene_14095c7a0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fab810.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bf210.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bf250.h"
#include "americas/src/sub_story/game/text/text_144ca7830.h"
#include "americas/src/sub_story/game/text/text_144ca7860.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_145816a90.h"
#include "americas/src/sub_story/game/text/text_1458ccf90.h"
#include "americas/src/sub_story/game/system/system_145f31090.h"
#include "americas/src/sub_story/game/peds/peds_145f39c40.h"

uint64_t sub_145a025c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d975f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d975f8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448bf210)), ((uint64_t)(sub_145f31090)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d975bc = sub_145a02630();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ccf90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a02630(void)
{
    return sub_145a02640();
}

uint64_t sub_145a02640(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de7940));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de7940)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca7830)), ((uint64_t)(sub_145f39c40)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146de78c3 = sub_145a026b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145816de0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a026b0(void)
{
    return sub_145a026c0();
}

uint64_t sub_145a026c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de7878));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de7878)), ((uint64_t)(sub_144ca7860)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab810)), ((uint64_t)(sub_14095c7a0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146de7839 = sub_145816de0();
    }
    return (uint64_t)v1;
}

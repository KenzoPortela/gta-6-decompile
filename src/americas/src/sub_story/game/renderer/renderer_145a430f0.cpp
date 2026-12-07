#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a430f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141585360.h"
#include "americas/src/sub_story/game/peds/peds_144617cd0.h"
#include "americas/src/sub_story/game/peds/peds_1446180e0.h"
#include "americas/src/sub_story/game/peds/peds_144618110.h"
#include "americas/src/sub_story/game/peds/peds_144d9f810.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/text/text_1458ce650.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eead0.h"
#include "americas/src/sub_story/game/peds/peds_145a78b90.h"

uint64_t sub_145a430f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d44d88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d44d88)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144617cd0)), ((uint64_t)(sub_145a78b90)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d44b8f = sub_145a43180();
        *(uint64_u *)&g_146d44c2b = sub_145a43180();
        *(uint64_u *)&g_146d44cc7 = sub_141585360();
        *(uint64_u *)&g_146d44d23 = sub_141585360();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141585360());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a43180(void)
{
    return sub_145a43190();
}

uint64_t sub_145a43190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d43f68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d43f68)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446180e0)), ((uint64_t)(sub_1458eead0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d43f30 = sub_141585360();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ce650());
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ceaa0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/frontend/frontend_1446157e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144615820.h"
#include "americas/src/sub_story/game/scene/scene_14576efc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e68f30.h"
#include "americas/src/sub_story/game/frontend/frontend_145e68f60.h"

uint64_t sub_1459ceaa0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d49188;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d49188, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1446157e0, sub_145e68f30, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ceb00());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ceb00(void)
{
    return sub_1459ceb10();
}

uint64_t sub_1459ceb10(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d49168;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d49168, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144615820, sub_145e68f60, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576efc0());
    }
    return (uint64_t)v1;
}

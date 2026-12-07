#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e97a90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/peds/peds_144ca1c10.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/text/text_1458bf8a0.h"
#include "americas/src/sub_story/game/peds/peds_1458c4480.h"

uint64_t sub_145e97a90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddf430));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddf430)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca1c10)), ((uint64_t)(sub_1458c4480)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458bf8a0());
    }
    return (uint64_t)v1;
}

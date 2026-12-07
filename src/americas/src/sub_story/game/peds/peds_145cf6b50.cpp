#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cf6b50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/camera/camera_1404ddd10.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_142c1deb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/physics/physics_14582de10.h"
#include "americas/src/sub_story/game/peds/peds_14593b770.h"

uint64_t sub_145cf6b50(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469e96d8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469e96d8, sub_1404ddc70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142c1deb0, sub_14593b770, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14582dec0());
    }
    return (uint64_t)v1;
}

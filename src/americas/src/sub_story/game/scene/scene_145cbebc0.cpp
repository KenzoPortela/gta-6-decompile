#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cbebc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/camera/camera_14264eaf0.h"
#include "americas/src/sub_story/game/camera/camera_14264eb00.h"
#include "americas/src/sub_story/game/camera/camera_14264eb30.h"

uint64_t sub_145cbebc0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468fdc10;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468fdc10, sub_14264eaf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14264eb00, sub_14264eb30, sub_1422a4070);
    }
    return (uint64_t)v1;
}

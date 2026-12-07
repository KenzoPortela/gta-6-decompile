#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14402ad20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/renderer/renderer_14015cb60.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int32_t sub_14402ad20(struct s_140054d50_0 *a1, uint64_t a2)
{
    struct s_14402ad20_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab7b0;
    v2 = v1->f0x8_32;
    v3 = (a2 - v1->f0x0_64) / v2;
    return sub_145308500(a1, v3, v2);
}

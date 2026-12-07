#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1447a89d0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/task/ai_140554af0.h"
#include "americas/src/sub_story/game/scene/scene_143cf2640.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

uint64_t sub_1447a89d0(struct s_1447a89d0_0 *a1)
{
    struct s_1447a89d0_34 *v1;
    struct s_143cf3d90_1 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)(sub_144e25990(*(uint32_u *)(a1->f0x0_64 + 156)) + 24);
    v2 = *(ptr_u *)(v1->f0x8_64 + 32);
    v3 = sub_140554af0(v1, *(uint16_u *)(a1->f0x8_64 + 4526));
    return sub_143cf3d90(v1->f0x170_64, v2, a1->f0x8_64, (uint32_t)v3);
}

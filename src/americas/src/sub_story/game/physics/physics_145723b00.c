#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145723b00.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_14532f530.h"

void *sub_145723b00(struct s_145723b00_0 *a1)
{
    struct s_145723b00_34 *v1;
    uint64_t v2, v3, v5;
    struct s_145723b00_35 *v4;

    v1 = *(ptr_u *)(sub_144e25990(*(uint32_u *)(a1->f0x1160_64 + 156)) + 24);
    v2 = sub_14532f530(a1);
    if ((uint32_t)v2 != -1) {
        v3 = sub_144e25cf0(v1, (uint32_t)v2);
        if ((uint16_t)v3 != 0xffff) {
            v4 = (struct s_145723b00_35 *)v1->f0x1a8_64;
            v5 = sub_14002ca80(v1->f0x170_64, v4, (uint16_t)v3);
            return *(ptr_u *)(v4->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v5 * 5) << 4) + 48);
        }
    }
    return NULL;
}

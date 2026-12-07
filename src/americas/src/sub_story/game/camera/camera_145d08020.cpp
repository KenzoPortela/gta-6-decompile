#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145d08020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400fda80.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/camera/camera_141b8f640.h"
#include "americas/src/sub_story/game/renderer/renderer_142cce160.h"

void class_146362520::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_145d08020_32 *v2;
    uint64_t v5, v6;
    struct s_14145e570_0 *v7;
    uint8_t local_28[16];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = v2->f0x0_64;
    if (v5 != 0) {
        v6 = v5 + v3 * v2->f0x8_32;
        sub_1406fccd0(((struct s_1406fccd0_0 *)(local_28)), ((void *)(v6)));
        v7 = (struct s_14145e570_0 *)sub_141b8f640(((struct s_1400f9050_37 *)(local_28)));
        if (v7 != NULL) {
            sub_14145e570(v7, ((void *)(v6)), this->f0x8_32, 0);
        }
        sub_1406fcd00(((struct s_1406fccd0_0 *)(local_28)));
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a48b70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1417b7e70.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void class_146522ee0::vf12(struct s_140088f00_0 *a2)
{
    uint32_t v1, v4, v7, v9;
    struct s_143a48b70_33 *v2;
    uint64_t v3, v5, v8;
    uint8_t v6;
    uint32_t local_3c;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    if ((uint8_t)sub_144dd11b0(v1) != 0) {
        a2->f0x4_8 = 1;
        return;
    }
    v2 = (struct s_143a48b70_33 *)sub_144e63d10(v1);
    sub_144e40a00(v2, local_38);
    if (*(float_u *)&local_38[8] > 1e-6f) {
        *(uint32_u *)&local_38[8] = 0xb58637bd;
        v3 = *(uint64_u *)local_38;
        v4 = *(uint32_u *)&local_38[12];
        *(uint32_u *)&local_28[8] = *(uint32_u *)&local_38[8];
        *(uint64_u *)local_28 = v3;
        *(uint32_u *)&local_28[12] = v4;
        ((uint64_t (*)(FD_ANYARGS))sub_1401e3b80)(v2, local_28, v4);
        *(uint128_t *)(((char *)((void *)v2)) + 1568) = *(uint128_t *)local_38;
        if ((int8_t)v2->f0x234_8 <= -1) {
            v5 = v2->f0x8_64 & 0xfffffffffffffff0;
            v6 = *(uint8_t *)(v5 + 48);
            if ((uint8_t)sub_144dd12a0(v6, *(uint32_u *)(v5 + 156), &local_3c) != 0) {
                v7 = local_3c;
                v8 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v6 << 3)) + 16) + ((uint64_t)(v7 >> 5) << 2);
                v9 = atomic_or32(v8, (uint32_t)1 << ((uint8_t)v7 & 0x1f));
            }
        }
    }
    a2->f0x4_8 = 1;
    return;
}

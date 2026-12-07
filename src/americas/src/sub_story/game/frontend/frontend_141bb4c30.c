#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141bb4c30.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_141bb4c30(struct s_141bb4c30_0 *a1, void *a2)
{
    uint32_t v1, v2, v6;
    uint8_t v3;
    int32_t v4;
    uint64_t v5, v7, v8, v9, v10, v11;
    struct s_141bb4c30_32 *v12;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
        v3 = a1->f0x17_8 == 0;
    } else {
        v4 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v4;
        a1->f0x0_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        a1->f0x17_8 = 1;
        v2 = v4;
        v3 = 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 == v2 && v3 == 0) {
        v7 = sub_1400f6200(v2);
        sub_141b0f0f0(a1, (uint32_t)v7);
        v2 = a1->f0x8_32;
    }
    v8 = *(uint64_u *)a2;
    v9 = (uint64_t)((uint32_t)v8 % v2) << 3;
    v10 = a1->f0x0_64 + v9;
    v11 = *(uint64_u *)v10;
    v12 = (struct s_141bb4c30_32 *)sub_144f97130(24);
    if (v12 != NULL) {
        v12->f0x0_64 = v8;
        v12->f0x8_8 = 0;
        v12->f0x10_64 = v11;
    }
    *(ptr_u *)v10 = v12;
    return *(ptr_u *)(a1->f0x0_64 + v9);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1456dea50.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t sub_1456dea50(struct s_1456dea50_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1456dea50_33 *v3;
    struct s_1456dea50_32 *v4;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = *(uint64_u *)a2;
        v3 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)((uint32_t)v2 % v1) << 3));
        while (v3 != NULL) {
            if (v2 == v3->f0x0_64) {
                return 0;
            }
            v3 = (struct s_1456dea50_33 *)v3->f0x10_64;
        }
    }
    v4 = (struct s_1456dea50_32 *)sub_1456deab0(a1, a2);
    v4->f0x8_8 = 1;
    return 1;
}

void *sub_1456deab0(struct s_1456deab0_0 *a1, void *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6, v7, v8;
    struct s_1456deab0_32 *v9;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_141922710(a1);
        v2 = a1->f0x8_32;
    }
    v3 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v3;
    if (v3 == (uint32_t)v2 && a1->f0x17_8 != 0) {
        v4 = sub_1400f6200(v2);
        sub_141b0f0f0(a1, (uint32_t)v4);
        v2 = a1->f0x8_32;
    }
    v5 = *(uint64_u *)a2;
    v6 = (uint64_t)((uint32_t)v5 % (uint32_t)v2) << 3;
    v7 = a1->f0x0_64 + v6;
    v8 = *(uint64_u *)v7;
    v9 = (struct s_1456deab0_32 *)sub_144f97130(24);
    if (v9 != NULL) {
        v9->f0x0_64 = v5;
        v9->f0x8_8 = 0;
        v9->f0x10_64 = v8;
    }
    *(ptr_u *)v7 = v9;
    return *(ptr_u *)(a1->f0x0_64 + v6);
}

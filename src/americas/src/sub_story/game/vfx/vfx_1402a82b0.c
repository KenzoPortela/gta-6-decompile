#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a82b0.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2070.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

int32_t sub_1402a82b0(struct s_1402a82b0_0 *a1)
{
    void *v1;
    uint8_t v2;
    struct s_1402a82b0_32 *v3;
    uint32_t v4, v9;
    struct s_1402a82b0_33 *v5;
    struct s_1402a82b0_34 *v6;
    uint64_t v7, v8;

    v1 = (void *)a1->f0x28_64;
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14ab7f600 + 192);
    if (v2 == 255) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    }
    v4 = *(uint32_u *)((void *)a1 + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
    v5 = (struct s_1402a82b0_33 *)sub_1400f2070(a1, 1);
    v5->f0x0_64 = (uint64_t)sub_1448ae7c0;
    v5->f0x8_32 = 0;
    v5->f0xc_16 = 1280;
    v6 = *(ptr_u *)((void *)a1 + ((uint64_t)a1->f0x10_32 << 3) + 0x13148);
    v7 = v6->f0xa_8;
    v6->f0xa_8 = v7 + 1;
    *(ptr_u *)((void *)v6 + (v7 << 3) + 16) = v5;
    v5->f0x8_16 = 1;
    v5->f0x28_32 = v4;
    v5->f0x30_64 = v3->f0x60_64;
    v8 = *(uint64_u *)sub_145089470(a1->f0x20_64);
    v5->f0x38_64 = v8 != 0 ? v8 + 32 : v8;
    v5->f0x40_8 = v3->f0x70_8;
    v9 = a1->f0x10_32;
    *(ptr_u *)((void *)a1 + ((uint64_t)v9 << 3) + 0x13148) = v5;
    return v9;
}

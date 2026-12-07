#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/physics/physics_1400f2070.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"

struct s_1400715f0_16 *sub_1400715f0(struct s_1400715f0_0 *a1, struct s_1400715f0_1 *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v7;
    uint64_t v2, v3, v8;
    uint32_t v4;
    struct s_1400715f0_16 *v5;
    struct s_1400715f0_33 *v6;

    v1 = a5;
    v2 = a2->f0x28_64;
    v3 = *(uint64_u *)(a1->f0x30_64 + 40);
    v4 = *(uint32_u *)((void *)a1 + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
    v5 = (struct s_1400715f0_16 *)sub_1400f2070(a1, 2);
    v5->f0x0_64 = (uint64_t)sub_1448adb00;
    v5->f0x8_32 = 0;
    v5->f0xc_16 = 1280;
    v6 = *(ptr_u *)((void *)a1 + ((uint64_t)a1->f0x10_32 << 3) + 0x13148);
    v7 = v6->f0xa_8;
    v6->f0xa_8 = v7 + 1;
    *(ptr_u *)((void *)v6 + ((uint64_t)v7 << 3) + 16) = v5;
    v5->f0x8_16 = 1;
    v5->f0x28_64 = a2->f0x0_64;
    v5->f0x30_32 = v4;
    v8 = *(uint64_u *)a3;
    v5->f0x40_8 = v2 == v3;
    v5->f0x38_64 = v8 != 0 ? v8 + 32 : v8;
    v5->f0x48_8 = v1;
    v5->f0x50_32 = a2->f0x38_32;
    v5->f0x58_64 = a1->f0x20_64 + 176;
    if (a4 != 0) {
        a1->f0x14_32 = a1->f0x14_32 - 1;
        *(ptr_u *)((void *)a1 + ((uint64_t)v4 << 3) + 0x14a48) = v5;
    }
    *(ptr_u *)((void *)a1 + ((uint64_t)a1->f0x10_32 << 3) + 0x13148) = v5;
    return v5;
}

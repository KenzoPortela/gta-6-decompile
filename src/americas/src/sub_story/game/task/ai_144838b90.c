#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144838b90.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_1409f80d0.h"
#include "americas/src/sub_story/game/peds/peds_144da2940.h"
#include "americas/src/sub_story/game/peds/peds_144da2980.h"
#include "americas/src/sub_story/game/task/ai_144da66d0.h"
#include "americas/src/sub_story/game/audio/audio_144daa8a0.h"
#include "americas/src/sub_story/game/scene/scene_145141100.h"
#include "americas/src/sub_story/game/physics/physics_1455a0620.h"
#include "americas/src/sub_story/game/physics/physics_1455a0700.h"
#include "americas/src/sub_story/game/physics/physics_1455a0970.h"
#include "americas/src/sub_story/game/peds/peds_1455d3fa0.h"
#include "americas/src/sub_story/game/peds/peds_1455d3fc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144838b90(struct s_144838b90_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_144da2980_0 *v1;
    struct s_144838b90_32 *v2;
    uint64_t v3, v4, v6, v7, v10, v11;
    uint16_t v5;
    struct s_144838b90_35 *v8;
    struct s_144838b90_36 *v9;
    void *v12;
    struct s_144838b90_37 *v13;
    uint8_t local_78[40];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    v1 = (struct s_144da2980_0 *)a1->f0x0_64;
    v2 = (struct s_144838b90_32 *)sub_144da2980(v1);
    v3 = (((uint64_t)v2->f0x4c_32 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)local_78 - v3;
    sub_1455d3fc0(a1, v4, local_78);
    v5 = *(uint16_u *)(sub_144da2980(v1) + 178);
    v6 = (uint32_t)((sub_1455d3fa0(v5) << 2) + 15) & 0xfffffff0;
    __chkstk();
    v7 = v4 - v6;
    v8 = *(ptr_u *)(a1->f0x8_64 + 16);
    sub_1455a0970(v1, v8->f0x0_64, v8->f0x8_64, local_78);
    sub_144da66d0(v2->f0x30_64, 0, v2->f0x50_16, local_78);
    v9 = (struct s_144838b90_36 *)sub_144da2980(a1->f0x0_64);
    sub_1455a0620(v9->f0xa0_64, v9->f0xb2_16, *(uint64_u *)&local_78[32], v7);
    v10 = v2->f0x48_32;
    v11 = v2->f0x8_64;
    v12 = (void *)v2->f0x10_64;
    *(ptr_u *)(v7 - 16) = local_78;
    sub_145141100(v12, 0, v11, v10, __unset(stack_28));
    sub_144da2940(a1->f0x0_64, *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 16) + 16), local_78);
    sub_144838d20(v2->f0x38_64, v2->f0x52_16, local_78);
    v13 = (struct s_144838b90_37 *)sub_144da2980(a1->f0x0_64);
    sub_1455a0700(v13->f0xa0_64, v13->f0xb2_16, v7, *(uint64_u *)&local_78[32]);
    return;
}

void sub_144838d20(struct s_144daa8a0_0 *a1, uint32_t a2, struct s_144daa8a0_2 *a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = 0;
        do {
            sub_144daa8a0(a1, (uint32_t)v1, a3);
            v1 = v1 + 1;
            a1 = (void *)a1 + 8;
        } while (a2 != v1);
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144838e50.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/task/ai_1403d2d10.h"
#include "americas/src/sub_story/game/task/ai_144838b90.h"
#include "americas/src/sub_story/game/peds/peds_144da2940.h"
#include "americas/src/sub_story/game/peds/peds_144da2980.h"
#include "americas/src/sub_story/game/task/ai_144da66d0.h"
#include "americas/src/sub_story/game/audio/audio_144daa8a0.h"
#include "americas/src/sub_story/game/scene/scene_145141100.h"
#include "americas/src/sub_story/game/physics/physics_1455a0970.h"
#include "americas/src/sub_story/game/peds/peds_1455d3fc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144838e50(struct s_144838e50_0 *a1, struct s_144838e50_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v20;
    struct s_144da2980_0 *v2;
    struct s_144838e50_32 *v3;
    uint64_t v4, v5, v7, v8, v10, v11, v12, v14, v15, v16, v19;
    struct s_144838e50_34 *v6;
    struct s_144838e50_35 *v9;
    struct s_144838e50_36 *v13;
    void *v17, *v18;
    uint8_t local_88[72];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a2->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_144da2980_0 *)a1->f0x0_64;
    v3 = (struct s_144838e50_32 *)sub_144da2980(v2);
    if (v3->f0x18_64 == 0) {
        return;
    }
    v4 = (((uint64_t)v3->f0x4c_32 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)local_88 - v4;
    sub_1455d3fc0(a1, v5, local_88);
    v6 = *(ptr_u *)(a1->f0x8_64 + 16);
    sub_1455a0970(v2, v6->f0x0_64, v6->f0x8_64, local_88);
    v7 = 0;
    do {
        v8 = *(uint32_u *)(a2->f0x0_64 + (v7 << 2));
        v9 = (struct s_144838e50_35 *)sub_144da2980(a1->f0x0_64);
        v10 = v9->f0x18_64 + (v8 << 3);
        sub_144da66d0(v3->f0x30_64, ((uint32_t)*(uint16_u *)v10 << 1) + v9->f0x20_64, *(uint16_u *)(v10 + 2), local_88);
        v7 = v7 + 1;
    } while (v1 != v7);
    v11 = 0;
    do {
        v12 = *(uint32_u *)(a2->f0x0_64 + (v11 << 2));
        v13 = (struct s_144838e50_36 *)sub_144da2980(a1->f0x0_64);
        v14 = v3->f0x8_64;
        v15 = v13->f0x18_64 + (v12 << 3);
        v16 = *(uint16_u *)(v15 + 6);
        v17 = (void *)v3->f0x10_64;
        v18 = (void *)(((uint32_t)*(uint16_u *)(v15 + 4) << 1) + v13->f0x28_64);
        *(ptr_u *)(v5 - 16) = local_88;
        sub_145141100(v17, v18, v14, v16, __unset(stack_28));
        v11 = v11 + 1;
    } while (v1 != v11);
    sub_144da2940(a1->f0x0_64, *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 16) + 16), local_88);
    v19 = 0;
    do {
        v20 = *(uint32_u *)(a2->f0x0_64 + (v19 << 2));
        sub_144daa8a0(((uint64_t)v20 << 3) + v3->f0x38_64, v20, local_88);
        v19 = v19 + 1;
    } while (v1 != v19);
    return;
}

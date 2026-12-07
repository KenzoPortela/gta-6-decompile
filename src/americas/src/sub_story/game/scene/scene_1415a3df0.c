#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415a3df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a4070.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1415a3df0(struct class_1466988f0 *a1, void *a2)
{
    struct s_1415a3df0_34 *v1;
    void *v2;
    struct s_1415a3df0_37 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = (struct s_1415a3df0_34 *)a1->f0x20_64;
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v3 = (struct s_1415a3df0_37 *)sub_144f62370(*(uint64_u *)(*(uint64_u *)(v2 + ((uint64_t)*(uint8_t *)(v2 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v4 = *(uint32_u *)a2;
    } else {
        v4 = 0;
    }
    if ((a1->f0x1f0_8 & 0x10) != 0) {
        v5 = v4 | 0x8200;
    } else {
        v5 = v4 | 0x200;
    }
    v6 = a1->f0x1e8_32;
    v7 = a1->f0x1ec_32;
    v8 = ((v7 >> 8) & 1) | v5 | ((v6 >> 2) & 2);
    if (__builtin_expect(!!(((uint8_t)v6 & 0x40) != 0), 0)) {
        if ((int8_t)v6 < 0) {
            v9 = v8 | 0x40;
        } else {
            v9 = v8 | 4;
        }
    } else {
        v9 = v8;
    }
    if (((uint8_t)v7 & 1) != 0) {
        v9 = v9 | 0x20;
    }
    if (__builtin_expect(!!((v6 >> 11) & 1), 0)) {
        v9 = v9 | 0x10;
    }
    v10 = v6 >> 6;
    v11 = (v10 & 0x80) | v9;
    if (__builtin_expect(!!((v6 >> 14) & 1), 0)) {
        v12 = v11 | 0x100;
    } else {
        v12 = v11;
    }
    v13 = ((v6 >> 12) & 8) | v12;
    if ((v6 >> 16) & 1) {
        v14 = v13 | 0x10;
    } else {
        v14 = v13;
    }
    v15 = (v7 >> 10) & 1 ? ((v1->f0x89_8 & 1) == 0 ? v14 : v14 | 0x400) : v14;
    if ((v6 >> 17) & 1) {
        v16 = v15 | 0x800;
    } else if (*(float_u *)(v3->f0x90_64 + 764) > 0.0f) {
        v16 = v15 | 0x800;
    } else {
        v16 = v15;
    }
    v17 = v10 & 0x1000;
    v18 = (v16 & 0xffffdfff) | v17 | ((uint32_t)(uint8_t)sub_1415a4040(a1) << 13);
    *(uint32_u *)a2 = ((-(uint32_t)(uint8_t)sub_1415a3ff0(a1) ^ v16) & 0x4000) ^ v18;
    return;
}

int32_t sub_1415a3ff0(struct class_1466988f0 *a1)
{
    if (a1->f0x21c_8 == 0) {
        return sub_1415a4000(a1);
    }
    return 0;
}

int8_t sub_1415a4000(struct class_1466988f0 *a1)
{
    uint64_t rax;
    uint64_t v1;

    if ((a1->f0x1ed_8 & 1) == 0) {
        v1 = sub_1415a4070(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152));
        rax = (v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 != 0) {
            return rax;
        }
    }
    rax = (rax & 0xffffffffffffff00) | (a1->f0x1e8_8 & 1);
    return rax;
}

int8_t sub_1415a4040(struct class_1466988f0 *a1)
{
    uint64_t v1;

    v1 = sub_1415a4070(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152));
    return (uint8_t)v1 | (uint8_t)((a1->f0x1e8_32 & 2) >> 1);
}

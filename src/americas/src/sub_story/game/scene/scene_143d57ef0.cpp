#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d57ef0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_14066cfa0.h"
#include "americas/src/sub_story/game/scene/scene_14159d170.h"
#include "americas/src/sub_story/game/scene/scene_14159d600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143d57ef0_0 *class_146545980__vf0_off1(struct s_143d57ef0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v21, v23, v25;
    struct s_143d57ef0_32 *v17;
    uint32_t v18, v19, v20, v22, v24;
    bool v26;

    ((struct class_1461f7b20 *)((struct class_1461f7b20 *)((uint64_t)a1 + 992)))->dtor();
    a1->f0x3cc_32 = 0;
    v1 = a1->f0x3d0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x3c8_32 = 0;
    a1->f0x3d0_64 = 0;
    v2 = a1->f0x3c0_64;
    a1->f0x3bc_32 = 0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x3b8_32 = 0;
    a1->f0x3c0_64 = 0;
    a1->f0x35c_32 = 0;
    v3 = a1->f0x360_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x358_32 = 0;
    a1->f0x360_64 = 0;
    v4 = a1->f0x350_64;
    a1->f0x34c_32 = 0;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x348_32 = 0;
    a1->f0x350_64 = 0;
    a1->f0x2ec_32 = 0;
    v5 = a1->f0x2f0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x2e8_32 = 0;
    a1->f0x2f0_64 = 0;
    v6 = a1->f0x2e0_64;
    a1->f0x2dc_32 = 0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x2d8_32 = 0;
    a1->f0x2e0_64 = 0;
    a1->f0x27c_32 = 0;
    v7 = a1->f0x280_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x278_32 = 0;
    a1->f0x280_64 = 0;
    v8 = a1->f0x270_64;
    a1->f0x26c_32 = 0;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x268_32 = 0;
    a1->f0x270_64 = 0;
    a1->f0x20c_32 = 0;
    v9 = a1->f0x210_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x208_32 = 0;
    a1->f0x210_64 = 0;
    v10 = a1->f0x200_64;
    a1->f0x1fc_32 = 0;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x1f8_32 = 0;
    a1->f0x200_64 = 0;
    a1->f0x19c_32 = 0;
    v11 = a1->f0x1a0_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x198_32 = 0;
    a1->f0x1a0_64 = 0;
    v12 = a1->f0x190_64;
    a1->f0x18c_32 = 0;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x188_32 = 0;
    a1->f0x190_64 = 0;
    a1->f0x12c_32 = 0;
    v13 = a1->f0x130_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x128_32 = 0;
    a1->f0x130_64 = 0;
    v14 = a1->f0x120_64;
    a1->f0x11c_32 = 0;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x118_32 = 0;
    a1->f0x120_64 = 0;
    a1->f0xbc_32 = 0;
    v15 = a1->f0xc0_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    v16 = a1->f0xb0_64;
    a1->f0xac_32 = 0;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    if (a2 == 0) {
        return a1;
    }
    v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab338));
    v18 = ((uint64_t)a1 - v17->f0x0_64) / v17->f0x8_32;
    v19 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    v20 = v19 < 0xfffe0000 ? v19 + 0x20000 : (v18 & 0x1ffff) | 0x20000;
    v21 = v17->f0x20_64;
    v22 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
    v23 = v20 & 0x1ffff;
    v24 = v20 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v17->f0x28_64 + (v23 << 2)) = ((uint32_t)v21 & 0x1ffff) | v24;
        v25 = atomic_cas64((uint64_t)&v17->f0x20_64, v21, ((v21 & 0xffffffff00000000) | v23) + 0x100000000);
        v26 = v21 == v25;
        if (v21 != v25) {
            v21 = v26 ? v21 : v25;
        } else {
            break;
        }
    }
    if (v17->f0x18_64 != 0) {
        sub_140189080(v17, a1);
    }
    return a1;
}

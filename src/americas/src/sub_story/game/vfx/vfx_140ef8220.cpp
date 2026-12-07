#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef8220.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5e10.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef8590.h"
#include "americas/src/sub_story/game/physics/physics_14500dbc0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d1c20.h"

void sub_140ef8220(struct s_140ef8220_0 *a1, struct s_140ef8220_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint8_t a11, uint8_t a12, uint32_t a13, uint32_t a14, uint64_t a15, uint64_t a16, uint64_t a17, uint64_t a18)
{
    uint8_t v1, v2, v12, v29, v30;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v15, v24;
    uint64_t v11, v13, v16, v19, v20, v21, v22, v25, v27, v28, v31, v32;
    struct s_140ef8220_32 *v14;
    struct s_140ef8220_34 *v17;
    void *v18, *v23;
    uint128_t v26;
    struct s_1454d1c20_3 *v33;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_160[24];
    uint8_t local_138[24];
    uint8_t local_110[56];

    v1 = a1->f0x20_8;
    if (v1 == 255) {
        local_190 = 0;
    } else {
        local_190 = *(uint64_u *)(a1->f0x18_64 + ((uint32_t)v1 << 5) + 8);
    }
    v2 = a1->f0x21_8;
    if (v2 == 255) {
        local_198 = 0;
    } else {
        local_198 = *(uint64_u *)(a1->f0x18_64 + ((uint32_t)v2 << 5) + 8);
    }
    v3 = a14;
    v4 = a13;
    v5 = a9;
    v6 = a8;
    v7 = a7;
    v8 = a6;
    v9 = a5;
    v10 = a2->f0x744_32;
    v11 = a2->f0x748_64;
    v12 = a1->f0x22_8;
    if (v12 == 255) {
        v13 = 0;
    } else {
        v13 = *(uint64_u *)(a1->f0x18_64 + ((uint32_t)v12 << 5) + 8);
    }
    v14 = (struct s_140ef8220_32 *)a1->f0x0_64;
    v15 = a1->f0x8_32;
    v16 = v11 + ((uint64_t)(v10 / 7 * 6) << 2);
    v17 = (struct s_140ef8220_34 *)sub_140ef8590(((void *)(v14->f0x108_64)), ((void *)(*(uint64_u *)(v14->f0x2f8_64 + 8))), v15);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_138))->ctor_8(v14, v15, 0x7fffffff);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_160))->ctor_9(((struct s_1400ebd90_0 *)(a1->f0x0_64)), a1->f0x8_32);
    ((struct class_14667c180 *)((struct class_14667c180 *)local_110))->ctor_5(((struct s_1400ebd90_0 *)(a1->f0x0_64)), a1->f0x8_32);
    v18 = (void *)a18;
    *(uint32_u *)&local_110[40] = *(uint32_u *)&local_110[40] + 1;
    v19 = *(uint64_u *)&local_160[16];
    v20 = *(uint64_u *)&local_138[16];
    v21 = a2->f0x6d0_64;
    v22 = a2->f0x6e0_64;
    v23 = (void *)a17;
    v24 = v17->f0x24_32;
    v25 = *(uint64_u *)&local_110[48];
    local_178 = *(uint128_t *)v18;
    v26 = *(uint128_t *)v23;
    local_1b8 = v22;
    v27 = local_198;
    local_1c0 = v21;
    v28 = local_190;
    local_1a8 = v19;
    local_1b0 = v20;
    v29 = a12;
    v30 = a11;
    local_1a0 = v25;
    local_1c8 = v13;
    v31 = a16;
    v32 = a15;
    v33 = (struct s_1454d1c20_3 *)a10;
    local_188 = v26;
    sub_1454d1c20(a3, a4, v9, v33, v30, v29, v4, v3, v32, v31, ((uint64_t)(&local_188)), v8, v7, v6, v5, ((uint64_t)(&local_178)), v24, v16, v28, v27, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0));
    return;
}

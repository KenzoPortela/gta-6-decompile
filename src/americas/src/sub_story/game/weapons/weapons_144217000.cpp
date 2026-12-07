#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144217000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/weapons/weapons_144217460.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144f68150.h"
#include "americas/src/sub_story/game/weapons/weapons_144fce550.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"

uint128_t sub_144217000(void)
{
    uint128_t v1, v2, v5, v6, v7, v8;
    struct s_144217000_32 *v3;
    struct s_144e40a00_0 *v4;
    float v9, v10;
    uint64_t local_270;
    uint128_t local_268;
    uint8_t local_258[560];

    v1 = *(uint128_t *)(sub_145220e30() + 112);
    ((struct class_1465b7c80 *)((struct class_1465b7c80 *)local_258))->ctor(((struct s_144217130_1 *)(sub_144fce550())));
    local_270 = 0;
    if ((uint8_t)((struct class_1465b7c80 *)(local_258))->sub_1442173e0(&local_270) == 0) {
        v2 = 0;
        sub_144217460(((struct class_1465b7c80 *)(local_258)));
        return v2;
    }
    v3 = (struct s_144217000_32 *)local_270;
    if (v3 != NULL) {
        v4 = (struct s_144e40a00_0 *)sub_1450bb780(v3->f0x9c_32);
        if (v4 != NULL) {
            sub_144e40a00(v4, &local_268);
            v5 = local_268;
            v6 = v_fsub32x4(v1, v5);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
            sub_144217460(((struct class_1465b7c80 *)(local_258)));
            return v2;
        }
    }
    v5 = 0;
    v6 = v_fsub32x4(v1, v5);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
    sub_144217460(((struct class_1465b7c80 *)(local_258)));
    return v2;
}

struct s_144217110_16 *sub_144217110(void)
{
    return (struct s_144217110_16 *)sub_144f68150();
}

struct class_1465b7c80 *class_1465b7c80::ctor(struct s_144217130_1 *a2)
{
    int32_t v1, v6, v10, v14, v16, v18, v20, v22, v24, v26;
    uint64_t v2, v5, v9, v13, v15, v17, v19, v21, v23, v25, v27;
    void *v3, *v4, *v7, *v11;
    struct s_1450bc1b0_0 *v8;
    struct s_1450bc1b0_0 *v12;
    v256_t v28;

    this->vt = ((struct class_1465b7c80_vtbl *)((void *)&g_1465b7c80));
    this->f0x8_64 = a2->f0x8_64;
    v1 = a2->f0x80_32;
    this->f0x80_32 = v1;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 4;
        v3 = ((char *)((void *)this)) + 16;
        v4 = ((char *)((void *)a2)) + 16;
        v5 = 0;
        do {
            *(uint128_t *)(((char *)(v3)) + v5) = *(uint128_t *)(((char *)(v4)) + v5);
            v5 = v5 + 16;
        } while (v2 != v5);
    }
    this->f0x98_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf8_64 = 0;
    v6 = a2->f0x100_32;
    this->f0x100_32 = v6;
    if (v6 != 0) {
        v7 = ((char *)((void *)a2)) + 144;
        v8 = ((struct s_140030be0_0 *)(((char *)((void *)this)) + 144));
        v9 = (int64_t)v6 << 4;
        do {
            if (v7 != v8) {
                sub_1450bc1b0(v8, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v7)) + 8))));
            }
            v7 = ((char *)(v7)) + 16;
            v8 = ((struct s_140030be0_0 *)(((char *)((void *)v8)) + 16));
            v9 = v9 - 16;
        } while (v9 != 0);
    }
    this->f0x110_64 = 0;
    this->f0x120_64 = 0;
    this->f0x130_64 = 0;
    this->f0x140_64 = 0;
    this->f0x150_64 = 0;
    this->f0x160_64 = 0;
    this->f0x170_64 = 0;
    this->f0x180_64 = 0;
    v10 = a2->f0x188_32;
    this->f0x188_32 = v10;
    if (v10 != 0) {
        v11 = ((char *)((void *)a2)) + 264;
        v12 = ((struct s_140030be0_0 *)(((char *)((void *)this)) + 264));
        v13 = (int64_t)v10 << 4;
        do {
            if (v11 != v12) {
                sub_1450bc1b0(v12, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v11)) + 8))));
            }
            v11 = ((char *)(v11)) + 16;
            v12 = ((struct s_140030be0_0 *)(((char *)((void *)v12)) + 16));
            v13 = v13 - 16;
        } while (v13 != 0);
    }
    v14 = a2->f0x198_32;
    this->f0x198_32 = v14;
    if (v14 != 0) {
        v15 = 0;
        do {
            *(uint8_t *)(((char *)((void *)this)) + v15 + 400) = *(uint8_t *)(((char *)((void *)a2)) + v15 + 400);
            v15 = v15 + 1;
        } while ((uint64_t)v14 != v15);
    }
    v16 = a2->f0x1a4_32;
    this->f0x1a4_32 = v16;
    if (v16 != 0) {
        v17 = 0;
        do {
            *(uint8_t *)(((char *)((void *)this)) + v17 + 412) = *(uint8_t *)(((char *)((void *)a2)) + v17 + 412);
            v17 = v17 + 1;
        } while ((uint64_t)v16 != v17);
    }
    v18 = a2->f0x1b0_32;
    this->f0x1b0_32 = v18;
    if (v18 != 0) {
        v19 = 0;
        do {
            *(uint8_t *)(((char *)((void *)this)) + v19 + 424) = *(uint8_t *)(((char *)((void *)a2)) + v19 + 424);
            v19 = v19 + 1;
        } while ((uint64_t)v18 != v19);
    }
    v20 = a2->f0x1bc_32;
    this->f0x1bc_32 = v20;
    if (v20 != 0) {
        v21 = 0;
        do {
            *(uint8_t *)(((char *)((void *)this)) + v21 + 436) = *(uint8_t *)(((char *)((void *)a2)) + v21 + 436);
            v21 = v21 + 1;
        } while ((uint64_t)v20 != v21);
    }
    v22 = a2->f0x1c8_32;
    this->f0x1c8_32 = v22;
    if (v22 != 0) {
        v23 = 0;
        do {
            *(uint8_t *)(((char *)((void *)this)) + v23 + 448) = *(uint8_t *)(((char *)((void *)a2)) + v23 + 448);
            v23 = v23 + 1;
        } while ((uint64_t)v22 != v23);
    }
    v24 = a2->f0x1d4_32;
    this->f0x1d4_32 = v24;
    if (v24 != 0) {
        v25 = 0;
        do {
            *(uint8_t *)(((char *)((void *)this)) + v25 + 460) = *(uint8_t *)(((char *)((void *)a2)) + v25 + 460);
            v25 = v25 + 1;
        } while ((uint64_t)v24 != v25);
    }
    v26 = a2->f0x1e0_32;
    this->f0x1e0_32 = v26;
    if (v26 != 0) {
        v27 = 0;
        do {
            *(uint8_t *)(((char *)((void *)this)) + v27 + 472) = *(uint8_t *)(((char *)((void *)a2)) + v27 + 472);
            v27 = v27 + 1;
        } while ((uint64_t)v26 != v27);
    }
    v28 = *(v256_u *)(((char *)((void *)a2)) + 496);
    *(v256_u *)(((char *)((void *)this)) + 516) = *(v256_u *)(((char *)((void *)a2)) + 516);
    *(v256_u *)(((char *)((void *)this)) + 496) = v28;
    return this;
}

int8_t class_1465b7c80::sub_1442173e0(void *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(this->f0x190_8 == 0), 1)) {
        if (this->f0x191_8 != 0) {
            v1 = 1;
            *(uint64_u *)a2 = *(uint64_u *)(((char *)((void *)this)) + (v1 << 4) + 152);
            return 1;
        }
        if (this->f0x192_8 != 0) {
            v1 = 2;
            *(uint64_u *)a2 = *(uint64_u *)(((char *)((void *)this)) + (v1 << 4) + 152);
            return 1;
        }
        if (this->f0x193_8 != 0) {
            v1 = 3;
            *(uint64_u *)a2 = *(uint64_u *)(((char *)((void *)this)) + (v1 << 4) + 152);
            return 1;
        }
        if (this->f0x194_8 != 0) {
            v1 = 4;
        } else if (this->f0x195_8 != 0) {
            v1 = 5;
        } else {
            if (this->f0x196_8 != 1) {
                return 0;
            }
            v1 = 6;
        }
    } else {
        v1 = 0;
    }
    *(uint64_u *)a2 = *(uint64_u *)(((char *)((void *)this)) + (v1 << 4) + 152);
    return 1;
}

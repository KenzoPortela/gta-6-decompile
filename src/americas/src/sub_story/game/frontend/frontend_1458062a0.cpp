#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458062a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/peds/peds_141a0fdb0.h"
#include "americas/src/sub_story/game/camera/camera_1426ff7c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14623c940 *class_14623c940::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint32_t a5)
{
    void *v1, *v2, *v16;
    struct s_1458062a0_32 *v3;
    uint32_t v4, v7, v9, v12, v14;
    uint8_t v5, v10;
    struct s_1458062a0_33 *v6;
    struct s_1458062a0_34 *v8;
    struct s_1458062a0_35 *v11;
    struct s_144ef3fe0_0 *v13;
    struct s_144ef3fe0_0 *v15;
    uint128_t v17, v18, v19, v20, v21, v22;
    uint128_t local_48;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = ((char *)((void *)this)) + 192;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    this->f0x10_32 = 347;
    this->vt = ((struct class_14623c940_vtbl *)((void *)&g_14623c940));
    this->f0x100_64 = 0x1ffff0001ffff;
    v3 = (struct s_1458062a0_32 *)sub_144eb3750(a3->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = v3->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    this->f0x100_32 = v4;
    v8 = (struct s_1458062a0_34 *)sub_144eb3750(a2->f0x9c_32);
    if (v8 == NULL) {
        v9 = 0x1ffff;
    } else {
        v10 = v8->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)v8 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    }
    this->f0x104_32 = v9;
    v13 = (struct s_144ef3fe0_0 *)sub_144eb3750(a2->f0x9c_32);
    if (v13 != NULL) {
        sub_1402a6520(v13, ((struct s_14007c4d0_32 *)(v1)), 2);
    }
    v14 = a5;
    v15 = (struct s_144ef3fe0_0 *)sub_144eb3750(a3->f0x9c_32);
    if (v15 != NULL) {
        sub_1402a6520(v15, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 176)), 2);
    }
    v16 = ((char *)((void *)this)) + 208;
    sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v2)), 2);
    sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(v16)), 2);
    v17 = *(uint128_t *)a4;
    v18 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)(((char *)((void *)a2)) + 64)), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)(((char *)((void *)a2)) + 80)), 0, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)(((char *)((void *)a2)) + 96)), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v18, v19, 0, 2, 4, 6), v_shuffle32x4(v18, v19, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)this)) + 224) = v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7));
    local_48 = *(uint128_t *)a4;
    this->f0xf0_32 = (uint32_t)sub_141a0fdb0(&local_48);
    this->f0xf4_32 = v14;
    return this;
}

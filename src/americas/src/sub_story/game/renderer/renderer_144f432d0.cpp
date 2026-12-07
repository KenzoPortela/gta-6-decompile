#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f432d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7580.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/scene/scene_140a82490.h"
#include "americas/src/sub_story/game/renderer/renderer_1410946d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142031db0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1452eccf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14646d210 *class_14646d210::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3, uint8_t a4)
{
    struct class_14646d210 *self = this;
    uint64_t v1, v2, v8, v9, v11, v15, v19, v22, v24;
    uint8_t v3, v4, v5, v7, v12, v21;
    uint32_t v6, v13, v14, v25;
    void *v10, *v16, *v18;
    struct s_144f432d0_36 *v17;
    struct s_144e91330_0 *v20;
    uint16_t v23;
    struct class_1464711c8 *v26, *v27;

    ((struct class_14646dbb0 *)((struct class_14646dbb0 *)self))->ctor(a2, a3, a4);
    self->vt = ((struct class_14646d210_vtbl *)((void *)&g_14646d210));
    *(v256_u *)(((char *)((void *)self)) + 432) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    self->f0x1d0_32 = 0;
    self->f0x1d4_16 = 0;
    *(v256_u *)(((char *)((void *)self)) + 472) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    self->f0x1f8_32 = 0;
    self->f0x1fc_16 = 0;
    self->f0x210_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 512) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(v256_u *)(((char *)((void *)self)) + 640) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)self)) + 608) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)self)) + 576) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)self)) + 544) = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(v256_u *)(((char *)((void *)self)) + 768) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)self)) + 736) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)self)) + 704) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)self)) + 672) = v256(0, 0, 0, 0);
    }
    self->f0x330_64 = 0;
    *(uint128_t *)&self->f0x320_64 = 0;
    v3 = self->f0x37d_8 & 0xf7;
    v4 = v3;
    self->f0x37d_8 = v3;
    *(v256_u *)(((char *)((void *)self)) + 848) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 860) = v256(0, 0, 0, 0);
    self->f0x37c_8 = self->f0x37c_8 & 0xf3;
    v5 = a2->f0x30_8;
    if (v5 == 4 || v5 == 1) {
        v6 = (a2->f0xb4_32 >> 1) & 0x1f;
        if (v6 <= 23 && lshr32(0x820100, v6) & 1 && (a2->f0xd2_8 & 2) != 0 && a2->f0xd4_32 != -1) {
            v7 = 1;
            v8 = 0;
            goto L_b15;
        }
    }
    v9 = a2->f0x80_64;
    if (v9 != 0) {
        v10 = (void *)sub_144e3bfa0(((void *)(v9)));
        v11 = sub_144e8f430(v10, *(uint32_u *)&g_149096d34);
        v4 = self->f0x37d_8;
        v7 = v11 != 0;
        v8 = self->f0x328_64;
    } else {
        v7 = 0;
        v8 = 0;
    }
L_b15:
    v12 = (v4 & 0xfe) | v7;
    self->f0x37d_8 = v12;
    self->f0x37d_8 = (v12 & 0xef) | ((uint8_t)sub_1400b6b80(((struct class_1463e5de0 *)(a2->f0x20_64))) << 4);
    v13 = (uint32_t)sub_1452ed310();
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    self->f0x328_64 = 0;
    self->f0x334_32 = v13;
    v14 = (int32_t)(v13 + 31) >> 5;
    self->f0x330_32 = v14;
    if (v13 != 0) {
        v15 = (uint64_t)v14 << 2;
        v16 = (void *)sub_144f97130(v15);
        self->f0x328_64 = (uint64_t)v16;
        if (v14 != 1) {
            memset(v16, 0, v15);
        } else {
            *(uint32_u *)v16 = 0;
        }
    }
    v17 = (struct s_144f432d0_36 *)a3->f0x10_64;
    v18 = (void *)sub_144e3bfa0(a2);
    v19 = sub_144e8f430(v18, *(uint32_u *)&g_148fe0fd4);
    v20 = (struct s_144e91330_0 *)a2->f0x20_64;
    if (v20 == NULL) {
        v21 = 0;
    } else {
        v22 = sub_144e8f430(((char *)((void *)v20)) + 16, *(uint32_u *)&g_14999f0e4);
        v21 = v22 != 0;
    }
    if (v19 != 0 || v21 != 0) {
        return self;
    }
    v23 = v17->f0x18_16;
    if (v23 == 0) {
        sub_144f43650(((struct class_14646d8b0 *)(self)), a3);
        return self;
    }
    v24 = sub_1401d7580(((void *)(v17->f0x10_64)), v23, 0x99177ad3);
    v25 = v23;
    while ((uint8_t)v24 == 0) {
        if (v25 == 1) {
            sub_144f43650(((struct class_14646d8b0 *)(self)), a3);
            return self;
        }
        v25 = v25 - 1;
    }
    v26 = (struct class_1464711c8 *)sub_144f97130(40);
    if (v26 != NULL) {
        sub_142031db0(((struct s_1410946d0_0 *)(((char *)((void *)v26)) + 8)));
        v26->vt = ((struct class_1464711c8_vtbl *)((void *)&g_1464711c8));
    }
    v27 = (struct class_1464711c8 *)self->f0x320_64;
    if (v27 != NULL) {
        v27->vt->vf0(v27, 1);
    }
    self->f0x320_64 = (uint64_t)v26;
    sub_1410946d0(((struct s_1410946d0_0 *)(((char *)((void *)v26)) + 8)), 1);
    sub_144f43650(((struct class_14646d8b0 *)(self)), a3);
    return self;
}

void sub_144f43650(struct class_14646d8b0 *a1, struct s_144f43650_1 *a2)
{
    uint32_t v1;
    struct s_144f43650_32 *v2;
    uint16_t v3;
    void *v4, *v10;
    uint64_t v5, v11;
    struct s_144f43650_33 *v6;
    struct s_144f43650_34 *v7;
    struct s_144f43650_35 *v8;
    uint8_t v9;
    bool v12;

    v1 = (uint32_t)a1->f0x118_16 & 0xf700;
    a1->f0x118_16 = v1;
    if (a2 == NULL) {
        return;
    }
    v2 = (struct s_144f43650_32 *)a2->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x18_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x10_64;
    v5 = 0;
    do {
        v6 = ((struct s_144f43650_33 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
        v7 = (struct s_144f43650_34 *)v6->f0x0_64;
        v8 = (struct s_144f43650_35 *)v7->f0x0_64;
        v9 = (uint8_t)sub_144f29860(v8, 0x8740bcb0, 3);
        if (v9 == 0) goto continue_b5;
        v10 = (void *)v7->f0xc88_64;
        v11 = v8->f0x50_64 + ((uint32_t)v9 << 4);
        v12 = (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)(v6->f0x8_64 + ((uint64_t)*(uint16_u *)(v11 - 8) << 3)) + *(uint16_u *)(((char *)(v10)) + (uint64_t)*(uint16_u *)v10 * 24 + (uint64_t)*(uint16_u *)(v11 - 6) * 24 + 12))) != 3;
        if (!v12) {
            a1->f0x118_16 = v1 | 0x400;
            return;
        }
    continue_b5:
        v5 = v5 + 1;
    } while (v3 != v5);
    return;
}

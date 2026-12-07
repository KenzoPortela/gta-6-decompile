#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416f42d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#include "americas/src/sub_story/game/audio/audio_1404de320.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/network/network_141564100.h"
#include "americas/src/sub_story/game/renderer/renderer_14430df60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14519eab0.h"

struct class_1465c63a0 *class_1465c6480::vf4(uint64_t a2)
{
    struct s_1416f42d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465c63a0 *v10;

    v1 = *(ptr_u *)&g_149feefc0;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465c63a0 *)(v10))->ctor(this, a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465c63a0 *class_1465c63a0::ctor(struct class_1465c6480 *a2, uint64_t a3)
{
    struct class_1465c63a0 *self = this;
    ((struct class_14647b600 *)((struct class_14647b600 *)self))->ctor(a3);
    self->vt = (void *)&g_1465c63a0;
    *(uint128_u *)&self->f0x20_32 = 0;
    sub_14055c560((void *)self + 48);
    *(uint128_u *)((void *)self + 80) = 0;
    *(uint128_u *)((void *)self + 92) = 0;
    self->f0x70_64 = (uint64_t)a2;
    if (self->f0x20_32 * 1392 <= 499) {
        sub_1416f4400((void *)self + 32, 5);
        if (self->f0x58_32 * 1392 > 499) {
            return self;
        }
    }
    sub_1416f45d0((void *)self + 88, 5);
    return self;
}

void sub_1416f4400(struct s_1416f4400_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v23, *v25, *v30;
    uint32_t v2, v18, v19, v20, v21, v22, v27, v28;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v24;
    uint128_t v26;
    v256_t v29;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 784;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 784;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v12 = (uint64_t)v2 * 784 + (uint64_t)v1;
    v13 = v1;
    for (;;) {
        v14 = v13 + 16;
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b12;
            v17 = v14 + v15 * 48;
            v18 = *(uint32_u *)v17;
            v19 = a1->f0x0_32 - 1;
            v20 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
            v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
            v22 = (v21 >> 16) ^ v21;
            v23 = (void *)a1->f0x8_64;
            v24 = (v22 >> 7) & v19;
            for (;;) {
                v25 = v23 + v24 * 784;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v24 = ((uint32_t)v24 + 1) & v19;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(v25 + v28) = (uint8_t)v22 & 0x7f;
            v29 = *(v256_u *)v17;
            v30 = v25 + v28 * 48;
            *(v256_u *)(v30 + 32) = *(v256_u *)(v17 + 16);
            *(v256_u *)(v30 + 16) = v29;
            *(uint8_t *)v16 = 128;
        continue_b12:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = v13 + 784;
        if ((uint64_t)v13 == v12) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

void sub_1416f45d0(struct s_1416f45d0_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v18, *v25, *v29, *v30, *v31, *v32, *v33;
    uint32_t v2, v19, v20, v21, v22, v23, v27;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v24, v28;
    uint128_t v26;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 1680;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 1680;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v12 = (uint64_t)v2 * 1680 + (uint64_t)v1;
    v13 = v1;
    for (;;) {
        v14 = v13 + 16;
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b13;
            v17 = (void *)a1->f0x8_64;
            v18 = v14 + v15 * 104;
            v19 = *(uint32_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v21 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
            v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
            v23 = (v22 >> 16) ^ v22;
            v24 = (v23 >> 7) & v20;
            for (;;) {
                v25 = v17 + v24 * 1680;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v24 = ((uint32_t)v24 + 1) & v20;
            }
            v28 = ctz32(v27);
            v29 = v18 + 8;
            *(uint8_t *)(v25 + v28) = (uint8_t)v23 & 0x7f;
            v30 = v25 + v28 * 104;
            v31 = v30 + 24;
            *(uint32_u *)(v30 + 16) = *(uint32_u *)v18;
            *(ptr_u *)(v30 + 32) = v30 + 40;
            *(uint64_u *)v31 = 2;
            sub_14430df60(v31, v29);
            *(uint8_t *)v16 = 128;
            *(uint32_u *)(v18 + 12) = 0;
            v32 = v18 + 16;
            v33 = *(ptr_u *)v32;
            if (((v33 == NULL) | ((uint64_t)v18 + 24 == (uint64_t)v33)) == 0) {
                sub_144d9c130(v33);
            }
            *(uint32_u *)v29 = 2;
            *(uint64_u *)v32 = 0;
        continue_b13:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = v13 + 1680;
        if ((uint64_t)v13 == v12) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

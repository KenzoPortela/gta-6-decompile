#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140d9c6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ac0.h"
#include "americas/src/sub_story/game/audio/audio_1401a1b00.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/stats/stats_140d9cc10.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/control/control_145715b00.h"
#include "americas/src/sub_story/game/control/control_145716020.h"
#include "americas/src/sub_story/game/control/control_145716160.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588e9c0.h"

struct class_1465ae1d0 *class_1465ae1d0::ctor(struct s_1401a1b00_34 *a2)
{
    struct class_1465ae1d0 *self = this;
    struct s_140d9c6c0_1 *v1, *v16;
    uint16_t v2, v17;
    void *v3, *v10, *v11, *v12, *v13, *v22, *v27, *v34, *v37, *v40;
    uint64_t v4, v5, v9, v15, v19, v21, v25, v26, v29, v30, v33, v36, v41;
    struct s_140d9cc10_1 *v6;
    struct s_140d9cc10_0 *v7;
    uint32_t v8, v31, v32, v35, v38, v39, v42;
    struct s_140c71100_0 *v14;
    struct s_140d9c6c0_35 *v18, *v20;
    int32_t v23, v28;
    struct s_140c71100_0 *v24;

    ((struct class_1465adee0 *)((struct class_1465adee0 *)self))->ctor(((struct s_140f31930_1 *)(a2)));
    self->vt = ((struct class_1465ae1d0_vtbl *)((void *)&g_1465ae1d0));
    self->f0x270_64 = (uint64_t)a2;
    *(v256_u *)&self->f0x278_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 664) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 696) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 728) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 760) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 792) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 824) = v256(0, 0, 0, 0);
    self->f0x358_64 = 0;
    self->f0x360_64 = 0x400000004;
    sub_145716160(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 888)));
    *(uint128_u *)&self->f0x388_64 = 0;
    self->f0x390_64 = sub_144d9c140(4, 36);
    self->f0x388_64 = 0x900000009;
    *(uint64_u *)(((char *)((void *)self)) + 928) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)self)) + 936) = 0x4880000046a8c000;
    *(uint64_u *)(((char *)((void *)self)) + 944) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 952) = 0;
    self->f0x3c0_64 = 0x100000000;
    *(v256_u *)(((char *)((void *)self)) + 968) = v256(0, 0, 0, 0);
    self->f0x3e8_32 = 4;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x3ec_32 = 0;
    }
    self->f0x3f6_32 = 2048;
    self->f0x3fa_8 = self->f0x3fa_8 & 0xfe;
    v1 = (struct s_140d9c6c0_1 *)self->f0x270_64;
    v2 = v1->f0x68_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x60_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_140d9cc10_1 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b10;
            v7 = (struct s_140d9cc10_0 *)sub_145715b00(v6);
            if (v7 == NULL) goto continue_b10;
            v8 = self->f0x27c_32;
            if (v8 != self->f0x278_32) {
                v9 = v8;
            } else {
                sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)self)) + 632)), (v8 < 2 ? 1 : v8 >> 1) + v8);
                v9 = self->f0x27c_32;
            }
            v10 = (void *)self->f0x280_64;
            self->f0x27c_32 = v9 + 1;
            *(ptr_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 3)) = v7;
        continue_b10:
            v5 = v5 + 8;
        } while (v4 != v5);
        v1 = (struct s_140d9c6c0_1 *)self->f0x270_64;
    }
    v11 = ((char *)((void *)self)) + 704;
    v12 = (void *)sub_1411c5ea0(v1->f0x28_32, ((struct class_14659e650 *)(*(uint64_u *)&g_146dc8df0)));
    if (v12 != NULL) {
        self->f0x2a8_64 = sub_1411c5f00(v12, 0xc93e3d5);
    }
    v13 = ((char *)((void *)self)) + 720;
    v14 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v14, ((struct s_14030c430_0 *)(v11)), *(uint64_u *)(self->f0x270_64 + 48), 0, 2);
    *(uint128_u *)(((char *)((void *)self)) + 872) = 0;
    self->f0x3f0_32 = 0;
    self->f0x3f4_16 = 0;
    v15 = 0;
    do {
        if (v15 == 0) goto continue_b25;
        v16 = (struct s_140d9c6c0_1 *)self->f0x270_64;
        if ((uint8_t)sub_140d9cb10(((struct s_140bb2c30_34 *)(((char *)((void *)v16)) + 136)), (uint32_t)v15) == 0) goto continue_b25;
        v17 = v16->f0x98_16;
        if (v17 == 0) goto continue_b25;
        v18 = (struct s_140d9c6c0_35 *)v16->f0x90_64;
        v19 = v17;
        v20 = v18;
        do {
            v21 = v19 >> 1;
            v22 = ((char *)((void *)v20)) + ((v21 + (v19 & 0xfffffffffffffffe)) << 3);
            v23 = *(uint32_u *)v22;
            v19 = v23 >= (int32_t)v15 ? v21 : ~v21 + v19;
            v20 = (struct s_140d9c6c0_35 *)(v23 < (int32_t)v15 ? (uint64_t)v22 + 24 : (uint64_t)v20);
        } while ((int64_t)v19 > 0);
        if ((uint64_t)v20 == (uint64_t)v18 + (uint64_t)v17 * 24 || v20->f0x0_32 != (uint32_t)v15) goto continue_b25;
        v24 = (struct s_140c71100_0 *)sub_1454a7930();
        v25 = v17;
        do {
            v26 = v25 >> 1;
            v27 = ((char *)((void *)v18)) + ((v26 + (v25 & 0xfffffffffffffffe)) << 3);
            v28 = *(uint32_u *)v27;
            v25 = v28 >= (int32_t)v15 ? v26 : ~v26 + v25;
            v18 = (struct s_140d9c6c0_35 *)(v28 < (int32_t)v15 ? (uint64_t)v27 + 24 : (uint64_t)v18);
        } while ((int64_t)v25 > 0);
        sub_140c71100(v24, ((struct s_14030c430_0 *)(((char *)(v13)) + (v15 << 4))), v18->f0x8_64, 0, 2);
    continue_b25:
        v15 = v15 + 1;
    } while (v15 != 9);
    v29 = 0;
    do {
        v30 = v29 << 4;
        *(uint32_u *)(self->f0x380_64 + v30 + 4) = 0;
        v31 = (uint32_t)sub_140d9cba0(((struct s_1401a1b00_34 *)(self->f0x270_64)), (uint32_t)v29);
        if (v31 == 0) goto continue_b37;
        v32 = 0;
        do {
            v33 = self->f0x380_64 + v30;
            v34 = (void *)(v33 + 4);
            v35 = *(uint32_u *)v34;
            if (v35 != *(uint32_u *)v33) {
                v36 = v35;
                v37 = *(ptr_u *)(v33 + 8);
            } else {
                v38 = (v35 < 2 ? 1 : v35 >> 1) + v35;
                v37 = (void *)sub_144d9c140(4, (uint64_t)v38 << 2);
                v39 = *(uint32_u *)v34;
                if (__builtin_expect(!!(v39 != 0), 0)) {
                    memcpy(v37, ((void *)(*(uint64_u *)(v33 + 8))), (uint64_t)v39 << 2);
                }
                v40 = (void *)(v33 + 8);
                v41 = *(uint64_u *)v40;
                if (__builtin_expect(!!(v41 != 0), 0)) {
                    sub_144d9c130(v41);
                }
                *(ptr_u *)v40 = v37;
                *(uint32_u *)v33 = v38;
                v36 = *(uint32_u *)v34;
            }
            *(uint32_u *)v34 = v36 + 1;
            *(uint32_u *)(((char *)(v37)) + ((uint64_t)(uint32_t)v36 << 2)) = v32;
            v42 = v32 + 1;
            v32 = v42;
        } while (v31 != v32);
    continue_b37:
        sub_145716020(self, (uint32_t)v29);
        v29 = v29 + 1;
    } while (v29 != 9);
    return self;
}

int8_t sub_140d9cb10(struct s_140d9cb10_0 *a1, int32_t a2)
{
    uint16_t v1;
    void *v2, *v7, *v11, *v13;
    uint64_t v3, v4, v8, v9, v10;
    uint8_t v5;
    bool v6;
    int32_t v12;

    v1 = a1->f0x10_16;
    if (__builtin_expect(!!(a1->f0x0_8 == 0), 0)) {
        if (v1 == 0) {
            return 0;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 24 - 24;
        v4 = 0;
        v5 = (uint64_t)v1 * 3;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(v2)) + v4) == (uint32_t)a2;
            v5 = v6;
            if (v6) {
                return v5;
            }
            if (v3 != v4) {
                v4 = v4 + 24;
            } else {
                break;
            }
        }
        return v5;
    }
    if (v1 == 0) {
        return 0;
    }
    v7 = (void *)a1->f0x8_64;
    v8 = v1;
    v9 = (uint64_t)v7;
    do {
        v10 = v8 >> 1;
        v11 = (void *)(v9 + ((v10 + (v8 & 0xfffffffffffffffe)) << 3));
        v12 = *(uint32_u *)v11;
        v8 = v12 >= a2 ? v10 : ~v10 + v8;
        v9 = v12 < a2 ? (uint64_t)v11 + 24 : v9;
    } while ((int64_t)v8 > 0);
    v13 = ((char *)(v7)) + (uint64_t)v1 * 24;
    if (v9 != (uint64_t)v13) {
        if (*(uint32_u *)v9 == (uint32_t)a2) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_140d9cba0(struct s_140d9cba0_0 *a1, int32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_140d9cba0_32 *v3;
    void *v5;
    int32_t v6;

    if (a2 == 0) {
        return 0;
    }
    if ((uint8_t)sub_140d9cb10(((struct s_140bb2c30_34 *)(((char *)((void *)a1)) + 136)), (uint32_t)a2) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x98_16;
        v3 = (struct s_140d9cba0_32 *)a1->f0x90_64;
        do {
            v4 = v2 >> 1;
            v5 = ((char *)((void *)v3)) + ((v4 + (v2 & 0xfffffffffffffffe)) << 3);
            v6 = *(uint32_u *)v5;
            v2 = v6 >= a2 ? v4 : ~v4 + v2;
            v3 = (struct s_140d9cba0_32 *)(v6 < a2 ? (uint64_t)v5 + 24 : (uint64_t)v3);
        } while ((int64_t)v2 > 0);
        v1 = v3->f0x14_32;
    }
    return v1;
}

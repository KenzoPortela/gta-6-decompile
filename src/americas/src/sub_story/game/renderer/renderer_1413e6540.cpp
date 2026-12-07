#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dd7c0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/scene/scene_140c17f80.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca7b30.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_140e76030.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c3040.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e70d0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145426b00.h"

void class_1463c0040::sub_1413e6540(struct s_1400016d0_33 *a2, struct s_1413e6540_2 *a3)
{
    uint32_t v1, v9;
    uint64_t v2, v3, v10, v11;
    struct s_1413e6540_33 *v4;
    void *v5;
    v256_t v6, v7;
    struct s_1413e6540_32 *v8;
    float v12;
    uint8_t local_38[20];

    if (a3->f0x3f_8 == 1) {
        this->f0x5a6_8 = this->f0x5a6_8 | 0x20;
    }
    v1 = this->f0x460_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = sub_1413e70d0(a2, ((struct s_1401f16c0_34 *)(a3->f0x10_64)), ((char *)((void *)this)) + 1480, 0, a3->f0x20_64, a3->f0x40_8, 0);
        this->f0x460_32 = v2;
    } else {
        v2 = v1;
    }
    *(uint64_u *)local_38 = 0xffffffffffffffff;
    *(uint32_u *)&local_38[8] = this->f0x464_32;
    *(uint32_u *)&local_38[12] = v2;
    *(uint32_u *)&local_38[16] = a3->f0x48_32;
    sub_1411c3040(this, a2, ((struct s_1401f16c0_34 *)(a3->f0x10_64)), a3->f0x20_64, ((uint64_t)(local_38)));
    v3 = a3->f0x10_64;
    if (v3 != 0) {
        this->f0x18_64 = v3;
    }
    v4 = (struct s_1413e6540_33 *)a3->f0x18_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = ((char *)((void *)this)) + 48;
        if (v5 == v4) {
            v6 = *(v256_u *)(((char *)((void *)v4)) + 8);
            *(v256_u *)(((char *)((void *)this)) + 84) = *(v256_u *)(((char *)((void *)v4)) + 36);
            *(v256_u *)(((char *)((void *)this)) + 56) = v6;
        } else {
            sub_145302dc0(v5, ((struct s_1400016d0_33 *)(v4->f0x0_64)));
            v7 = *(v256_u *)(((char *)((void *)v4)) + 8);
            *(v256_u *)(((char *)((void *)this)) + 84) = *(v256_u *)(((char *)((void *)v4)) + 36);
            *(v256_u *)(((char *)((void *)this)) + 56) = v7;
            sub_145302dc0(((char *)((void *)this)) + 120, ((struct s_1400016d0_33 *)(v4->f0x48_64)));
        }
        *(uint128_t *)(((char *)((void *)this)) + 128) = *(uint128_t *)(((char *)((void *)v4)) + 80);
    }
    if (this->f0x5b0_64 == 0) {
        v8 = (struct s_1413e6540_32 *)a3->f0x10_64;
        if (v8 != NULL && a3->f0x20_64 == 0) {
            v9 = a3->f0x4_32;
            v10 = a3->f0x28_64;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                v11 = sub_1413e67f0(a2, v9, v10, 0, 0);
            } else {
                v11 = ((uint64_t)(sub_1413e6730(a2, v8->f0x48_32, v8->f0x190_32, ((void *)(v10)), 0, 0)));
            }
            this->f0x5b0_64 = v11;
        }
    }
    if (a3->f0x3e_8 == 1) {
        this->f0x5a6_8 = this->f0x5a6_8 | 0x10;
    }
    v12 = a3->f0x44_f32;
    if (v12 >= 0.0f) {
        this->f0x5a0_f32 = v12;
    }
    if (a3->f0x3d_8 != 1) {
        return;
    }
    this->sub_1413e6870(a2, (__clobbered_r8 & 0xffffffffffffff00) | a3->f0x3c_8); return;
}

void *sub_1413e6730(struct s_140ca7b30_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint32_t local_2c;

    v1 = a5;
    v2 = a6;
    sub_1413e6780(&local_2c, a2, a3);
    return (void *)sub_1413e67f0(a1, local_2c, ((uint64_t)(a4)), v1, v2);
}

void sub_1413e6780(void *a1, uint32_t a2, uint64_t a3)
{
    uint16_t v1;
    struct s_1413e6780_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7, v8;

    if ((uint32_t)a3 != 0) {
        *(uint32_u *)a1 = a3;
        return;
    }
    v1 = *(uint16_u *)&g_14929bba8;
    if (v1 == 0) {
        a3 = 0;
        *(uint32_u *)a1 = a3;
        return;
    }
    v2 = ((struct s_1413e6780_32 *)(*(ptr_u *)&g_14929bba0));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + v5 * 72;
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_1413e6780_32 *)(v7 < a2 ? (uint64_t)v6 + 72 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 72 && v4->f0x0_32 == a2) {
        v8 = v4->f0x3c_32;
        if (v8 != 0) {
            a3 = v8;
            *(uint32_u *)a1 = a3;
            return;
        }
    }
    a3 = 0;
    *(uint32_u *)a1 = a3;
    return;
}

uint64_t sub_1413e67f0(struct s_140ca7b30_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4, uint64_t a5)
{
    uint16_t v1;
    struct s_140ca7b30_1 *v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_1476138d0;
    if (v1 == 0) {
        v2 = NULL;
        return sub_140ca7b30(a1, v2, a3, a4, a5);
    }
    v3 = *(ptr_u *)&g_1476138c8;
    v4 = v1;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = v8 < a2 ? (uint64_t)v7 + 24 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + (uint64_t)v1 * 24 && *(uint32_u *)v5 == a2) {
        v2 = (struct s_140ca7b30_1 *)(v5 + 8);
        return sub_140ca7b30(a1, v2, a3, a4, a5);
    }
    v2 = NULL;
    return sub_140ca7b30(a1, v2, a3, a4, a5);
}

void class_1463c0040::sub_1413e6870(struct s_1400016d0_33 *a2, uint32_t a3)
{
    struct s_1413e6870_32 *v1;
    int64_t v2;
    uint32_t v3, v7, v10, v11, v12, v16, v17, v20, v21, v24, v25;
    void *v4, *v13, *v19;
    struct class_1463c0030 *v5;
    uint64_t v6;
    struct s_141316530_1 *v8;
    struct s_1413e6870_36 *v9;
    struct s_141315a90_1 *v14;
    struct s_1413e6870_34 *v15;
    struct s_1413e6870_33 *v18;
    struct s_1424bd230_3 *v22;
    struct s_1413e6870_35 *v23;

    v1 = (struct s_1413e6870_32 *)this->f0x18_64;
    v2 = sub_140c17f80(this, a2);
    v3 = this->f0x90_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)this)) + 1152)), v3, (uint32_t)v2, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
    }
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x77b14c55)   != 0) {
        sub_1413e6ac0(((struct class_14651fb48 *)(((char *)((void *)this)) + 1128)), a2, v1, ((struct s_140dcfda0_33 *)(((char *)((void *)this)) + 1480)), this->f0x460_32, (uint32_t)v2, (uint8_t)a3);
    }
    v4 = (void *)v1->f0x1c0_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = ((struct class_1463c0030 *)(*(ptr_u *)&g_148efed98));
        v6 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v5->f0x10_64)), v5->f0x18_16, *(uint32_u *)v4)));
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v7 = this->f0x5a8_32;
            if (v7 == 0x1ffff) {
                v8 = NULL;
            } else {
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v10 = v7 & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v9->f0x30_32) != 0) {
                    v8 = NULL;
                } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                    v8 = NULL;
                } else {
                    v8 = (struct s_141316530_1 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
                }
            }
            v6 = ((uint64_t)(sub_141316530(a2, v8, 0)));
            if (v6 == 0) goto L_b5;
        }
        v12 = this->f0x5a8_32;
        v13 = ((char *)((void *)this)) + 176;
        if (v12 == 0x1ffff) {
            v14 = NULL;
        } else {
            v15 = ((struct s_1413e6870_34 *)(*(ptr_u *)&g_14abbe2e8));
            v16 = v12 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v15->f0x30_32) != 0) {
                v14 = NULL;
            } else if ((v17 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                v14 = NULL;
            } else {
                v14 = (struct s_141315a90_1 *)(v16 * v15->f0x8_32 + v15->f0x0_64);
            }
        }
        sub_141315910(((struct s_14034fa30_0 *)(v13)), ((void *)(v6)), a2, v14, 2);
        sub_141316870(((struct s_14034fa30_0 *)(v13)), 0);
    }
L_b5:
    v18 = (struct s_1413e6870_33 *)this->f0x5b0_64;
    if (__builtin_expect(!!(v18 == NULL || v18->f0x18_16 == 0), 1)) {
        return;
    }
    v19 = ((char *)((void *)this)) + 1128;
    sub_140e76030(((struct class_14651fb48 *)(v19)));
    v20 = this->f0x20_32;
    v21 = this->f0x5a8_32;
    if (v21 == 0x1ffff) {
        v22 = NULL;
    } else {
        v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v24 = v21 & 0x1ffff;
        v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
        if ((~v25 & v23->f0x30_32) != 0) {
            v22 = NULL;
        } else if ((v25 & 0x7fe0000) != (v21 & 0xfffe0000)) {
            v22 = NULL;
        } else {
            v22 = (struct s_1424bd230_3 *)(v24 * v23->f0x8_32 + v23->f0x0_64);
        }
    }
    sub_1424bd230(((struct class_14651fb48 *)(v19)), a2, ((struct s_1413e6870_33 *)(this->f0x5b0_64)), v22, ((uint64_t)(v1)), v20);
    return;
}

void sub_1413e6ac0(struct s_1413e6b00_0 *a1, struct s_1413e6b00_1 *a2, struct s_1413e6b00_2 *a3, struct s_145426b00_1 *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    sub_1413e6b00(a1, a2, a3, a4, a6, (a5 == 2) | a7, 0);
    return;
}

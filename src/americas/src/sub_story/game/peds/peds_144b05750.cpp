#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144b05750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/peds/peds_14213e740.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"

uint128_t sub_144b05750(uint128_t a1)
{
    return v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) != 0.0f), 0, 32), a1, (uint128_t)*(uint32_u *)&g_14a94ba10);
}

void sub_144b05770(struct class_1466d3ea0 *a1, float a2)
{
    a1->f0x264_32 = as_u32(a2);
    sub_144b05780(a1); return;
}

void sub_144b05780(struct class_1466d3ea0 *a1)
{
    struct s_144b05780_32 *v1;
    uint128_t v2;

    v1 = (struct s_144b05780_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v1->f0xd0_32 & 0x7ff) == 1) {
            v2 = sub_144b05750(a1->f0x264_32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            sub_140e28390(v1, ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) == 1000.0f), 0, 32) & (insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f <= as_f32((uint32_t)v2)), 0, 32) & insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v2)), 0, 32)), 4); return;
        }
    }
    return;
}

void sub_144b05810(void *a1, void *a2)
{
    *(v256_u *)(((char *)(a1)) + 536) = *(v256_u *)a2;
    return;
}

struct class_1466d3ea0 *class_1466d3ea0::vf4()
{
    struct s_144b05820_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13, v18, v19, v20, v23;
    bool v6, v21;
    uint32_t v7, v11, v12, v15, v16, v22, v27;
    void *v9, *v24, *v25, *v26;
    struct class_1466d3ea0 *v10;
    struct s_144b05820_33 *v14;
    struct s_14213e740_1 *v17;
    uint128_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    if (this->f0x130_8 == 0) {
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v2 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 != v5) {
                v2 = v6 ? v2 : v5;
            } else {
                break;
            }
        }
        v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v8 = v1->f0x28_64 + v3;
        *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
        v9 = (void *)v1->f0x0_64;
        if (v9 == NULL) {
            __trap("bp");
        }
        v10 = ((struct class_1466d3ea0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v10);
        }
        v11 = this->f0x148_32;
        v12 = this->f0x280_32;
        v13 = (uint64_t)v11 & 0x1ffff;
        if (__builtin_expect(!!(v13 != 0x1ffff), 1)) {
            v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v14 != NULL) {
                v15 = v14->f0x30_32;
                v16 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                v17 = (struct s_14213e740_1 *)((((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0);
                goto L_b15;
            }
        }
        v17 = NULL;
    L_b15:
        ((struct class_1466d3ea0 *)(v10))->ctor(v17, v12);
    } else {
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v2 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v18 = (uint64_t)(uint32_t)v2 << 2;
            v19 = (*(uint32_u *)(v1->f0x28_64 + v18) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v20 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v19);
            v21 = v2 == v20;
            if (v2 != v20) {
                v2 = v21 ? v2 : v20;
            } else {
                break;
            }
        }
        v22 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v23 = v1->f0x28_64 + v18;
        *(uint32_u *)v23 = *(uint32_u *)v23 | v1->f0x30_32;
        v24 = (void *)v1->f0x0_64;
        if (v24 == NULL) {
            __trap("bp");
        }
        v10 = ((struct class_1466d3ea0 *)(((char *)(v24)) + v1->f0x8_32 * (uint32_t)v2));
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v10);
        }
        local_28 = *(uint128_t *)(((char *)((void *)this)) + 288);
        ((struct class_1466d3ea0 *)(v10))->ctor_2(&local_28);
    }
    if ((this->f0x280_8 & 0x20) == 0) {
        sub_144b05770(v10, this->f0x264_32);
        return (struct class_1466d3ea0 *)v10;
    }
    v25 = ((char *)((void *)v10)) + 352;
    v26 = ((char *)((void *)this)) + 352;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v25, *(uint128_u *)v26)) & 7) != 0) {
        *(uint128_t *)v25 = *(uint128_t *)v26;
    }
    v27 = v10->f0x280_32;
    if (((uint8_t)v27 & 0x20) == 0) {
        v10->f0x280_32 = v27 | 0x20;
    }
    sub_144b05770(v10, this->f0x264_32);
    return (struct class_1466d3ea0 *)v10;
}

void sub_144b05a30(struct class_1466d3ea0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_144f8be40(a2, 0, 0) == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 7); return;
    }
    return;
}

struct class_1466d3ea0 *class_1466d3ea0::ctor_2(void *a2)
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466d3ea0_vtbl *)((void *)&g_1466d3ea0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    this->f0x148_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 332) = v256(0, 0, 0, 0);
    this->f0x16c_32 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 368)));
    this->f0x180_8 = 1;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 392)))->ctor_5();
    this->f0x218_64 = 0;
    this->f0x228_64 = 0;
    this->f0x134_32 = 0;
    this->f0x130_8 = 0;
    v1 = ((char *)((void *)this)) + 288;
    *(uint128_t *)v1 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 568) = 0;
    this->f0x248_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 605) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    this->f0x280_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 648) = 0;
    this->f0x298_16 = 0;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    this->f0x130_8 = 1;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x8e;
    if ((*(uint8_t *)&g_14a955021 & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955020, 0x4000);
    }
    if ((*(uint8_t *)&g_14a9550a1 & 0x40) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550a0, 0x4000);
    }
    this->f0x134_32 = *(uint32_u *)&g_14abbef40;
    return this;
}

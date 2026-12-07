#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14480c770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/physics/physics_1402c15c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/physics/physics_1409e33a0.h"
#include "americas/src/sub_story/game/audio/audio_140a31310.h"
#include "americas/src/sub_story/game/animation/animation_140f5b560.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0aa0.h"
#include "americas/src/sub_story/game/physics/physics_1448088c0.h"
#include "americas/src/sub_story/game/peds/peds_1448089d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_14512ae40.h"
#include "americas/src/sub_story/game/network/network_14522d750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14667f2a0 *class_14667f2a0::ctor(void *a2)
{
    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor(a2);
    this->vt = ((struct class_14667f2a0_vtbl *)((void *)&g_14667f2a0));
    sub_14480c7b0(((struct s_14002aae0_0 *)(((char *)((void *)this)) + 48)), a2);
    return this;
}

struct s_14480c7b0_0 *sub_14480c7b0(struct s_14480c7b0_0 *a1, void *a2)
{
    uint64_t v1, v2;

    sub_140038160(((void *)(*(uint64_u *)a2)), a1);
    if (a1->f0x8_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_14480c810(((void *)(a1->f0x0_64 + v1)), ((void *)(*(uint64_u *)a2)));
            v2 = v2 + 1;
            v1 = v1 + 24;
        } while (v2 < a1->f0x8_16);
    }
    return a1;
}

void *sub_14480c810(void *a1, void *a2)
{
    sub_140038160(a2, a1);
    return a1;
}

struct class_14667f2a0 *class_14667f2a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void class_14667f2a0::vf1()
{
    this->f0x20_32 = 0;
    this->f0x24_8 = 0;
    sub_14480d870(((struct s_141cc0aa0_0 *)(((char *)((void *)this)) + 48))); return;
}

int8_t class_14667f2a0::vf2()
{
    return this->f0x24_8;
}

int32_t class_14667f2a0::vf4()
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4, v5;

    v1 = this->f0x20_8;
    v2 = this->f0x24_8;
    if (v2 >= 2) {
        v3 = (uint64_t)v2 - 1;
        v4 = 0;
        do {
            v5 = v4 + 1;
            v1 = v1 * *(uint8_t *)(((char *)((void *)this)) + v4 + 33);
            v4 = v5;
        } while (v3 != v4);
    }
    return v1;
}

int32_t class_14667f2a0::vf5(struct s_140001140_32 *a2, struct s_140004ce0_1 *a3)
{
    uint64_t v1, v2, v3, v4, v6, v7;
    uint128_t v5;
    uint32_t v8;
    void *v9;
    uint8_t local_88[32];
    uint8_t local_68[16];
    uint8_t local_50[16];

    sub_140a31310(((struct s_1400f9e50_32 *)(local_68)));
    v1 = this->vt->vf2__purecall(this);
    sub_140f5bb20(((struct s_1400f9e50_32 *)(local_68)), (uint32_t)v1);
    if (*(uint32_u *)&local_68[4] == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(this->f0x10_64, this->f0x18_16, a2->f0x8_64, (uint32_t)v3,   &v5);
            v6 = v3 + 1;
            *(uint32_u *)(*(uint64_u *)&local_68[8] + v4) = v5;
            v7 = (uint64_t)local_88 + (v3 >> 5 << 2) + 48;
            v2 = *(uint32_u *)&local_68[4];
            *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
            v3 = v6;
            v4 = v4 + 16;
        } while (v3 < v2);
    }
    if ((uint32_t)sub_1404e8550(this->f0x38_16) == 0) {
        v8 = (uint32_t)sub_14480cf60(this, ((struct s_140001140_32 *)(local_68)), a3);
    } else {
        v9 = ((char *)((void *)this)) + 48;
        sub_14480d6d0(((struct s_1400f9e50_32 *)(local_50)), (uint32_t)v2);
        sub_14480d740(((struct s_140040120_33 *)(v9)), ((struct s_140001140_32 *)(local_68)), ((struct s_140001140_32 *)(local_50)));
        v8 = (uint32_t)sub_14480cf60(this, ((struct s_140001140_32 *)(local_50)), a3);
        *(uint32_u *)&local_50[4] = 0;
        sub_144f5d9a0(((void *)(*(uint64_u *)&local_50[8])));
        *(uint64_u *)&local_50[8] = 0;
        *(uint32_u *)local_50 = 0;
        sub_144f5d9a0(0);
    }
    *(uint32_u *)&local_68[4] = 0;
    sub_144f5d9a0(((void *)(*(uint64_u *)&local_68[8])));
    *(uint64_u *)&local_68[8] = 0;
    *(uint32_u *)local_68 = 0;
    sub_144f5d9a0(0);
    return v8;
}

float class_14667f2a0::vf6(struct s_140001140_32 *a2, struct s_140001140_32 *a3)
{
    uint8_t v1;
    uint32_t v2, v6, v9, v11, v15;
    uint16_t v3;
    void *v4, *v5, *v10;
    float v7, v13;
    uint128_t v8, v12, v14;

    v1 = this->f0x24_8;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v4 = (void *)this->f0x10_64;
        v3 = this->f0x18_16;
        v5 = (void *)a2->f0x8_64;
        if (a3 == NULL) {
            v6 = 0;
            v7 = 0.0f;
            for (;;) {
                ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v4, v3, v5, v6,   &v8);
                v9 = v6 + 1;
                v7 = f32_max_x86(-1.0f + as_f32((uint32_t)v8), 0.0f) + (f32_max_x86(as_f32((uint32_t)v8 ^ 0x80000000), 0.0f) + v7);
                if (v1 == v9) {
                    return v7;
                }
                v6 = v9;
            }
        }
        v10 = (void *)a3->f0x8_64;
        v11 = 0;
        v2 = 0;
        do {
            ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v4, v3, v5, v11,   &v12);
            v13 = f32_max_x86(-1.0f + as_f32((uint32_t)v12), 0.0f) + f32_max_x86(as_f32((uint32_t)v12 ^ 0x80000000), 0.0f);
            ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v4, v3, v10, v11,   &v14);
            v2 = as_u32(f32_fma(v13, as_f32((uint32_t)v14), as_f32(v2)));
            v15 = v11 + 1;
            v11 = v15;
        } while (v1 != v11);
    }
    return as_f32(v2);
}

int32_t class_14667f2a0::vf7()
{
    uint64_t v1;
    void *v2;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = sub_144809100(this);
    v2 = ((char *)((void *)this)) + 32;
    local_24 = v1;
    local_20 = 4;
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(v2)), 1);
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 33)), 1);
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 34)), 1);
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 35)), 1);
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 36)), 1);
    local_1c = (uint32_t)sub_14480ce40(((struct s_14002aae0_0 *)(((char *)((void *)this)) + 48)));
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(&local_1c)), 4);
    return local_24;
}

int32_t class_14667f2a0::vf8()
{
    return (uint32_t)1 << (this->f0x24_8 & 0x1f);
}

void class_14667f2a0__vf10(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0x3f800000;
    return;
}

struct class_14667f2a0 *class_14667f2a0::vf11()
{
    struct class_14667f2a0 *v1;

    v1 = (struct class_14667f2a0 *)sub_144f97130(72);
    if (v1 != NULL) {
        ((struct class_14667f2a0 *)(v1))->ctor_2(this);
    }
    return v1;
}

uint64_t class_14667f2a0__vf12(void)
{
    return (uint64_t)&g_149e4f7b0;
}

struct class_14667f2a0 *class_14667f2a0::ctor_2(struct class_14667f2a0 *a2)
{
    int16_t v1, v2, v3, v9, v14, v17, v18, v19, v20;
    struct s_14480cc50_32 *v4, *v11;
    uint64_t v5, v6, v8, v10, v12, v21, v22, v24, v25;
    void *v7, *v13, *v16, *v23;
    struct s_14480cc50_33 *v15, *v26;

    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_2(((struct class_14667f1c0 *)(a2)));
    this->vt = ((struct class_14667f2a0_vtbl *)((void *)&g_14667f2a0));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)this)) + 48)));
    this->f0x20_8 = a2->f0x20_8;
    this->f0x21_8 = a2->f0x21_8;
    this->f0x22_8 = a2->f0x22_8;
    this->f0x23_8 = a2->f0x23_8;
    this->f0x24_8 = a2->f0x24_8;
    if ((void *)this == a2) {
        this->f0x40_64 = a2->f0x40_64;
        return this;
    }
    v1 = a2->f0x38_16;
    if (this->f0x38_16 == v1) {
        v2 = v1;
    } else {
        v3 = this->f0x3a_16;
        if (v3 != 0) {
            v4 = (struct s_14480cc50_32 *)this->f0x30_64;
            v5 = (uint64_t)((uint32_t)v3 << 3) * 3;
            v6 = 0;
            do {
                v7 = ((char *)((void *)v4)) + v6;
                if (*(uint16_u *)(((char *)(v7)) + 10) == 0) goto continue_b7;
                v8 = *(uint64_u *)v7;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            continue_b7:
                v6 = v6 + 24;
            } while (v5 != v6);
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
        }
        v2 = a2->f0x38_16;
    }
    v9 = this->f0x38_16;
    if (v9 != v2) {
        this->f0x38_16 = v2;
        this->f0x3a_16 = v2;
        if (v2 == 0) {
            this->f0x30_64 = 0;
            this->f0x40_64 = a2->f0x40_64;
            return this;
        }
        v10 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v11 = (struct s_14480cc50_32 *)sub_144d9c140(8, v10);
        v12 = 0;
        do {
            v13 = ((char *)((void *)v11)) + v12;
            if (v13 != NULL) {
                sub_14055fef0(((struct s_14002aae0_0 *)(v13)));
            }
            v12 = v12 + 24;
        } while (v10 != v12);
        this->f0x30_64 = (uint64_t)v11;
        v14 = this->f0x38_16;
    } else {
        v14 = v9;
        v11 = (struct s_14480cc50_32 *)this->f0x30_64;
    }
    if (v14 == 0) {
        this->f0x40_64 = a2->f0x40_64;
        return this;
    }
    v15 = (struct s_14480cc50_33 *)a2->f0x30_64;
    v16 = ((char *)((void *)v15)) + (uint64_t)v14 * 24;
    do {
        if ((void *)v11 == v15) goto continue_b35;
        v18 = v15->f0x8_16;
        v17 = v11->f0x8_16;
        if (__builtin_expect(!!(v17 == v18 || v11->f0xa_16 == 0), 0)) {
            v19 = v17;
            v20 = v18;
        } else {
            v21 = v11->f0x0_64;
            if (v21 == 0) {
                v19 = v17;
                v20 = v18;
            } else {
                sub_144d9c130(v21);
                v19 = v11->f0x8_16;
                v20 = v15->f0x8_16;
            }
        }
        if (v19 != v20) {
            v11->f0x8_16 = v20;
            v11->f0xa_16 = v20;
            if (v20 == 0) {
                v11->f0x0_64 = 0;
                goto continue_b35;
            }
            v22 = sub_144d9c140(4, (uint32_t)v20 << 4);
            v11->f0x0_64 = v22;
            v20 = v11->f0x8_16;
        } else {
            v22 = v11->f0x0_64;
        }
        if (v20 == 0) goto continue_b35;
        v23 = (void *)v15->f0x0_64;
        v24 = (uint32_t)v20 << 4;
        v25 = 0;
        do {
            *(uint128_u *)(v22 + v25) = *(uint128_u *)(((char *)(v23)) + v25);
            v25 = v25 + 16;
        } while (v24 != v25);
    continue_b35:
        v26 = ((struct s_14480cc50_32 *)(((char *)((void *)v15)) + 24));
        v11->f0x10_64 = v15->f0x10_64;
        v11 = ((struct s_14480cc50_32 *)(((char *)((void *)v11)) + 24));
        v15 = v26;
    } while (v15 != v16);
    this->f0x40_64 = a2->f0x40_64;
    return this;
}

int32_t sub_14480ce40(struct s_14480ce40_0 *a1)
{
    uint64_t v1;
    int64_t v2;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    local_34 = 0;
    local_30 = a1->f0x8_16;
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_30)), 4);
    if ((int32_t)local_30 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            local_2c = (uint32_t)sub_14480ced0(((struct s_140038110_0 *)(a1->f0x0_64 + v1)));
            sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_2c)), 4);
            v2 = v2 + 1;
            v1 = v1 + 24;
        } while (v2 < (int32_t)local_30);
    }
    return local_34;
}

int32_t sub_14480ced0(struct s_14480ced0_0 *a1)
{
    uint64_t v1;
    int64_t v2;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    local_34 = 0;
    local_30 = a1->f0x8_16;
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_30)), 4);
    if ((int32_t)local_30 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            local_2c = (uint32_t)sub_1448091b0(((struct s_1453de3f0_1 *)(a1->f0x0_64 + v1)));
            sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_2c)), 4);
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < (int32_t)local_30);
    }
    return local_34;
}

int8_t sub_14480cf60(struct class_14667f2a0 *a1, struct s_14480cf60_1 *a2, struct s_14480cf60_2 *a3)
{
    uint8_t v1;
    uint64_t v2, v8, v10;
    void *v3, *v12;
    int32_t v4, v7;
    float v5, v6, v9, v14;
    uint32_t v11, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36;
    uint128_t v37, v38;
    uint8_t local_78[80];

    sub_14522d970(((void *)(a3->f0x0_64)), a3->f0x8_32);
    v1 = a1->f0x24_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = (void *)a2->f0x8_64;
    do {
        v4 = (uint32_t)*(uint8_t *)(((char *)((void *)a1)) + v2 + 32) - 1;
        v5 = (float)v4 * *(float_u *)v3;
        v6 = f32_round_floor(v5);
        v7 = f32_to_i32_trunc(v6);
        if (v7 < 0) {
            *(uint64_u *)(local_78 + (v2 << 3) + 48) = 0;
        } else {
            if (v4 > v7) {
                v8 = (uint64_t)local_78 + (v2 << 3);
                *(uint32_u *)(v8 + 48) = v7;
                *(uint32_u *)(v8 + 52) = v7 + 1;
                v9 = v5 - v6;
                goto continue_b8;
            }
            v10 = (uint64_t)local_78 + (v2 << 3);
            *(uint32_u *)(v10 + 48) = v4;
            *(uint32_u *)(v10 + 52) = v4;
        }
        v9 = 1.0f;
    continue_b8:
        *(float_u *)(local_78 + (v2 << 2) + 32) = v9;
        v2 = v2 + 1;
        v3 = ((char *)(v3)) + 16;
    } while (v1 != v2);
    v11 = (uint32_t)v1 - 1;
    if (v11 > 3) {
        return 0;
    }
    switch ((uint64_t)v11) {
    case 0:
        v12 = (void *)a3->f0x0_64;
        *(float_u *)(((char *)(v12)) + ((uint64_t)*(uint32_u *)&local_78[48] << 2)) = 1.0f - *(float_u *)&local_78[32];
        v13 = *(uint32_u *)&local_78[52];
        v14 = *(float_u *)&local_78[32];
        *(float_u *)(((char *)(v12)) + ((uint64_t)v13 << 2)) = v14;
        return 1;
    case 1:
        v15 = *(uint32_u *)&local_78[48];
        v16 = *(uint32_u *)&local_78[56];
        v12 = (void *)a3->f0x0_64;
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x21_8 * v15 + v16) << 2)) = (1.0f - *(float_u *)&local_78[36]) * (1.0f - *(float_u *)&local_78[32]);
        v17 = *(uint32_u *)&local_78[60];
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x21_8 * v15 + v17) << 2)) = (1.0f - *(float_u *)&local_78[32]) * *(float_u *)&local_78[36];
        v18 = *(uint32_u *)&local_78[52];
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x21_8 * v18 + v16) << 2)) = (1.0f - *(float_u *)&local_78[36]) * *(float_u *)&local_78[32];
        v19 = a1->f0x21_8 * v18;
        v20 = v17;
        v14 = *(float_u *)&local_78[36] * *(float_u *)&local_78[32];
        v13 = v19 + v20;
        *(float_u *)(((char *)(v12)) + ((uint64_t)v13 << 2)) = v14;
        return 1;
    case 2:
        v21 = *(uint32_u *)&local_78[48];
        v22 = *(uint32_u *)&local_78[56];
        v23 = *(uint32_u *)&local_78[64];
        v12 = (void *)a3->f0x0_64;
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x22_8 * (a1->f0x21_8 * v21 + v22) + v23) << 2)) = (1.0f - *(float_u *)&local_78[36]) * (1.0f - *(float_u *)&local_78[32]) * (1.0f - *(float_u *)&local_78[40]);
        v24 = *(uint32_u *)&local_78[68];
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x22_8 * (a1->f0x21_8 * v21 + v22) + v24) << 2)) = (1.0f - *(float_u *)&local_78[36]) * (1.0f - *(float_u *)&local_78[32]) * *(float_u *)&local_78[40];
        v25 = *(uint32_u *)&local_78[60];
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x22_8 * (a1->f0x21_8 * v21 + v25) + v23) << 2)) = (1.0f - *(float_u *)&local_78[32]) * *(float_u *)&local_78[36] * (1.0f - *(float_u *)&local_78[40]);
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x22_8 * (a1->f0x21_8 * v21 + v25) + v24) << 2)) = (1.0f - *(float_u *)&local_78[32]) * *(float_u *)&local_78[36] * *(float_u *)&local_78[40];
        v26 = *(uint32_u *)&local_78[52];
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x22_8 * (a1->f0x21_8 * v26 + v22) + v23) << 2)) = (1.0f - *(float_u *)&local_78[36]) * *(float_u *)&local_78[32] * (1.0f - *(float_u *)&local_78[40]);
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x22_8 * (a1->f0x21_8 * v26 + v22) + v24) << 2)) = (1.0f - *(float_u *)&local_78[36]) * *(float_u *)&local_78[32] * *(float_u *)&local_78[40];
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x22_8 * (a1->f0x21_8 * v26 + v25) + v23) << 2)) = *(float_u *)&local_78[36] * *(float_u *)&local_78[32] * (1.0f - *(float_u *)&local_78[40]);
        v27 = a1->f0x22_8;
        v28 = a1->f0x21_8 * v26 + v25;
        v20 = v24;
        v14 = *(float_u *)&local_78[36] * *(float_u *)&local_78[32] * *(float_u *)&local_78[40];
        break;
    case 3:
        v29 = *(uint32_u *)&local_78[48];
        v30 = *(uint32_u *)&local_78[56];
        v31 = *(uint32_u *)&local_78[64];
        v12 = (void *)a3->f0x0_64;
        v32 = *(uint32_u *)&local_78[72];
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x23_8 * (a1->f0x22_8 * (a1->f0x21_8 * v29 + v30) + v31) + v32) << 2)) = (1.0f - *(float_u *)&local_78[36]) * (1.0f - *(float_u *)&local_78[32]) * ((1.0f - *(float_u *)&local_78[40]) * (1.0f - *(float_u *)&local_78[44]));
        v33 = *(uint32_u *)&local_78[76];
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x23_8 * (a1->f0x22_8 * (a1->f0x21_8 * v29 + v30) + v31) + v33) << 2)) = (1.0f - *(float_u *)&local_78[36]) * (1.0f - *(float_u *)&local_78[32]) * (1.0f - *(float_u *)&local_78[40]) * *(float_u *)&local_78[44];
        v34 = *(uint32_u *)&local_78[68];
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x23_8 * (a1->f0x22_8 * (a1->f0x21_8 * v29 + v30) + v34) + v32) << 2)) = (1.0f - *(float_u *)&local_78[36]) * (1.0f - *(float_u *)&local_78[32]) * *(float_u *)&local_78[40] * (1.0f - *(float_u *)&local_78[44]);
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x23_8 * (a1->f0x22_8 * (a1->f0x21_8 * v29 + v30) + v34) + v33) << 2)) = (1.0f - *(float_u *)&local_78[36]) * (1.0f - *(float_u *)&local_78[32]) * *(float_u *)&local_78[40] * *(float_u *)&local_78[44];
        v35 = *(uint32_u *)&local_78[60];
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x23_8 * (a1->f0x22_8 * (a1->f0x21_8 * v29 + v35) + v31) + v32) << 2)) = (1.0f - *(float_u *)&local_78[32]) * *(float_u *)&local_78[36] * ((1.0f - *(float_u *)&local_78[40]) * (1.0f - *(float_u *)&local_78[44]));
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x23_8 * (a1->f0x22_8 * (a1->f0x21_8 * v29 + v35) + v31) + v33) << 2)) = (1.0f - *(float_u *)&local_78[32]) * *(float_u *)&local_78[36] * (1.0f - *(float_u *)&local_78[40]) * *(float_u *)&local_78[44];
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x23_8 * (a1->f0x22_8 * (a1->f0x21_8 * v29 + v35) + v34) + v32) << 2)) = (1.0f - *(float_u *)&local_78[32]) * *(float_u *)&local_78[36] * *(float_u *)&local_78[40] * (1.0f - *(float_u *)&local_78[44]);
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x23_8 * (a1->f0x22_8 * (a1->f0x21_8 * v29 + v35) + v34) + v33) << 2)) = (1.0f - *(float_u *)&local_78[32]) * *(float_u *)&local_78[36] * *(float_u *)&local_78[40] * *(float_u *)&local_78[44];
        v36 = *(uint32_u *)&local_78[52];
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x23_8 * (a1->f0x22_8 * (a1->f0x21_8 * v36 + v30) + v31) + v32) << 2)) = (1.0f - *(float_u *)&local_78[36]) * *(float_u *)&local_78[32] * ((1.0f - *(float_u *)&local_78[40]) * (1.0f - *(float_u *)&local_78[44]));
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x23_8 * (a1->f0x22_8 * (a1->f0x21_8 * v36 + v30) + v31) + v33) << 2)) = (1.0f - *(float_u *)&local_78[36]) * *(float_u *)&local_78[32] * (1.0f - *(float_u *)&local_78[40]) * *(float_u *)&local_78[44];
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x23_8 * (a1->f0x22_8 * (a1->f0x21_8 * v36 + v30) + v34) + v32) << 2)) = (1.0f - *(float_u *)&local_78[36]) * *(float_u *)&local_78[32] * *(float_u *)&local_78[40] * (1.0f - *(float_u *)&local_78[44]);
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x23_8 * (a1->f0x22_8 * (a1->f0x21_8 * v36 + v30) + v34) + v33) << 2)) = (1.0f - *(float_u *)&local_78[36]) * *(float_u *)&local_78[32] * *(float_u *)&local_78[40] * *(float_u *)&local_78[44];
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x23_8 * (a1->f0x22_8 * (a1->f0x21_8 * v36 + v35) + v31) + v32) << 2)) = *(float_u *)&local_78[36] * *(float_u *)&local_78[32] * (1.0f - *(float_u *)&local_78[40]) * (1.0f - *(float_u *)&local_78[44]);
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x23_8 * (a1->f0x22_8 * (a1->f0x21_8 * v36 + v35) + v31) + v33) << 2)) = *(float_u *)&local_78[36] * *(float_u *)&local_78[32] * (1.0f - *(float_u *)&local_78[40]) * *(float_u *)&local_78[44];
        *(float_u *)(((char *)(v12)) + ((uint64_t)(a1->f0x23_8 * (a1->f0x22_8 * (a1->f0x21_8 * v36 + v35) + v34) + v32) << 2)) = *(float_u *)&local_78[36] * *(float_u *)&local_78[32] * *(float_u *)&local_78[40] * (1.0f - *(float_u *)&local_78[44]);
        v37 = *(uint64_u *)&local_78[40];
        v38 = v_fmul32x4(v_shuffle64x2(v37, v37, 0, 0), *(uint128_u *)&local_78[32]);
        v27 = a1->f0x23_8;
        v28 = a1->f0x22_8 * (a1->f0x21_8 * v36 + v35) + v34;
        v20 = v33;
        v14 = as_f32((uint32_t)v38) * as_f32((uint32_t)v_shuffle32x4(v38, v38, 1, 1, 3, 3));
        break;
    default:
        __unreachable();
    }
    v19 = v27 * v28;
    v13 = v19 + v20;
    *(float_u *)(((char *)(v12)) + ((uint64_t)v13 << 2)) = v14;
    return 1;
}

struct s_14480d6d0_0 *sub_14480d6d0(struct s_14480d6d0_0 *a1, uint64_t a2)
{
    *(uint128_u *)a1 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x10_32 = 0;
    }
    sub_140f5bb20(a1, a2);
    return a1;
}

void sub_14480d740(struct s_14480d740_0 *a1, struct s_14480d740_1 *a2, struct s_14480d740_2 *a3)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v7, v8;
    uint128_t v6;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = 0;
        do {
            v5 = a1->f0x0_64 + v2;
            v6 = sub_14480d7d0(((struct s_1400947e0_0 *)(*(uint64_u *)(v5 - 8))), *(uint16_u *)v5, *(uint32_u *)(a2->f0x8_64 + v3));
            v7 = v4 + 1;
            *(uint32_u *)(a3->f0x8_64 + v3) = v6;
            v8 = (uint64_t)a3 + ((uint64_t)((uint32_t)v4 >> 5) << 2) + 16;
            *(uint32_u *)v8 = *(uint32_u *)v8 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
            v2 = v2 + 24;
            v3 = v3 + 16;
            v4 = v7;
        } while (v1 != v4);
    }
    return;
}

uint128_t sub_14480d7d0(struct s_14480d7d0_0 *a1, uint16_t a2, uint128_t a3)
{
    void *v1, *v4;
    uint64_t v2;
    float v3, v5, v6;

    if (a2 == 0) {
        return a3;
    }
    if (__builtin_expect(!!(a1->f0x0_f32 >= as_f32((uint32_t)a3)), 0)) {
        return a1->f0x4_32;
    }
    if (a2 == 1) {
        a3 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)a2 - 1) << 4) + 4);
        return a3;
    }
    v1 = ((char *)((void *)a1)) + 16;
    v2 = 1;
    for (;;) {
        v3 = *(float_u *)v1;
        if (v3 >= as_f32((uint32_t)a3)) break;
        v2 = v2 + 1;
        if (a2 == v2) {
            a3 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)a2 - 1) << 4) + 4);
            return a3;
        }
        v1 = ((char *)(v1)) + 16;
    }
    v4 = ((char *)((void *)a1)) + ((uint64_t)((uint32_t)v2 - 1) << 4);
    v5 = *(float_u *)v4;
    v6 = *(float_u *)(((char *)(v4)) + 4);
    return (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 == v3), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a3, as_u32((as_f32((uint32_t)a3) - v5) / (v3 - v5)), 0, 32))), *(float_u *)(((char *)(v1)) + 4) - v6, v6));
}

void sub_14480d870(struct s_14480d870_0 *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = a1->f0xa_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b5;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 24;
        } while (v3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void class_14667f2a0::dtor()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    this->vt = ((struct class_14667f2a0_vtbl *)((void *)&g_14667f2a0));
    this->vf1();
    v1 = this->f0x3a_16;
    if (v1 == 0) {
        ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_3(); return;
    }
    v2 = (void *)this->f0x30_64;
    v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b5;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b5:
        v4 = v4 + 24;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_3(); return;
}

struct class_14667f2a0 *class_14667f2a0::ctor_3()
{
    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_4(2);
    this->vt = ((struct class_14667f2a0_vtbl *)((void *)&g_14667f2a0));
    ((struct s_14055fef0_0 * (*)(FD_ANYARGS))sub_14055fef0)(((char *)((void *)this)) + 48, 2);
    this->f0x20_32 = 0;
    this->f0x24_8 = 0;
    return this;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143478230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/text/text_140f21460.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/task/ai_141a88390.h"
#include "americas/src/sub_story/game/task/ai_143543650.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/task/ai_1443b9f40.h"
#include "americas/src/sub_story/game/task/ai_1443b9fb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct class_14640e9f0 *class_14640e9f0::ctor(struct class_1461bf888 *a2)
{
    uint64_t v1, v2;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_14640e9f0_vtbl *)((void *)&g_14640e9f0));
    this->f0x1e0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x104;
    if ((*(uint8_t *)&g_14a955030 & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 16);
    }
    if ((*(uint8_t *)&g_14a9550b0 & 0x10) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 16);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

struct class_14640e9f0 *class_14640e9f0::vf4()
{
    struct s_1434782c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14640e9f0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v9 = (void *)v1->f0x0_64;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            if (v9 == NULL) break;
            v10 = ((struct class_14640e9f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14640e9f0 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_14640e9f0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1, v2;
    struct s_143478470_1 *v3;

    if (a2 < 0) {
        if ((a3 & 0xfffffffd) == 0) {
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
        }
        v2 = 0;
    } else {
        v3 = (struct s_143478470_1 *)this->f0x10_64;
        if (__builtin_expect(!!(a2 == 1), 0)) {
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_143478660(this, v3);
            }
            if (__builtin_expect(!!(a3 == 0), 0)) {
                return sub_1434785c0(this);
            }
            v2 = 0;
        } else {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_143478570(this);
            }
            if (a3 == 0) {
                return sub_143478470(this, v3);
            }
            v2 = 0;
        }
    }
    return v2;
}

int8_t class_14640e9f0::vf28()
{
    bool v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = sub_1443b9f40(this) == 0;
    sub_144ecf9b0();
    return v1;
}

uint64_t class_14640e9f0::vf141()
{
    void *v1;

    v1 = (void *)sub_1443b9f40(this);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 7)(v1);
}

void *class_14640e9f0::vf142(void *a2)
{
    void *v1;

    v1 = (void *)sub_1443b9f40(this);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        VCALL(v1, 6)(v1, a2);
    }
    return a2;
}

int8_t sub_143478470(struct class_14640e9f0 *a1, struct s_143478470_1 *a2)
{
    uint32_t v1, v3, v9, v11;
    struct s_143478470_32 *v2;
    uint128_t v4, v7;
    void *v5, *v10;
    float v6;
    struct s_143478470_33 *v8;
    bool v12;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    v2 = (struct s_143478470_32 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        v3 = v1;
        v4 = 0;
    } else {
        v5 = (void *)v2->f0x928_64;
        if (v5 == NULL) {
            v3 = v1;
            v4 = 0;
        } else {
            v6 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v5, 5))(v5)) * 0.5f;
            v7 = VCALL(v5, 8)(v5);
            v3 = a2->f0x9c_32;
            v4 = insert128(v7, as_u32(f32_max_x86(as_f32((uint32_t)v7), v6)), 0, 32);
        }
    }
    v8 = (struct s_143478470_33 *)sub_1453a7e30(((struct s_1403e5eb0_0 *)(sub_144dd79f0(v3))), 0);
    v9 = ((int32_t)v8->f0x60_32 > 0) | ((uint32_t)((int32_t)v8->f0x6c_32 < 1) + 1);
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, local_58);
    v10 = (void *)sub_1443b9f40(a1);
    VCALL(v10, 6)(v10, local_48);
    v11 = (uint32_t)sub_143a8fa80(local_58, local_48, v4, v9);
    a1->f0x1e0_32 = v11;
    v12 = v11 == 0;
    sub_144ecf9b0();
    return v12;
}

int32_t sub_143478570(struct class_14640e9f0 *a1)
{
    uint32_t v1, v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (uint32_t)sub_140255b50(a1->f0x1e0_32);
    if (__builtin_expect(!!(v1 == 2), 0)) {
        v2 = 1;
    } else {
        if (__builtin_expect(!!(v1 != 0), 1)) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        }
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}

int32_t sub_1434785c0(struct class_14640e9f0 *a1)
{
    struct s_1434785c0_32 *v1;
    uint32_t v2;
    struct s_1452e2b10_0 *v3;
    uint8_t local_338[800];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1434785c0_32 *)sub_1443b9f40(a1);
    if (v1 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_143478730(a1) == 0), 0)) {
        v2 = 1;
    } else {
        ((struct class_1466dfa90 *)((struct class_1466dfa90 *)local_338))->ctor(v1);
        *(uint8_t *)&local_338[765] = v1->f0x2fd_8;
        sub_1411e4a00(((struct class_1465f5630 *)(a1)), ((struct s_14014da20_46 *)(local_338)));
        *(ptr_u *)local_338 = (void *)&g_1466dfa90;
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_338[792]));
        if (v3 != NULL) {
            sub_1452e2b10(v3, *(uint16_u *)&local_338[784]);
        }
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}

int32_t sub_143478660(struct class_14640e9f0 *a1, struct s_143478660_1 *a2)
{
    struct s_143478660_34 *v1;
    uint64_t v2;
    uint32_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((struct s_140280e60_34 *)(*(ptr_u *)(sub_144dd79f0(a2->f0x9c_32) + 4584)));
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_1443b9f40(a1)));
        if (v1->f0x2740_8 == 0) {
            sub_140904a20(v1, ((struct s_1409027d0_1 *)(v2 + 96)), 0);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1411e9410(v1, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
        v1->f0x28d0_32 = 0x42c80000;
        v1->f0x28e4_8 = v1->f0x28e4_8 | 2;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        v3 = 1;
    } else {
        v3 = ((uint32_t)clz64(a1->f0x20_64) >> 6) | (clz32(a1->f0x68_32) >> 5);
    }
    sub_144ecf9b0();
    return v3;
}

int8_t sub_143478730(struct class_14640e9f0 *a1)
{
    uint8_t v1;
    struct s_143478730_32 *v2;
    struct s_143478730_33 *v3;
    struct s_140a69640_0 *v4;
    struct s_143478730_34 *v5;
    struct s_143478730_35 *v6;
    void *v7;
    uint128_t v8, v9;
    uint32_t v10;
    uint64_t v11;
    uint128_t local_30f8;
    uint8_t local_30e8[16];
    uint8_t local_30d8[129];
    uint8_t local_3048[12292];

    __chkstk();
    *(uint32_u *)&local_3048[12288] = 0;
    if (__builtin_expect(!!((uint32_t)sub_143a8fbf0(a1->f0x1e0_32, ((struct s_140d2c320_1 *)(local_3048))) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_143478730_32 *)sub_1443b9fb0(a1);
        if (v2 == NULL) {
            return 0;
        }
        if (a1->f0x10_64 == 0) {
            v1 = 0;
        } else {
            VCALL(v2, 6)(v2, &local_30f8);
            v3 = (struct s_143478730_33 *)a1->f0x10_64;
            v4 = (struct s_140a69640_0 *)sub_144dd79f0(v3->f0x9c_32);
            v5 = (struct s_143478730_34 *)sub_140a69640(v4);
            v6 = (struct s_143478730_35 *)sub_1414cc750(v4);
            sub_141a88a50(((struct s_141a88a50_0 *)(local_30d8)));
            v7 = ((char *)((void *)v2)) + 496;
            *(uint128_t *)local_30d8 = local_30f8;
            v8 = v2->f0x2f4_32;
            *(uint128_t *)&local_30d8[48] = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(v7, v3,   &v9);
            *(uint32_u *)&local_30d8[16] = v9;
            v10 = *(uint32_u *)&local_3048[12288];
            *(uint64_u *)&local_30d8[32] = 0x4020000040200000;
            *(uint64_u *)&local_30d8[40] = 0x4020000040200000;
            *(uint32_u *)&local_30d8[80] = v10;
            *(uint32_u *)&local_30d8[84] = 0x3f800000;
            *(uint8_t *)&local_30d8[128] = (*(uint8_t *)&local_30d8[128] & 0xf8) | 5;
            v11 = sub_143543650(v6, ((struct s_140d2c320_1 *)(local_3048)), ((struct s_14060a5a0_3 *)(local_30d8)));
            v6->f0x2030_8 = v6->f0x2030_8 | 4;
            if (v5 != NULL) {
                sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_30e8)));
                sub_1414cbb70(v5, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), v6, ((struct s_1409027d0_1 *)(local_30e8)), 0, 0, 0);
                sub_140a6a910(v5);
                v5->f0x28e0_64 = ((uint32_t)v2->f0x2fc_8 << 4) | (((uint64_t)v2->f0x2fd_8 ^ 1) | (v5->f0x28e0_64 & 0xffffffffffffffee));
                sub_1405bda70(((struct s_1405bda70_0 *)(v5)), ((struct class_1466e16d8 *)(v7)));
            }
            v1 = 1;
        }
    }
    return v1;
}

struct class_14640e9f0 *class_14640e9f0::ctor_2(struct class_14640e9f0 *a2)
{
    uint64_t v1, v2;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(((struct class_1461bf888 *)(((char *)((void *)a2)) + 312)));
    this->vt = ((struct class_14640e9f0_vtbl *)((void *)&g_14640e9f0));
    this->f0x1e0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x104;
    if ((*(uint8_t *)&g_14a955030 & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 16);
    }
    if ((*(uint8_t *)&g_14a9550b0 & 0x10) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 16);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

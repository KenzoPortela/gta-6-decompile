#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1447642a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1405c5f30.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/task/ai_1434f2e60.h"
#include "americas/src/sub_story/game/task/ai_143546380.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146672830::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 5), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1447644d0(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                sub_144764780(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 == 1) {
                sub_144764700(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144764570(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_144764780(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 == 1) {
                sub_1447648e0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144764790(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144764b10(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1447649b0(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144764e40(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144764cd0(this);
            return 0;
        case 5:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

float class_146672830::vf28()
{
    float v1, v4, v5;
    struct s_1447643c0_33 *v2;
    uint32_t v3;
    struct s_1447643c0_36 *v6;

    v1 = this->f0x15c_f32;
    v2 = (struct s_1447643c0_33 *)this->f0x10_64;
    if (!(v1 > 0.0f)) {
        v3 = as_u32(v1);
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v4 = v1;
        } else {
            sub_1455db994();
            v4 = this->f0x15c_f32;
        }
        v5 = v4 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        v3 = as_u32(v5);
        this->f0x15c_f32 = v5;
        if (0.0f >= v5) {
            return as_f32(v3);
        }
    }
    v6 = (struct s_1447643c0_36 *)sub_1450bd950(v2->f0x9c_32);
    if (v6 == NULL) {
        return as_f32(v3);
    }
    v6->f0x14_8 = v6->f0x14_8 | 0x10;
    return as_f32(v3);
}

struct s_14000e2a0_37 *class_146672830::vf31()
{
    struct s_144764460_16 *v1;

    v1 = (struct s_144764460_16 *)sub_1450bd950(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x14_8 = v1->f0x14_8 & 0xef;
    }
    return v1;
}

int32_t class_146672830::vf95()
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x288_32;
    v2 = sub_144fd53c0();
    this->f0x15c_f32 = (float)(int64_t)(uint64_t)(v1 - (uint32_t)v2) * 0.001f;
    return v2;
}

void sub_1447644d0(struct class_146672830 *a1)
{
    void *v1;
    float v2, v3;
    uint32_t v4;
    uint128_t v5, v6;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a1->f0x10_64;
    a1->f0x160_32 = 0x40000000;
    a1->f0x16c_8 = 1;
    v2 = a1->f0x254_f32;
    v3 = a1->f0x154_f32;
    v4 = a1->f0x270_32;
    if (!(v3 > v2)) {
        if (__builtin_expect(!!(v4 - 1 < 2), 0)) {
            v5 = (uint128_t)as_u32(v3);
        } else {
            v5 = (uint128_t)as_u32(v2);
        }
    } else {
        if (v4 != 0) {
            a1->f0x270_32 = 0;
        }
        a1->f0x254_f32 = v3;
        v5 = (uint128_t)as_u32(v3);
    }
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    local_28 = *(uint128_t *)(((char *)(v1)) + 112);
    local_18 = v6;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), ((uint64_t)(uint8_t)sub_144764f40(v3, &local_18, v5, &local_28) << 1) + 1); return;
}

void sub_144764570(struct class_146672830 *a1)
{
    int32_t v1, v4, v6, v8;
    struct s_144764570_32 *v2;
    uint128_t v3, v5, v9;
    struct s_14529f360_0 *v7;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint8_t local_448[16];
    uint8_t local_3b8[864];

    v1 = a1->f0x254_32;
    v2 = (struct s_144764570_32 *)a1->f0x10_64;
    if (a1->f0x270_32 - 1 > 1) {
        v3 = 0x40000000;
    } else {
        v4 = a1->f0x154_32;
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 528);
        local_478 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        local_468 = v5;
        if ((uint8_t)sub_144764f40(v4, &local_468, v1, &local_478) != 0) {
            v3 = 0x3f800000;
        } else {
            v3 = 0x40000000;
        }
        v1 = 0x3f000000;
    }
    a1->f0x160_32 = v3;
    v6 = v2->f0x9c_32;
    v7 = (struct s_14529f360_0 *)sub_144dd79f0(v6);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 528);
        *(uint64_u *)&local_448[8] = 0x500000000;
        *(uint32_u *)local_448 = v3;
        local_458 = v9;
        sub_1409c7a60(((struct s_140341340_1 *)(local_448)), v3);
        *(uint32_u *)&local_448[4] = 0x3f000000;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->ctor_13(5, ((struct s_140007b80_0 *)(local_448)), &local_458, v1);
        sub_140f20540(v7, ((struct class_1461bf888 *)(local_448)), ((struct class_14641c458 *)(local_3b8)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 368)), ((struct class_1461bf888 *)(local_448)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->dtor();
        v8 = v2->f0x9c_32;
    }
    sub_1411b96e0(v8, 25, 1);
    return;
}

void sub_144764700(struct class_146672830 *a1)
{
    struct s_1403e5eb0_0 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_1403e5eb0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 368;
    if (__builtin_expect(!!((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v2))) != 0), 0)) {
        v3 = 3;
    } else {
        if ((uint8_t)sub_1403e5eb0(v1, ((struct class_1461bf888 *)(v2))) == 0 || a1->f0x270_32 == 0) {
            return;
        }
        sub_144764ff0(a1);
        v3 = 2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_144764780(uint32_t a1)
{
    sub_1411b96e0(a1, 25, 0); return;
}

void sub_144764790(struct class_146672830 *a1)
{
    struct s_144764790_32 *v1;
    int32_t v2, v3, v6, v8;
    uint128_t v4, v5, v9;
    struct s_14529f360_0 *v7;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint8_t local_438[16];
    uint8_t local_3a8[864];

    v1 = (struct s_144764790_32 *)a1->f0x10_64;
    v2 = a1->f0x254_32;
    v3 = a1->f0x154_32;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    local_468 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    local_458 = v4;
    if ((uint8_t)sub_144764f40(v3, &local_458, v2, &local_468) != 0) {
        v5 = 0x3f800000;
    } else {
        v5 = 0x40000000;
    }
    a1->f0x160_32 = v5;
    v6 = v1->f0x9c_32;
    v7 = (struct s_14529f360_0 *)sub_144dd79f0(v6);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 304);
        *(uint64_u *)&local_438[8] = 0x500000000;
        *(uint32_u *)local_438 = v5;
        local_448 = v9;
        sub_1409c7a60(((struct s_140341340_1 *)(local_438)), v5);
        *(uint32_u *)&local_438[4] = 0x3f000000;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_13(5, ((struct s_140007b80_0 *)(local_438)), &local_448, 0x3f000000);
        sub_140f20540(v7, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 368)), ((struct class_1461bf888 *)(local_438)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
        v8 = v1->f0x9c_32;
    }
    sub_1411b96e0(v8, 25, 1);
    return;
}

void sub_1447648e0(struct class_146672830 *a1)
{
    uint32_t v1;
    struct s_1403e5eb0_0 *v2;
    bool v3;
    struct s_1447648e0_34 *v4;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v1);
    v3 = v2 == NULL;
    if (!v3) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 368))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
        }
    }
    v4 = (struct s_1447648e0_34 *)sub_144f3ea60(((void *)(*(uint64_u *)(sub_144da10f0(v1) + 1632))), 238, 0);
    if (!v3) {
        if ((uint8_t)sub_1403e5eb0(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 368))) != 0) goto L_b7;
    }
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_1434f2fb0(((struct s_140d26d90_32 *)(v4->f0x2c0_64)), *(float_u *)&g_149e44450 * a1->f0x254_f32) == 0) {
        return;
    }
L_b7:
    if (a1->f0x270_32 == 0) {
        return;
    }
    sub_144764ff0(a1);
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    return;
}

void sub_1447649b0(struct class_146672830 *a1)
{
    uint32_t v1, v3;
    struct s_14529f360_0 *v2;
    uint128_t v4;
    uint64_t v5;
    uint8_t local_4f8[20];
    uint8_t local_4d8[164];
    uint8_t local_428[144];
    uint8_t local_398[864];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = *(uint32_u *)(a1->f0x270_32 == a1->f0x16c_8 ? (uint64_t)a1 + 564 : (uint64_t)a1 + 336);
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4d8)));
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4f8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
        v5 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4d8[112] = 0;
        *(uint64_u *)&local_4d8[136] = v5;
        *(uint64_u *)&local_4d8[120] = 0;
        *(uint32_u *)&local_4d8[160] = 0xbf800000;
        *(uint32_u *)&local_4d8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_4f8)), v4);
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_8(((struct s_140003340_34 *)(local_4f8)), 0);
        sub_140f20540(v2, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 368)), ((struct class_1461bf888 *)(local_428)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
        v3 = *(uint32_u *)(a1->f0x10_64 + 156);
    }
    sub_1411b96e0(v3, 25, 1);
    return;
}

void sub_144764b10(struct class_146672830 *a1)
{
    struct s_1405c5f30_0 *v1;
    uint64_t v2, v3, v8;
    float v4;
    uint32_t v5, v6;
    uint128_t v7;
    uint8_t local_188[20];
    uint8_t local_168[164];
    uint8_t local_b8[144];

    v1 = (struct s_1405c5f30_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 368))) != 0) {
        if (__builtin_expect(!!(a1->f0x270_32 - 1 > 1), 0)) {
            a1->f0x164_32 = 0xffffffff;
        } else {
            v2 = *(uint64_u *)&g_146df5b88;
            v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
            v4 = (float)(int32_t)((uint32_t)v3 & 0x7fff);
            if (a1->f0x16c_8 != 1) {
                v5 = *(uint32_u *)&g_149e4443c;
                v6 = *(uint32_u *)&g_149e44438;
            } else {
                v5 = *(uint32_u *)&g_149e44444;
                v6 = *(uint32_u *)&g_149e44440;
            }
            *(uint64_u *)&g_146df5b88 = v3;
            a1->f0x164_32 = f32_to_i32_trunc((float)(int32_t)(v5 - v6) * 3.0517578e-5f * v4) + v6;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
    }
    v7 = *(uint32_u *)(a1->f0x270_32 == a1->f0x16c_8 ? (uint64_t)a1 + 564 : (uint64_t)a1 + 336);
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
    *(ptr_u *)local_188 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_168)));
    *(ptr_u *)local_188 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_188[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_168)));
    v8 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_168[112] = 0;
    *(uint64_u *)&local_168[136] = v8;
    *(uint64_u *)&local_168[120] = 0;
    *(uint32_u *)&local_168[160] = 0xbf800000;
    *(uint32_u *)&local_168[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_188)), 0);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_188)), v7);
    sub_14087ac80(((struct class_1466e16d8 *)(local_188)), 0);
    sub_1405c5f30(v1, ((struct s_140003340_34 *)(local_188)), ((struct class_1461bf888 *)(local_b8)));
    return;
}

void sub_144764cd0(struct class_146672830 *a1)
{
    uint32_t v1, v2, v8, v10;
    struct s_144764cd0_32 *v3;
    uint128_t v4, v7;
    void *v5, *v6;
    struct s_14529f360_0 *v9;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint8_t local_438[144];
    uint128_t local_3a8;

    v1 = a1->f0x154_32;
    v2 = a1->f0x270_32;
    v3 = (struct s_144764cd0_32 *)a1->f0x10_64;
    if (v2 - 1 < 2) {
        v4 = v1;
    } else {
        v4 = a1->f0x254_32;
    }
    v5 = ((char *)((void *)v3)) + 112;
    local_448 = *(uint128_t *)v5;
    sub_144dc3790(&local_448, &local_3a8);
    v6 = ((char *)((void *)a1)) + 304;
    *(uint128_t *)v6 = local_3a8;
    v7 = *(uint128_t *)v6;
    local_468 = *(uint128_t *)v5;
    local_458 = v7;
    if ((uint8_t)sub_144764f40(v1, &local_458, v4, &local_468) != 0) {
        a1->f0x168_32 = (uint32_t)a1->f0x16a_16 << 16;
    }
    v8 = v3->f0x9c_32;
    v9 = (struct s_14529f360_0 *)sub_144dd79f0(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_3a8))->ctor_4(6, -(int32_t)(v2 == 0) | a1->f0x164_32, 0);
        sub_140f20540(v9, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(&local_3a8)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 368)), ((struct class_1461bf888 *)(local_438)));
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_3a8))->dtor();
        v10 = *(uint32_u *)(a1->f0x10_64 + 156);
    }
    sub_1411b96e0(v10, 25, 1);
    *(uint128_t *)(((char *)((void *)a1)) + 320) = *(uint128_t *)v6;
    return;
}

void sub_144764e40(struct class_146672830 *a1)
{
    struct s_144764e40_32 *v1;
    struct s_14529f360_0 *v2;
    int32_t v3;
    uint128_t v4;
    uint64_t v5, v6, v8;
    float v7;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144764e40_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 368))) == 0) {
        return;
    }
    v3 = a1->f0x154_32;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    local_28 = v4;
    if ((uint8_t)sub_144764f40(v3, &local_28, v3, &local_38) == 0) {
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        v7 = a1->f0x158_f32;
        if (v7 >= (float)(int32_t)((uint32_t)v6 & 0x7fff) * 3.051851e-5f) {
            sub_144764fc0(a1);
            v8 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8); return;
        }
        a1->f0x158_f32 = f32_min_x86(1.0f, v7 + 0.05f);
    } else if (a1->f0x270_32 == 0) {
        return;
    }
    sub_144764ff0(a1);
    v8 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8); return;
}

int8_t sub_144764f40(float a1, void *a2, float a3, void *a4)
{
    uint128_t v1, v2, v3;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    local_58 = *(uint128_t *)a4;
    sub_144dc3790(&local_58, &local_48);
    v2 = v_fsub32x4(v1, local_48);
    v3 = v_fmul32x4(v2, v2);
    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > f32_max_x86(a1, a3 * a3));
}

void sub_144764fc0(struct class_146672830 *a1)
{
    *(uint128_t *)(((char *)((void *)a1)) + 304) = *(uint128_t *)(((char *)((void *)a1)) + 528);
    a1->f0x158_32 = 0x3e99999a;
    a1->f0x16c_8 = 1;
    return;
}

void sub_144764ff0(struct class_146672830 *a1)
{
    uint128_t xmm0;
    uint64_t v1, v4, v8;
    uint128_t v2, v6, v10;
    float v3, v5, v7, v9;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    v3 = *(float_u *)&g_149e44448;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v5 = (float)(int32_t)((uint32_t)v4 & 0x7fff) * 0.00019175345f;
    v6 = insert128(xmm0, as_u32(v5), 0, 32);
    v7 = *(float_u *)&g_149e4444c;
    v8 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v8;
    v9 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), (v7 - v3) * 3.051851e-5f, v3) * a1->f0x254_f32;
    v10 = (uint128_t)as_u32(v9 * as_f32((uint32_t)as_u128(sinf(v5)) ^ 0x80000000));
    *(uint128_t *)(((char *)((void *)a1)) + 304) = v_fadd32x4(v_shuffle32x4(v10, (uint128_t)as_u32(v9 * as_f32((uint32_t)as_u128(cosf(v5)))), 0, 4, -1, -1), v2);
    a1->f0x150_32 = v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)(v5 <= 3.1415927f), 0, 32), v6, insert128(xmm0, as_u32(v5 + -6.2831855f), 0, 32));
    a1->f0x158_f32 = f32_min_x86(1.0f, a1->f0x158_f32 + 0.05f);
    a1->f0x16c_8 = 0;
    return;
}

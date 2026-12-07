#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14147bab0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2d50.h"
#include "americas/src/sub_story/game/task/ai_14147c340.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_145761c90.h"
#include "americas/src/sub_story/game/task/ai_145761d70.h"

int32_t class_1464724e0::vf3(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 > 11), 0)) {
        v1 = 1;
    } else {
        switch ((uint64_t)a2) {
        case 0:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_14147bb90(this);
                v1 = 0;
            }
            break;
        case 1:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_14147bd20(this);
                v1 = 0;
            }
            break;
        case 2:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_14147bc50(this);
                v1 = 0;
            }
            break;
        case 3:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_14147c1e0(this);
                v1 = 0;
            }
            break;
        case 4:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_1435ee420(this);
                v1 = 0;
            }
            break;
        case 5:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_1435ee470(this);
                v1 = 0;
            }
            break;
        case 6:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_1435ee4c0(this);
                v1 = 0;
            }
            break;
        case 7:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_1435ee590(this);
                v1 = 0;
            }
            break;
        case 8:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_145761d70(this);
                v1 = 0;
            }
            break;
        case 9:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_1435ee720(this);
                v1 = 0;
            }
            break;
        case 10:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_14147bbb0(this);
                v1 = 0;
            }
            break;
        case 11:
            v1 = a3 == 1;
            break;
        default:
            __unreachable();
        }
    }
    return v1;
}

void sub_14147bb90(struct class_1464724e0 *a1)
{
    if (__builtin_expect(!!(a1->f0xd8_8 == 1), 0)) {
        a1->f0xda_8 = 1;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
    }
    return;
}

void sub_14147bbb0(struct class_1464724e0 *a1)
{
    uint64_t v1;

    if (a1->f0xda_8 != 1) {
        v1 = 0;
    } else {
        a1->f0xd4_f32 = a1->f0xd4_f32 + *(float_u *)&g_14abbef4c;
        if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14147bc00)(a1, 0)   == 0), 1)) {
            return;
        }
        v1 = 1;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
}

int8_t sub_14147bc00(struct class_1464724e0 *a1)
{
    uint8_t v1;
    uint128_t v2, v3, v4;

    if (__builtin_expect(!!(a1->f0xd8_8 == 1), 0)) {
        if (__builtin_expect(!!(a1->f0xd4_f32 > 7.5f), 0)) {
            v1 = 1;
        } else {
            v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 96), *(uint128_u *)(((char *)((void *)a1)) + 80));
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v1 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 100.0f;
        }
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_14147bc50(struct class_1464724e0 *a1)
{
    void *v1;
    uint32_t v2;
    uint128_t local_a8;
    uint8_t local_98[116];

    v1 = ((char *)((void *)a1)) + 48;
    v2 = (uint32_t)sub_14147bcf0(a1->f0x20_32, v1);
    if (__builtin_expect(!!(v2 != 21), 0)) {
        if (v2 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140255b70)(a1->f0x20_32);
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 4); return;
        }
        local_a8 = *(uint128_t *)v1;
        sub_14513b9d0(((struct s_140bbed00_0 *)(local_98)), &local_a8, 100.0f);
        *(uint32_u *)&local_98[88] = a1->f0x40_32;
        sub_14513b900(((struct s_14513b900_0 *)(local_98)));
        a1->f0xd0_32 = *(uint32_u *)&local_98[112];
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 10);
        a1->f0xd4_32 = 0;
    }
    return;
}

int32_t sub_14147bcf0(uint32_t a1, void *a2)
{
    return sub_14147bd00(a1, a2);
}

int32_t sub_14147bd00(uint32_t a1, void *a2)
{
    uint8_t local_4[4];

    return sub_14147be80(a1, a2, local_4);
}

void sub_14147bd20(struct class_1464724e0 *a1)
{
    void *v1;
    uint64_t v2, v3;
    uint128_t local_28;
    uint128_t local_18;

    a1->f0xd8_8 = 0;
    v1 = ((char *)((void *)a1)) + 96;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)v1;
    if (__builtin_expect(!!(a1->f0xd9_8 != 0), 0)) {
        local_28 = *(uint128_t *)v1;
        v2 = sub_145761c90(&local_28, 65.0f, 150.0f, 0);
        a1->f0x20_32 = v2;
        v3 = 3;
    } else {
        local_18 = *(uint128_t *)v1;
        v2 = sub_14147bdb0(&local_18, 65.0f);
        a1->f0x20_32 = v2;
        v3 = 2;
    }
    if ((uint32_t)v2 == 0) {
        return;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3); return;
}

int32_t sub_14147bdb0(void *a1, uint128_t a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_14147bdd0(&local_18, a2);
}

int32_t sub_14147bdd0(void *a1, float a2)
{
    uint8_t local_2b8[688];

    *(uint32_u *)&local_2b8[648] = 0;
    *(uint32_u *)local_2b8 = 0;
    *(uint32_u *)&local_2b8[32] = 0xffffffff;
    *(uint64_u *)&local_2b8[40] = 0xbf800000;
    *(uint64_u *)&local_2b8[48] = 0x100000000;
    *(uint8_t *)&local_2b8[60] = 0;
    *(uint64_u *)&local_2b8[84] = 0;
    *(uint128_t *)&local_2b8[64] = 0;
    *(uint32_u *)&local_2b8[79] = 0;
    *(uint64_u *)&local_2b8[112] = 0xbf80000000000000;
    *(uint128_u *)&local_2b8[120] = 0;
    *(v256_u *)&local_2b8[656] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_2b8[16] = *(uint128_t *)a1;
    *(float_u *)&local_2b8[36] = a2;
    *(uint32_u *)&local_2b8[56] = 2;
    *(uint64_u *)&local_2b8[72] = 0x7f7fffff7f7fffff;
    *(uint8_t *)&local_2b8[81] = 1;
    *(uint128_t *)&local_2b8[96] = 0;
    return sub_1402b64e0(((struct s_1402b64e0_0 *)(local_2b8)));
}

int32_t sub_14147be80(uint32_t a1, void *a2, void *a3)
{
    struct s_14147be80_32 *v1;
    struct s_14147be80_33 *v2;
    uint8_t v3, v8;
    bool v4;
    int32_t v5, v6, v7, v13;
    float v9;
    int32_t v10;
    uint64_t v11;
    uint128_t v12;

    if (a1 == 0) {
        return 19;
    }
    v1 = ((struct s_140dc2e80_32 *)(*(ptr_u *)&g_1491f9038));
    if (v1->f0x28_32 == a1) {
        v2 = ((struct s_14147be80_33 *)(((char *)((void *)v1)) + 32));
    } else if (v1->f0x45d8_32 == a1) {
        v2 = ((struct s_14147be80_33 *)(((char *)((void *)v1)) + 0x45d0));
    } else if (v1->f0x8b88_32 == a1) {
        v2 = ((struct s_14147be80_33 *)(((char *)((void *)v1)) + 0x8b80));
    } else if (v1->f0xd138_32 == a1) {
        v2 = ((struct s_14147be80_33 *)(((char *)((void *)v1)) + 0xd130));
    } else if (v1->f0x116e8_32 == a1) {
        v2 = ((struct s_14147be80_33 *)(((char *)((void *)v1)) + 0x116e0));
    } else if (v1->f0x15c98_32 == a1) {
        v2 = ((struct s_14147be80_33 *)(((char *)((void *)v1)) + 0x15c90));
    } else if (v1->f0x1a248_32 == a1) {
        v2 = ((struct s_14147be80_33 *)(((char *)((void *)v1)) + 0x1a240));
    } else if (v1->f0x1e7f8_32 == a1) {
        v2 = ((struct s_14147be80_33 *)(((char *)((void *)v1)) + 0x1e7f0));
    } else if (v1->f0x22da8_32 == a1) {
        v2 = ((struct s_14147be80_33 *)(((char *)((void *)v1)) + 0x22da0));
    } else if (v1->f0x27358_32 == a1) {
        v2 = ((struct s_14147be80_33 *)(((char *)((void *)v1)) + 0x27350));
    } else if (v1->f0x2b908_32 == a1) {
        v2 = ((struct s_14147be80_33 *)(((char *)((void *)v1)) + 0x2b900));
    } else if (v1->f0x2feb8_32 == a1) {
        v2 = ((struct s_14147be80_33 *)(((char *)((void *)v1)) + 0x2feb0));
    } else if (v1->f0x34468_32 == a1) {
        v2 = ((struct s_14147be80_33 *)(((char *)((void *)v1)) + 0x34460));
    } else if (v1->f0x38a18_32 == a1) {
        v2 = ((struct s_14147be80_33 *)(((char *)((void *)v1)) + 0x38a10));
    } else if (v1->f0x3cfc8_32 == a1) {
        v2 = ((struct s_14147be80_33 *)(((char *)((void *)v1)) + 0x3cfc0));
    } else if (v1->f0x41578_32 == a1) {
        v2 = ((struct s_14147be80_33 *)(((char *)((void *)v1)) + 0x41570));
    } else if (v1->f0x45b28_32 == a1) {
        v2 = ((struct s_14147be80_33 *)(((char *)((void *)v1)) + 0x45b20));
    } else if (v1->f0x4a0d8_32 == a1) {
        v2 = ((struct s_14147be80_33 *)(((char *)((void *)v1)) + 0x4a0d0));
    } else if (v1->f0x4e688_32 == a1) {
        v2 = ((struct s_14147be80_33 *)(((char *)((void *)v1)) + 0x4e680));
    } else if (v1->f0x52c38_32 == a1) {
        v2 = ((struct s_14147be80_33 *)(((char *)((void *)v1)) + 0x52c30));
    } else if (v1->f0x571e8_32 == a1) {
        v2 = ((struct s_14147be80_33 *)(((char *)((void *)v1)) + 0x571e0));
    } else if (v1->f0x5b798_32 == a1) {
        v2 = ((struct s_14147be80_33 *)(((char *)((void *)v1)) + 0x5b790));
    } else if (v1->f0x5fd48_32 == a1) {
        v2 = ((struct s_14147be80_33 *)(((char *)((void *)v1)) + 0x5fd40));
    } else {
        if (v1->f0x642f8_32 != a1) {
            return 19;
        }
        v2 = ((struct s_14147be80_33 *)(((char *)((void *)v1)) + 0x642f0));
    }
    v3 = atomic_cas8((uint64_t)&v2->f0xcd_8, 5, 6);
    v4 = v3 == 5;
    if ((uint8_t)((uint8_t)(v4 ? 5 : (uint64_t)v3) - 5) > 1) {
        return 21;
    }
    v5 = v2->f0x18_32;
    v6 = v2->f0xfc_32;
    if (__builtin_expect(!!(v6 != 1), 0)) {
        v7 = v6 - 2;
        if (__builtin_expect(!!(v7 > 12), 1)) {
            v8 = 0;
            goto L_b31;
        }
        switch ((uint64_t)v7) {
        case 0: case 3: case 4: case 5: case 12:
            goto L_b29;
        case 1:
            v9 = as_f32(v2->f0x16c_32);
            v8 = 0;
            break;
        case 2:
            v9 = as_f32(v2->f0x160_32);
            v8 = 1;
            break;
        case 6:
            v8 = v2->f0x160_8;
            goto L_b31;
        case 7:
            v10 = v2->f0x3160_32;
            v9 = (float)v10;
            v8 = v10 > 0;
            break;
        case 8: case 9: case 10: case 11:
            v8 = 0;
            goto L_b31;
        default:
            __unreachable();
        }
        *(float_u *)a3 = v9;
        goto L_b31;
    }
L_b29:
    v11 = v2->f0x168_64;
    v12 = v2->f0x164_32;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(insert128(v12, v11, 64, 64), (uint128_t)v11, 0, 2, 5, 7), v12, 0, 1, 2, 4);
    v8 = v2->f0x160_8;
L_b31:
    v13 = v2->f0x18_32;
    v2->f0x8_32 = 0;
    v2->f0xcd_8 = 0;
    v2->f0xce_8 = 0;
    v2->f0xb8_64 = 0x1ffff0001ffff;
    return v13 != 0 ? v5 : (v8 != 0 ? v5 : 1);
}

void sub_14147c1e0(struct class_1464724e0 *a1)
{
    uint32_t v1, v5;
    int32_t v2;
    uint64_t v3, v4;
    uint8_t local_228[12];
    uint8_t local_218[116];
    uint8_t local_190[8];
    uint8_t local_188[320];

    *(uint64_u *)&local_188[312] = 0xbf80000000000000;
    v1 = (uint32_t)sub_14147c340(a1->f0x20_32, local_190);
    if (__builtin_expect(!!(v1 == 21), 1)) {
        return;
    }
    if (v1 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140255b70)(a1->f0x20_32);
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 5); return;
    }
    v2 = *(uint32_u *)&local_188[312];
    if (v2 < 1) {
        memset(((char *)((void *)a1)) + ((int64_t)v2 << 2) + 128, (__clobbered_rdx & 0xffffffffffffff00) | 255, ((uint64_t)(uint32_t)(19 - v2) << 2) + 4);
    } else {
        v3 = (uint64_t)local_188;
        v4 = 0;
        do {
            v5 = *(uint32_u *)v3;
            *(uint64_u *)local_228 = *(uint64_u *)(v3 - 8);
            *(uint32_u *)&local_228[8] = v5;
            sub_14513b9d0(((struct s_140bbed00_0 *)(local_218)), local_228, 10.0f);
            *(uint32_u *)&local_218[88] = a1->f0x40_32;
            sub_14513b900(((struct s_14513b900_0 *)(local_218)));
            *(uint32_u *)(((char *)((void *)a1)) + (v4 << 2) + 128) = *(uint32_u *)&local_218[112];
            v4 = v4 + 1;
            v3 = v3 + 12;
        } while ((uint64_t)v2 != v4);
        if (v2 < 20) {
            memset(((char *)((void *)a1)) + ((int64_t)v2 << 2) + 128, (__clobbered_rdx & 0xffffffffffffff00) | 255, ((uint64_t)(uint32_t)(19 - v2) << 2) + 4);
        }
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 8);
    a1->f0xd4_32 = 0;
    return;
}

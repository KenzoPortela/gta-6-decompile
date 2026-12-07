#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/scene/scene_14031a840.h"
#include "americas/src/sub_story/game/peds/peds_14053ed90.h"
#include "americas/src/sub_story/game/peds/peds_14053eec0.h"
#include "americas/src/sub_story/game/peds/peds_14053ef00.h"
#include "americas/src/sub_story/game/peds/peds_14053ef30.h"
#include "americas/src/sub_story/game/physics/physics_140655d60.h"
#include "americas/src/sub_story/game/physics/physics_140656510.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_142b012d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc70.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c250.h"
#include "americas/src/sub_story/game/task/ai_1452f5c30.h"
#include "americas/src/sub_story/game/scene/scene_145429030.h"

uint64_t sub_140947ff0(struct s_140947ff0_0 *a1, struct s_140947ff0_1 *a2)
{
    uint64_t v1, v9, v10;
    void *v2, *v4;
    uint32_t v3, v6;
    uint128_t v5, v7;
    struct s_140947ff0_32 *v8;
    struct s_14053ef30_0 *v11;
    uint128_t local_70;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_145429030();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v1 = sub_14053ef00();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v1 = VCALL(a2, 3)(a2, 113);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if ((a2->f0x45_8 & 1) == 0) {
        v2 = (void *)a1->f0x18_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            local_48 = 0;
        } else {
            VCALL(v2, 4)(v2, &local_48);
        }
        v3 = a2->f0x4c_32;
        v1 = sub_140948150(v3 != 0 ? v3 : 0x3a3a575e, &local_48);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
    }
    v1 = sub_14053eec0(a2->f0x48_32);
    if (v1 == 0) {
        return v1;
    }
    v4 = (void *)a1->f0x18_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        VCALL(v4, 4)(v4, &local_38);
        v5 = local_38;
    }
    v6 = a2->f0x4c_32;
    v7 = v_ashr32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(v5)), 5);
    v8 = (struct s_140947ff0_32 *)sub_1409483a0((uint32_t)v7, (uint32_t)(v7 >> 32), v6 != 0 ? v6 : 0x3a3a575e);
    if (v8 == NULL) {
        v1 = (uint64_t)v8;
    } else {
        v9 = v8->f0xa8_64;
        v10 = sub_1452f5c30(v9, a1->f0x14_32);
        if ((uint8_t)v10 != 0) {
            v1 = v10;
        } else {
            v11 = *(ptr_u *)&g_149e256f0;
            local_70 = 0;
            v1 = sub_14053ef30(v11, v9, v1, a1, 7, __unset(stack_30), __unset(stack_38), 0, 0, 0);
        }
    }
    return v1;
}

int8_t class_14652a450__vf3(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 113);
}

int8_t sub_140948150(uint32_t a1, void *a2)
{
    struct s_140948150_32 *v1;
    struct s_144f85f50_0 *v2;
    uint128_t v3;
    uint64_t v4;
    uint128_t local_28;

    v1 = (struct s_140948150_32 *)sub_14031a8f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144f85f50_0 *)sub_14501bc70(v1);
    local_28 = *(uint128_t *)a2;
    if (__builtin_expect(!!((uint8_t)sub_1409481e0(v2, &local_28) == 0), 1)) {
        return 0;
    }
    v3 = v_ashr32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(*(uint128_u *)a2)), 5);
    v4 = sub_140656510(v1->f0x110_32, v1->f0x118_64, (uint32_t)v3, (uint16_t)(uint32_t)(v3 >> 32));
    if (v4 != 0) {
        if (*(uint8_t *)(v4 + 48) == 1) {
            if (__builtin_expect(!!((*(uint8_t *)(v4 + 49) & 1) == 0), 1)) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_1409481e0(struct s_144f85f50_0 *a1, void *a2)
{
    uint64_t local_8;

    local_8 = v_ashr32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(*(uint128_u *)a2)), 5);
    return sub_144f85f50(a1, &local_8);
}

void sub_140948210(struct s_140948210_0 *a1, uint64_t a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a2;
    *(ptr_u *)&local_20[8] = (void *)sub_142b012d0;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    sub_140655d60(a1->f0xc_32, a1->f0x10_64, local_20);
    return;
}

uint64_t sub_140948260(struct s_140948260_0 *a1, struct s_140948260_1 *a2, struct s_140948260_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v3;
    struct s_140948260_32 *v4;

    v1 = VCALL(a3, 3)(a3, 120);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a1->f0x80_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = a3->f0x8_32;
    v1 = v3 / v2;
    v4 = *(ptr_u *)(a1->f0x78_64 + ((uint64_t)(v3 % v2) << 3));
    for (; v4 != NULL; v4 = v4->f0x199e0_64) {
        if (v4->f0x0_32 == v3) {
            return sub_1409482e0((void *)v4 + 16, a2->f0x14_32);
        }
    }
    return v1;
}

int8_t class_14632bae0__vf3(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 120);
}

int32_t sub_1409482e0(struct s_1409482e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = a1->f0x84_32;
    if (__builtin_expect(!!(v1 != a1->f0x80_32), 0)) {
        v2 = v1;
        v3 = (void *)a1->f0x88_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = a1->f0x84_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            memcpy(v3, a1->f0x88_64, (uint64_t)v5 << 2);
        }
        v6 = a1->f0x88_64;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            sub_144d9c130(v6);
        }
        a1->f0x88_64 = (uint64_t)v3;
        a1->f0x80_32 = v4;
        v2 = a1->f0x84_32;
    }
    a1->f0x84_32 = v2 + 1;
    *(uint32_u *)(v3 + ((uint64_t)(uint32_t)v2 << 2)) = a2;
    return v2;
}

void *sub_1409483a0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_1409483a0_32 *v1;
    int32_t v2, v5, v6, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v3;
    void *v4, *v7, *v9;
    uint32_t local_44;

    v1 = *(ptr_u *)&g_14926aa18;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return NULL;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return NULL;
    }
    v8 = v1->f0x8_32;
    v7 = (void *)v1->f0x0_64;
    local_44 = a2;
    if (__builtin_expect(!!(a1 == 0x7fffffff), 0)) {
        do {
            v9 = v7 + v8 * (uint32_t)v3;
            if ((uint32_t)sub_14504c7d0(*(uint64_u *)(v9 + 168)) == a3 && *(uint32_u *)(v9 + 16) == 0x7fffffff) {
                return v9;
            }
            v10 = v3 + 1;
            v11 = v2 > v10 ? v2 : v10;
            v12 = v11 - 1;
            for (;;) {
                if (v12 == (uint32_t)v3) {
                    v3 = v11;
                    break;
                }
                v13 = (uint32_t)v3 + 1;
                if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2)) & v1->f0x30_32) == 0), 0)) {
                    v3 = v13;
                    break;
                }
                v3 = v13;
            }
        } while ((uint32_t)v3 != v2);
        return NULL;
    }
    for (;;) {
        v9 = v7 + v8 * (uint32_t)v3;
        if ((uint32_t)sub_14504c7d0(*(uint64_u *)(v9 + 168)) == a3 && (v14 = *(uint32_u *)(v9 + 16), ((v14 != a1) | (v14 == 0x7fffffff)) == 0) && *(uint32_u *)(v9 + 20) == a2) break;
        v15 = v3 + 1;
        v16 = v2 > v15 ? v2 : v15;
        v17 = v16 - 1;
        for (;;) {
            if (v17 == (uint32_t)v3) {
                v3 = v16;
                break;
            }
            v18 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v18 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v18;
                break;
            }
            v3 = v18;
        }
        if ((uint32_t)v3 == v2) {
            return NULL;
        }
    }
    return v9;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a9d720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7e260.h"
#include "americas/src/sub_story/game/camera/camera_140f5dea0.h"
#include "americas/src/sub_story/game/peds/peds_140fb21f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141748ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"

int32_t sub_141a9d720(struct s_141a9d720_0 *a1)
{
    struct s_141a9d720_32 *v1;
    struct s_141a9d720_33 *v2;
    uint64_t v3, v7, v8;
    void *v4;
    struct s_141a9d720_36 *v5;
    int32_t v6;
    struct s_140fb21f0_0 *v9;
    struct s_141a9d720_34 *v10;
    uint8_t v11;
    uint32_t v12, v13;
    struct s_141a9d720_35 *v14;
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = (struct s_141a9d720_32 *)VCALL(a1, 94)(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = (struct s_141a9d720_33 *)sub_141a9d8a0(a1->f0x10_32, v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = sub_144f68b80(v1->f0x9c_32);
    if (v3 != 0) {
        v4 = (void *)(v3 + 0x55d0);
        VCALL(a1, 59)(a1, local_58);
        if ((uint8_t)sub_141a9d980(v4, local_58) == 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(v2->f0x25_8 == 1), 0)) {
        v5 = (struct s_141a9d720_36 *)sub_144efb270(v1->f0x9c_32);
        if (__builtin_expect(!!(v5 != NULL), 1)) {
            v6 = v5->f0x138_32;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                v7 = (int64_t)v6 << 2;
                v8 = 0;
                do {
                    v9 = (struct s_140fb21f0_0 *)sub_140083360(*(uint32_u *)((void *)v5 + v8 + 56));
                    if (v9 != NULL) {
                        VCALL(a1, 59)(a1, local_68);
                        if (__builtin_expect(!!((uint8_t)sub_140fb21f0(v9, local_68) != 0), 1)) {
                            return 0;
                        }
                    }
                    v8 = v8 + 4;
                } while (v7 != v8);
            }
        }
    }
    if (v2->f0x24_8 == 1) {
        v10 = (struct s_141a9d720_34 *)VCALL(a1, 61)(a1);
        if (v10 != NULL) {
            v11 = v10->f0x30_8;
            if (v11 == 3) {
                return 0;
            }
            if (v11 == 2) {
                if ((uint8_t)sub_140b7e260(v10) != 0) {
                    return 0;
                }
            }
        }
    }
    v12 = v2->f0x20_32;
    v13 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (v12 == 0) {
        return v13;
    }
    v14 = (struct s_141a9d720_35 *)sub_144fc0590(v1->f0x9c_32);
    if (__builtin_expect(!!(v14 == NULL), 0)) {
        return v13;
    }
    if ((~v14->f0x200_32 & v12) != 0) {
        return v13;
    }
    return 0;
}

void *sub_141a9d8a0(int32_t a1, uint32_t a2)
{
    struct s_141a9d8a0_32 *v1;
    struct s_141a9d8a0_33 *v2;
    uint16_t v3, v9;
    void *v4, *v6, *v8, *v10, *v13;
    uint64_t v5, v11;
    int64_t v7, v12;

    v1 = (struct s_141a9d8a0_32 *)sub_144f68b80(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_141a9d8a0_33 *)sub_1409afd70(v1->f0x5600_32, v1->f0x5608_64);
        if (v2 != NULL) {
            v3 = v2->f0x38_16;
            if (v3 != 0) {
                v4 = (void *)v2->f0x30_64;
                v5 = v3;
                v6 = v4;
                v7 = v3;
                do {
                    v5 = v5 >> 1;
                    v8 = v6 + v5 * 44;
                    if (*(int32_u *)v8 < a1) {
                        v5 = ~v5 + v7;
                        v6 = v8 + 44;
                    }
                    v7 = v5;
                } while (v7 > 0);
                if ((uint64_t)v6 != (uint64_t)v4 + (uint64_t)v3 * 44 && *(uint32_u *)v6 == (uint32_t)a1) {
                    return v6 + 4;
                }
            }
        }
    }
    v9 = *(uint16_u *)&g_1498f7fe0;
    if (v9 == 0) {
        return NULL;
    }
    v10 = *(ptr_u *)&g_1498f7fd8;
    v11 = v9;
    v6 = v10;
    v12 = v9;
    do {
        v11 = v11 >> 1;
        v13 = v6 + v11 * 44;
        if (*(int32_u *)v13 < a1) {
            v11 = ~v11 + v12;
            v6 = v13 + 44;
        }
        v12 = v11;
    } while (v12 > 0);
    if (__builtin_expect(!!((uint64_t)v6 != (uint64_t)v10 + (uint64_t)v9 * 44 && *(uint32_u *)v6 == (uint32_t)a1), 0)) {
        return v6 + 4;
    }
    return NULL;
}

int32_t sub_141a9d980(struct s_141a9d980_0 *a1, void *a2)
{
    uint64_t rbp;
    struct s_141a9d980_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    float v6, v11;
    struct s_141a9d980_33 *v7;
    void *v8;
    uint128_t v9, v10;
    struct s_141a9d980_34 *v12;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_141a9d980_32 *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (rbp & 0xffffffffffffff00) | 1;
        if ((int8_t)v1->f0x1c_8 <= -1) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (uint64_t)v3 << 2;
    v5 = 0;
    v6 = 3.4028235e38f;
    v2 = 0;
    for (;;) {
        v7 = (struct s_141a9d980_33 *)sub_144f1f810(*(uint32_u *)((void *)a1 + v5 + 8));
        if (v7 == NULL) goto continue_b11;
        local_b8 = *(uint128_t *)a2;
        v8 = (void *)v7->f0x18_64;
        if (v8 == NULL) goto continue_b11;
        v9 = *(uint128_t *)((void *)v7 + 144);
        v10 = local_b8;
        local_88 = *(uint128_t *)((void *)v7 + 160);
        local_78 = v9;
        local_98 = v10;
        local_a8 = v10;
        if ((uint8_t)sub_144ea88c0(&local_78, &local_88, &local_98, &local_a8) == 0) goto continue_b11;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 8))(v8, &local_b8, &local_98, &local_a8)   == 0) goto continue_b11;
        v11 = v7->f0x84_f32;
        if (!(v6 > v11)) goto continue_b11;
        v12 = (struct s_141a9d980_34 *)sub_144f93d60(v7->f0x24_32, v7->f0x28_64, 49);
        if (__builtin_expect(!!(v12 == NULL), 1)) {
            v2 = 0;
        } else {
            v2 = (v2 & 0xffffffffffffff00) | (v12->f0x1c_8 >> 7);
        }
        v6 = v11;
    continue_b11:
        v5 = v5 + 4;
        if (v4 == v5) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
}

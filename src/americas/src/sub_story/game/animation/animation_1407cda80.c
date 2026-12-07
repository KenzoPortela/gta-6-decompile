#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1407cda80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/text/text_140341630.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/network/network_1417b24f0.h"
#include "americas/src/sub_story/game/audio/audio_14207bf10.h"
#include "americas/src/sub_story/game/task/ai_142d01670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14506ce90.h"
#include "americas/src/sub_story/game/peds/peds_14506cf60.h"
#include "americas/src/sub_story/game/system/system_1452e8d70.h"

int8_t sub_1407cda80(uint32_t a1, struct s_1407cda80_1 *a2)
{
    struct s_1407cdae0_0 *v1;
    uint32_t v2, v3;
    uint8_t local_d8[200];

    sub_1407cdb40(local_d8);
    v1 = (struct s_1407cdae0_0 *)a2->f0x18_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1407cdae0(v1, local_d8) == 0), 1)) {
            return 0;
        }
    }
    v2 = a2->f0x10_32;
    if (__builtin_expect(!!((int32_t)v2 < 0 || v2 <= a1), 0)) {
        v3 = a2->f0x14_32;
        return (v3 >= a1) | ((int32_t)v3 < 0);
    }
    return 0;
}

int8_t sub_1407cdae0(struct s_1407cdae0_0 *a1, struct s_1407cdbd0_0 *a2)
{
    uint16_t v1;
    uint8_t v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x18_16;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v2 = v1 != 0;
    } else if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)((uint32_t)v1 << 3) * 9;
        v4 = 0;
        do {
            v5 = sub_1407cdbd0(a2, a1->f0x10_64 + v4);
            v2 = (uint32_t)v5 == 0;
            if ((uint32_t)v5 == 0) {
                return v2;
            }
            v4 = v4 + 72;
        } while (v3 != v4);
    }
    return v2;
}

struct s_1407cdb40_0 *sub_1407cdb40(struct s_1407cdb40_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x68_32 = 0;
    a1->f0x6c_16 = 256;
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x20_32 = 0;
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 52) = v256(0, 0, 0, 0);
    a1->f0x6e_64 = 0;
    a1->f0x74_64 = 0;
    a1->f0x7c_8 = 1;
    a1->f0x7d_32 = 0;
    *(uint128_u *)((void *)a1 + 132) = 0;
    *(uint128_u *)((void *)a1 + 144) = 0;
    sub_1407cdbb0((void *)a1 + 160);
    return a1;
}

struct s_1407cdbb0_0 *sub_1407cdbb0(struct s_1407cdbb0_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0xffffffffffffffff;
    return a1;
}

int32_t sub_1407cdbd0(struct s_1407cdbd0_0 *a1, struct s_1407cdbd0_1 *a2)
{
    uint8_t v1, v6;
    struct s_1407cdbd0_32 *v2;
    void *v3;
    uint32_t v4, v10, v11, v12, v13, v14;
    uint64_t v5, v7, v8;
    struct s_142d016a0_3 *v9;
    struct s_142d016a0_3 *v15;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = a2->f0x14_8;
    if (v1 != 0) {
        if (!(((uint32_t)v1 >> ((uint32_t)sub_1417b24f0() & 0x1f)) & 1)) {
            return 9;
        }
    }
    if (0.0f >= a2->f0x10_f32) {
        return 10;
    }
    if (__builtin_expect(!!((a1->f0x8d_8 & 0x10) != 0), 1)) {
        v2 = (struct s_1407cdbd0_32 *)sub_14506cf60(a2->f0x20_32);
        if (v2 == NULL) {
            return 30;
        }
        if ((uint8_t)sub_14207bf10(v2->f0x4c_32, v2->f0x50_64) == 0) {
            return 31;
        }
    }
    if ((uint8_t)sub_140341630(a1) != 0) {
        *(uint128_t *)local_58 = 0;
        sub_1452e8d70(a2, local_58);
        v3 = *(ptr_u *)&local_58[8];
        v4 = *(uint32_u *)&local_58[4];
        if (v4 == 0) {
            v5 = 31;
            v6 = 1;
        } else {
            v7 = (uint64_t)v4 << 3;
            v8 = 0;
            for (;;) {
                v9 = *(ptr_u *)(v3 + v8);
                v10 = a2->f0x1c_32;
                v11 = a2->f0x20_32;
                sub_1400bf7d0(a2, &local_68);
                v12 = (uint32_t)sub_142d01d80(a1, local_68, v9, v11, v10);
                v6 = v12 != 0;
                if (v12 == 0) break;
                v8 = v8 + 8;
                if (v7 == v8) {
                    v5 = 31;
                    goto L_b16;
                }
            }
            v5 = 0;
        }
    L_b16:
        if (v3 != NULL) {
            sub_144d9c130(v3);
            v5 = (uint32_t)v5;
        }
        if (v6 == 0) {
            return v5;
        }
    }
    v13 = a2->f0x1c_32;
    v14 = a2->f0x20_32;
    v15 = (struct s_142d016a0_3 *)sub_14506ce90(a2, 0);
    sub_1400bf7d0(a2, &local_60);
    v5 = sub_142d01d80(a1, local_60, v15, v14, v13);
    return v5;
}

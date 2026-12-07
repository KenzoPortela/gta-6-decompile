#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/stats/stats_1404ecfe0.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/peds/peds_140c31bb0.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

uint64_t sub_1417ae880(struct s_1417ae880_0 *a1, struct s_1417ae880_1 *a2)
{
    uint32_t v1, v3;
    struct s_1417ae880_34 *v2;
    struct s_1417ae880_33 *v4;
    struct s_1417aea70_0 *v5;

    v1 = a2->f0x0_32;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        v2 = (struct s_1417ae880_34 *)a2->f0x20_64;
        if (__builtin_expect(!!(*(uint32_u *)((void *)v2 + 4) == 8), 0)) {
            a1->f0x23d_8 = 1;
            a1->f0x244_8 = 0;
        }
    } else {
        if (v1 != 2) {
            return v1;
        }
        v3 = *(uint32_u *)(a2->f0x20_64 + 4);
        if (v3 == 8) {
            if (a1->f0x244_8 == 0) {
                sub_1417aead0(a1);
            }
        } else if (v3 == 1) {
            v4 = (struct s_1417ae880_33 *)a2->f0x10_64;
            if (v4 != NULL && v4->f0x4_32 == 8) {
                a1->f0x242_8 = 1;
            }
        }
        v2 = (struct s_1417ae880_34 *)sub_1404e8ac0(a1->f0x128_32);
        if (v2 != NULL) {
            v5 = (struct s_1417aea70_0 *)v2->f0x780_64;
            if (v5 != NULL) {
                return sub_1417ae930(a1, v5, a2->f0x20_64);
            }
        }
    }
    return (uint64_t)v2;
}

uint64_t sub_1417ae930(struct s_1417ae930_0 *a1, struct s_1417aea70_0 *a2, void *a3)
{
    int32_t v1, v3;
    uint32_t v2;
    uint64_t v4;
    void *v5;
    struct s_1417ae930_32 *v6;
    float v7, v8, v9;
    struct s_1417ae930_33 *v10, *v11;

    v1 = a1->f0x1d0_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return (uint32_t)v1;
    }
    a1->f0x1d0_32 = v1 - 1;
    v2 = a1->f0x1cc_32;
    v3 = v2 != 5 ? v2 + 1 : 0;
    a1->f0x1cc_32 = v3;
    v4 = (int64_t)v3 << 4;
    v5 = (void *)a1 + v4;
    v6 = *(ptr_u *)(v5 + 360);
    if (v6 == NULL) {
        return v4;
    }
    if (v6->f0x4_32 != *(uint32_u *)a3) {
        return v4;
    }
    v7 = a1->f0x15c_f32;
    if (!(v7 > 0.0f)) {
        return v4;
    }
    v8 = a1->f0x158_f32;
    if (!(v8 > 0.0f)) {
        return v4;
    }
    v9 = *(float_u *)(v5 + 368);
    if (!(v9 > 0.0f)) {
        return v4;
    }
    v10 = (struct s_1417ae930_33 *)a1->f0x160_64;
    if (v10 == NULL) {
        v10 = (struct s_1417ae930_33 *)sub_144f97130(24);
        if (v10 != NULL) {
            sub_1417aeab0(v10);
        }
        a1->f0x160_64 = (uint64_t)v10;
    }
    v10->f0x0_32 = 0xa2498c76;
    v11 = (struct s_1417ae930_33 *)a1->f0x160_64;
    v11->f0x4_f32 = v9 * v8 / v7;
    v11->f0x8_32 = 0;
    v11->f0x10_64 = 0;
    return sub_1417aea70(a2, v11);
}

int8_t sub_1417aea70(struct s_1417aea70_0 *a1, void *a2)
{
    uint8_t v1;

    if (a2 != NULL) {
        v1 = 1;
    } else {
        a2 = (void *)sub_1406fe130(a1->f0x60_64);
        v1 = 0;
    }
    a1->f0x68_64 = (uint64_t)a2;
    a1->f0x15a_8 = v1;
    return v1;
}

struct s_1417aeab0_0 *sub_1417aeab0(struct s_1417aeab0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x4_64 = 0xbf800000;
    return a1;
}

void sub_1417aead0(struct s_1417aead0_0 *a1)
{
    uint32_t v1, v3, v4;
    uint64_t v2;
    void *v5;
    int32_t v6;
    uint8_t local_60[76];

    v1 = *(uint32_u *)&g_14abbef44;
    if (v1 - a1->f0x14c_32 >= 6) {
        v2 = sub_1451cada0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != 0) {
            v3 = a1->f0x1e8_32;
            v4 = a1->f0x218_32;
            v5 = (void *)(v2 + 2240);
            *(uint64_u *)&local_60[5] = 0;
            *(uint64_u *)local_60 = 0;
            *(uint32_u *)&local_60[16] = 1;
            *(uint32_u *)&local_60[20] = v3;
            *(uint64_u *)&local_60[24] = 0xffffffffffffffff;
            *(uint32_u *)&local_60[32] = 0;
            *(uint32_u *)&local_60[36] = v4;
            *(uint64_u *)&local_60[48] = 0xffffffff;
            *(uint64_u *)&local_60[40] = 0xffffffffffffffff;
            *(uint8_t *)&local_60[56] = 1;
            *(uint64_u *)&local_60[60] = 0;
            *(uint64_u *)&local_60[68] = 0x3f80000000000000;
            ((uint64_t (*)(FD_ANYARGS))sub_1403bee70)(v5, local_60, (uint8_t)v4);
        }
        v6 = a1->f0x150_32;
        a1->f0x140_32 = a1->f0x140_32 + a1->f0x13c_32;
        a1->f0x150_32 = v6 - 1;
        a1->f0x239_8 = a1->f0x239_8 & (v6 > 1);
        a1->f0x244_8 = 1;
        a1->f0x14c_32 = v1;
    }
    return;
}

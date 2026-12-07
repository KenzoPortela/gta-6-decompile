#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1414d48c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1414d4c70.h"
#include "americas/src/sub_story/game/audio/audio_1422b3100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void sub_1414d48c0(struct s_1414d48c0_0 *a1, struct s_1414d48c0_1 *a2)
{
    uint32_t v1, v2, v3, v8, v11, v12, v13;
    uint64_t v4, v7, v15, v18;
    void *v5, *v9, *v10, *v14, *v16, *v17;
    int32_t v6;
    uint8_t local_498[40];
    uint64_t local_470;
    uint32_t local_464;
    uint8_t local_460[32];
    uint64_t local_440;
    uint8_t local_438[8];
    uint8_t local_430[1008];

    a1->f0x134_32 = 0;
    a1->f0x164_32 = 0;
    a1->f0x194_32 = 0;
    a1->f0x1c4_32 = 0;
    a1->f0x1f4_32 = 0;
    a1->f0x224_32 = 0;
    a1->f0x254_32 = 0;
    a1->f0x284_32 = 0;
    *(uint64_u *)local_438 = 126;
    local_464 = 0;
    local_470 = (uint64_t)local_438;
    local_440 = (uint64_t)&local_464;
    v1 = a2->f0xc_32;
    *(ptr_u *)local_460 = &local_440;
    *(ptr_u *)&local_460[8] = (void *)sub_1414d4c70;
    *(ptr_u *)&local_460[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_460[24] = (void *)sub_140004380;
    sub_1414d4be0(a2, local_460, v1 != 0);
    v2 = local_464;
    if (v2 != 0) {
        v3 = *(uint32_u *)&local_438[4];
        *(uint32_u *)&local_438[4] = v3 + 1;
        v4 = (uint64_t)local_498 + ((uint64_t)v3 << 3);
        *(uint32_u *)(v4 + 104) = v1;
        *(uint32_u *)(v4 + 108) = v2;
    }
    *(ptr_u *)local_460 = &local_470;
    *(ptr_u *)&local_460[8] = (void *)sub_1414d4b60;
    *(ptr_u *)&local_460[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_460[24] = (void *)sub_140004380;
    sub_1414d4b10(a2->f0x20_64, a2->f0x28_16, local_460);
    qsort(local_430, *(uint32_u *)&local_438[4], 8, sub_1422b3490);
    if (*(uint32_u *)&local_438[4] == 0) {
        return;
    }
    v5 = (void *)a1 + 304;
    v6 = 0;
    v7 = 0;
    v8 = 1;
    do {
        v9 = v5 + (int64_t)v6 * 48;
        v10 = v9 + 4;
        v11 = *(uint32_u *)v10;
        if (__builtin_expect(!!(v11 == *(uint32_u *)v9), 0)) {
            v12 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            if (v12 < 5) {
                v13 = v11;
                v14 = v9 + 16;
            } else {
                v15 = (uint64_t)v12 << 3;
                sub_144fc9930(local_460, 0);
                v14 = (void *)sub_144d9c140(4, v15);
                sub_144fd9d80(*(uint64_u *)local_460);
                v13 = *(uint32_u *)v10;
            }
            if (v13 != 0) {
                memcpy(v14, *(uint64_u *)(v9 + 8), (uint64_t)v13 << 3);
            }
            v16 = v9 + 8;
            v17 = *(ptr_u *)v16;
            if ((uint64_t)v9 + 16 != (uint64_t)v17) {
                sub_145507240(v17);
            }
            *(ptr_u *)v16 = v14;
            *(uint32_u *)v9 = v12;
            v18 = *(uint32_u *)v10;
        } else {
            v18 = v11;
            v14 = *(ptr_u *)(v9 + 8);
        }
        *(uint32_u *)v10 = v18 + 1;
        *(uint64_u *)(v14 + ((uint64_t)(uint32_t)v18 << 3)) = *(uint64_u *)(local_498 + (v7 << 3) + 104);
        if (__builtin_expect(!!((~v8 | v6) == 0 || ((v8 ^ 1) | ((uint32_t)v6 ^ 7)) == 0), 0)) {
            v8 = -v8;
        } else {
            v6 = v6 + v8;
        }
        v7 = v7 + 1;
    } while (v7 < *(uint32_u *)&local_438[4]);
    return;
}

void sub_1414d4b10(void *a1, uint16_t a2, struct s_1414d4b10_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(a1 + v2);
        v4 = a3->f0x0_64;
        v5 = a3->f0x8_64;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            ((fn_t)v5)(v3);
        } else {
            ((fn_t)v5)(v4, v3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

int32_t sub_1414d4b60(void *a1, struct s_1414d4b60_1 *a2)
{
    uint32_t v1, v2, v4;
    struct s_1414d4b60_32 *v3;
    void *v5;
    uint32_t local_44;
    uint64_t local_40;
    uint8_t local_38[32];

    local_44 = 0;
    local_40 = (uint64_t)&local_44;
    v1 = a2->f0xc_32;
    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_1414d4c70;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1414d4be0(a2, local_38, v1 != 0);
    v2 = local_44;
    if (v2 != 0) {
        v3 = *(ptr_u *)a1;
        v4 = v3->f0x4_32;
        v3->f0x4_32 = v4 + 1;
        v5 = (void *)v3 + ((uint64_t)v4 << 3);
        *(uint32_u *)(v5 + 8) = v1;
        *(uint32_u *)(v5 + 12) = v2;
    }
    return v2;
}

void sub_1414d4be0(struct s_1414d4be0_0 *a1, struct s_1414d4be0_1 *a2, uint8_t a3)
{
    uint16_t v1, v8;
    void *v2, *v9;
    uint64_t v3, v4, v5, v6, v7, v10, v11;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(v2 + v4);
            v6 = a2->f0x0_64;
            v7 = a2->f0x8_64;
            if (__builtin_expect(!!(v6 == 0), 0)) {
                ((fn_t)v7)(v5);
            } else {
                ((fn_t)v7)(v6, v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        return;
    }
    v8 = a1->f0x28_16;
    if (v8 != 0) {
        v9 = (void *)a1->f0x20_64;
        v10 = (uint32_t)v8 << 3;
        v11 = 0;
        for (;;) {
            sub_1414d4be0(*(uint64_u *)(v9 + v11), a2, 1);
            v11 = v11 + 8;
            if (v10 == v11) break;
        }
    }
    return;
}

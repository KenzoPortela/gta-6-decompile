#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140ed2420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/network/network_1451c4110.h"

int32_t sub_140ed2420(void *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_140ed2420_32 *v2;
    struct s_140ed2420_33 *v3;
    uint64_t v4, v5;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_140ed2420_32 *)sub_1451c4110(a1, 0);
        v3 = (struct s_140ed2420_33 *)sub_1451c4110(a1, 1);
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (v2 != NULL && v3 != NULL) {
            v4 = sub_140ed24c0(v2->f0x9c_32, v3->f0x9c_32, 0);
            v5 = sub_140ed24c0(v3->f0x9c_32, v2->f0x9c_32, 0);
            v1 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | (((uint8_t)v5 | (uint8_t)v4 | (uint8_t)sub_140ed24c0(v2->f0x9c_32, v3->f0x9c_32, 1)) ^ 1);
        }
    }
    return v1;
}

int8_t sub_140ed24c0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_140ed24c0_32 *v1;
    uint64_t v2, v4;
    struct s_140ed24c0_33 *v3;

    v1 = (struct s_140ed24c0_32 *)sub_144f3aef0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0xa50_64;
    }
    v3 = (struct s_140ed24c0_33 *)sub_144f3aef0(a2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = v3->f0xa50_64;
    }
    return sub_140ed2510(v2, v4, a3);
}

int8_t sub_140ed2510(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_c;

    if (__builtin_expect(!!(((a2 == 0) | (a1 == 0)) == 0), 0)) {
        local_c = 0;
        v1 = sub_140ed2560(a1, a2, &local_c);
        if (v1 != 0) {
            v2 = *(uint32_u *)v1;
            if (__builtin_expect(!!((v2 >> (a3 & 0x1f)) & 1), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_140ed2560(uint64_t a1, uint64_t a2, void *a3)
{
    uint64_t v1;

    v1 = sub_140ed2580(a1, a2);
    *(uint32_u *)a3 = v1;
    return sub_140ed25d0((uint32_t)v1);
}

int32_t sub_140ed2580(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = a2;
    local_10 = a1;
    if (__builtin_expect(!!(a1 == a2), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144dd1920(&local_10, 8, 0);
        v1 = sub_144dd1920(&local_8, 8, (uint32_t)v2);
    }
    return v1;
}

uint64_t sub_140ed25d0(uint32_t a1)
{
    struct s_140ed25d0_32 *v1;
    uint32_t v2;
    struct s_140ed25d0_33 *v3;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0;
    }
    v1 = *(ptr_u *)&g_149dc5c30;
    v2 = v1->f0x5750_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)(v1->f0x5748_64 + ((uint64_t)(a1 % v2) << 3));
    if (v3 == NULL) {
        return 0;
    }
    while (v3->f0x0_32 != a1) {
        v3 = (struct s_140ed25d0_33 *)v3->f0x8_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    return (uint64_t)v3 + 4;
}

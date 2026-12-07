#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140804f40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140804e40.h"
#include "americas/src/sub_story/game/peds/peds_1408e1390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1451b4050.h"

void *sub_140804f40(struct s_140804f40_0 *a1, uint64_t a2, uint8_t a3, void *a4)
{
    struct s_140805060_0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v8;
    void *v4, *v7;

    if (a3 != 0) {
        v1 = (struct s_140805060_0 *)sub_1451b4050(a1->f0x4_32, a1->f0x8_64, a2);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_140805060(v1);
            return (void *)v1;
        }
    }
    if ((uint8_t)sub_1408e17d0(a1->f0x10_64) != 0) {
        return NULL;
    }
    v1 = (struct s_140805060_0 *)sub_144f97130(72);
    sub_140805070(v1, a2, a1, a4);
    *(uint64_u *)v1 = a1->f0x10_64;
    v2 = a1->f0x4_32;
    if (v2 != a1->f0x0_32) {
        v3 = v2;
        v4 = (void *)a1->f0x8_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0x4_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v7 = (void *)a1->f0x8_64;
            if (__builtin_expect(!!(v6 != 1), 1)) {
                memcpy(v4, v7, (uint64_t)v6 << 3);
            } else {
                *(uint64_u *)v4 = *(uint64_u *)v7;
            }
        }
        v8 = a1->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = v5;
        v3 = a1->f0x4_32;
    }
    a1->f0x4_32 = v3 + 1;
    *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    return (void *)v1;
}

void sub_140805060(struct s_140805060_0 *a1)
{
    a1->f0x30_32 = a1->f0x30_32 + 1;
    a1->f0x38_32 = a1->f0x38_32 + 1;
    return;
}

struct s_140805070_0 *sub_140805070(struct s_140805070_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x18_64 = a2;
    a1->f0x20_64 = (uint64_t)a3;
    a1->f0x28_64 = a4;
    *(uint64_u *)((void *)a1 + 48) = 1;
    *(uint64_u *)((void *)a1 + 56) = 1;
    a1->f0x40_8 = 0;
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b177d0.h"
#include "americas/src/sub_story/game/peds/peds_140155dd0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ee70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ee80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4eed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14512ab80.h"

struct s_145b177d0_0 *sub_145b177d0(struct s_145b177d0_0 *a1, struct s_145b177d0_1 *a2)
{
    uint64_t v1;
    v256_t v2;

    sub_141d4ee80(a1, a2);
    *(v256_u *)((void *)a1 + 24) = *(v256_u *)((void *)a2 + 24);
    a1->f0x38_8 = a2->f0x38_8;
    sub_141d4ee80((void *)a1 + 64, (void *)a2 + 64);
    sub_145b17900((void *)a1 + 88, (void *)a2 + 88);
    memcpy((void *)a1 + 2120, (void *)a2 + 2120, 145);
    if (a1->f0x8ea_16 != 0) {
        v1 = a1->f0x8e0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    a1->f0x8e0_64 = a2->f0x8e0_64;
    a1->f0x8e8_32 = a2->f0x8e8_32;
    a2->f0x8e0_64 = 0;
    a2->f0x8e8_32 = 0;
    v2 = *(v256_u *)((void *)a2 + 2288);
    *(v256_u *)((void *)a1 + 2307) = *(v256_u *)((void *)a2 + 2307);
    *(v256_u *)((void *)a1 + 2288) = v2;
    sub_141d4ee70((void *)a1 + 2340, (void *)a2 + 2340);
    sub_141d4ee70((void *)a1 + 2344, (void *)a2 + 2344);
    sub_141d4ee70((void *)a1 + 2348, (void *)a2 + 2348);
    a1->f0x930_64 = a2->f0x930_64;
    a1->f0x938_32 = a2->f0x938_32;
    return a1;
}

struct s_145b17900_0 *sub_145b17900(struct s_145b17900_0 *a1, struct s_141d4eed0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5;
    uint16_t v6, v7;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 88;
        v3 = (void *)a1 + 16;
        v4 = 0;
        for (;;) {
            v5 = (void *)a1 + v4;
            v6 = *(uint16_u *)(v5 + 90);
            if (v6 != 0) {
                sub_140155dd0(*(uint64_u *)(v5 + 80), v6);
            }
            v7 = *(uint16_u *)(v5 + 66);
            if (v7 != 0) {
                sub_140155dd0(*(uint64_u *)(v5 + 56), v7);
            }
            sub_14512ab80(v3 + v4);
            v4 = v4 + 88;
            if (v2 == v4) break;
        }
    }
    a1->f0x0_64 = 23;
    sub_141d4eed0(a1, a2);
    return a1;
}

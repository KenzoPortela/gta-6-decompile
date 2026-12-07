#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1418517d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/camera/camera_1402e4dc0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

struct s_1418517d0_0 *sub_1418517d0(struct s_1418517d0_0 *a1, struct s_1418517d0_1 *a2, void *a3, struct s_1451a42f0_0 *a4)
{
    int32_t v1;
    struct s_140aeb590_16 *v2;
    uint64_t v3, v4, v5;
    void *v6;
    uint32_t v7, v8;
    uint8_t local_50[32];

    v1 = a2->f0x10_32;
    v2 = (struct s_140aeb590_16 *)sub_140aeb590((uint32_t)v1, (uint32_t)v1, a4);
    a1->f0x0_64 = (uint64_t)v2;
    v3 = *(uint64_u *)&g_14abce178;
    if (v3 <= (uint64_t)v2 && v3 + 0x1fffff >= (uint64_t)v2) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)a1 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)a1 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    if (v1 >= 1) {
        v6 = a3 + 8;
        v7 = 0;
        do {
            sub_1418518a0(local_50, a2, v6 + ((uint64_t)(a2->f0xc_32 + v7) << 3));
            sub_1453c7f30(a1->f0x0_64, v7, local_50);
            v8 = v7 + 1;
            v7 = v8;
        } while ((uint32_t)v1 != v7);
    }
    a1->f0x8_32 = a2->f0x14_32 - a2->f0xc_32;
    a1->f0xc_64 = *(uint64_u *)a2->f0x0_64;
    a1->f0x14_32 = a2->f0x8_32;
    return a1;
}

struct s_1418518a0_0 *sub_1418518a0(struct s_1418518a0_0 *a1, struct s_1418518a0_1 *a2, void *a3)
{
    struct s_1418518a0_32 *v1;
    struct s_140aeb590_16 *v2, *v6;
    uint64_t v3, v4, v5;
    uint8_t local_19;

    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    v1 = *(ptr_u *)a3;
    a1->f0x0_64 = v1->f0x0_64;
    a1->f0x8_64 = v1->f0x8_64;
    a1->f0x10_32 = *(uint32_u *)(*(uint64_u *)a3 + 16);
    v2 = (struct s_140aeb590_16 *)sub_140aeb590(2, 2, &g_14abc45b8);
    a1->f0x18_64 = (uint64_t)v2;
    v3 = *(uint64_u *)&g_14abce178;
    if (v3 <= (uint64_t)v2 && v3 + 0x1fffff >= (uint64_t)v2) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&a1->f0x18_64 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&a1->f0x18_64 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v2 = (struct s_140aeb590_16 *)a1->f0x18_64;
        }
    }
    local_19 = a2->f0x1c_32 == 0;
    sub_1453c7f30(v2, 0, &local_19);
    v6 = (struct s_140aeb590_16 *)a1->f0x18_64;
    local_19 = a2->f0x1c_32 == 1;
    sub_1453c7f30(v6, 1, &local_19);
    return a1;
}

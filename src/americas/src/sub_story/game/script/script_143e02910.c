#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143e02910.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/script/script_14088a550.h"
#include "americas/src/sub_story/game/physics/physics_140de8440.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

uint64_t sub_143e02910(struct s_143e02910_0 *a1)
{
    uint64_t v1, v3;
    struct s_143e02910_32 *v2;
    uint32_t local_1c;

    v1 = a1->f0x8_64;
    if (((uint8_t)v1 & 2) == 0) {
        if (*(uint64_u *)((((uint8_t)v1 & 1) != 0 ? (uint64_t)&g_14abc4750 : v1 & 0xfffffffffffffff8) + 32) != 0) {
            sub_144f61f00(&local_1c);
            v2 = (struct s_143e02910_32 *)sub_144f61f30(local_1c);
            v3 = a1->f0x8_64;
            return sub_14088a550(v2->f0x2a8_64, *(uint64_u *)((((uint32_t)v3 & 3) == 1 ? (uint64_t)&g_14abc4750 : v3 & 0xfffffffffffffff8) + 32), 0);
        }
    }
    return 0;
}

uint64_t sub_143e02990(struct s_143e02990_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_143e02910(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

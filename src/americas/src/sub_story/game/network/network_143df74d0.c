#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df74d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/audio/audio_14157b7b0.h"

struct s_140aeb590_16 *sub_143df74d0(struct s_143df74d0_0 *a1)
{
    struct s_140aeb590_16 *v1;

    v1 = (struct s_140aeb590_16 *)sub_140aeb590(0, 32, &g_14abc3cb0);
    a1->f0x8_64 = (uint64_t)v1;
    return v1;
}

struct s_140aeb590_16 *sub_143df7500(void *a1)
{
    uint64_t v1, v4, v5, v6, v7;
    struct s_143df7500_32 *v2, *v3;
    uint64_t local_10;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)*(uint64_u *)a1;
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) != 1) {
        v3 = v2;
    } else {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) != 0) {
            v3 = v2;
        } else {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(uint64_u *)&g_14abce178;
            v2 = *(ptr_u *)*(uint64_u *)a1;
            v3 = (struct s_143df7500_32 *)local_10;
        }
    }
    v3->f0x8_64 = (uint64_t)&g_146551220;
    local_8 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_8 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_8 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v2 = (struct s_143df7500_32 *)local_8;
        }
    }
    return (struct s_140aeb590_16 *)sub_143df74d0((void *)v2 + 8);
}

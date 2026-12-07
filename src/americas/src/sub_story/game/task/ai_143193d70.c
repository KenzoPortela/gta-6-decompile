#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143193d70.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"

void *sub_143193d70(struct s_143193d70_0 *a1)
{
    struct s_143193d70_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143193d70_33 *v3;
    void *v6;
    uint64_t local_10;

    v1 = (struct s_143193d70_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143193d70_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143193d70_32 *)a1->f0x0_64;
            v3 = (struct s_143193d70_33 *)local_10;
        }
    }
    sub_143193e80(v3->f0x18_64, v1->f0x8_64);
    v6 = (void *)a1->f0x8_64;
    *(uint64_u *)v6 = 0;
    return v6;
}

int32_t sub_143193e00(struct s_143193e00_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    int64_t v5;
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
    v5 = sub_140847ed0(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v5;
    return v5;
}

void sub_143193e80(struct s_1427ab7d0_0 *a1, void *a2)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_1427ab7d0)(a1,   &v1);
    *(uint32_u *)a2 = v1;
    return;
}

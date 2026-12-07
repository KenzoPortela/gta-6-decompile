#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce3df0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/task/ai_1415294b0.h"
#include "americas/src/sub_story/game/task/ai_141529660.h"

int8_t sub_143ce3df0(struct s_143ce3df0_0 *a1)
{
    return sub_143ce3e90(*(uint64_u *)(a1->f0x0_64 + 16), a1->f0x8_64);
}

int8_t sub_143ce3e00(struct s_143ce3e00_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_20;
    uint128_t local_18;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(uint64_u *)v1;
    local_20 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (void *)a1->f0x0_64;
        }
    }
    local_18 = *(uint128_u *)(v1 + 8);
    v6 = sub_143ce3df0(&local_18);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143ce3e90(uint64_t a1, uint64_t a2)
{
    void *v1;
    bool v2;
    uint64_t local_18;

    sub_140c27280(&local_18, ((uint32_t)a1 & 3) != 1 ? a1 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750, a2);
    v1 = (void *)sub_141529660();
    v2 = sub_1415294b0(v1, local_18) != 0;
    return v2;
}

int8_t sub_143ce3ee0(struct s_143ce3ee0_0 *a1)
{
    struct s_143ce3ee0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143ce3ee0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce3ee0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143ce3e90(*(uint64_u *)(v1->f0x8_64 + 16), v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

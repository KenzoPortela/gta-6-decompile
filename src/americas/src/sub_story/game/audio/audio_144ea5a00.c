#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea5a00.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_140063770.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void *sub_144ea5a00(struct s_144ea5a00_0 *a1)
{
    struct s_144ea5a00_32 *v1;
    uint64_t v2, v4, v6, v7;
    struct s_144ea5a00_33 *v3;
    uint8_t v5;
    struct s_144ea5a00_34 *v8;
    struct s_144ea5a00_35 *v9;
    void *v10;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144ea5a00_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144ea5a00_33 *)v1->f0x0_64;
    v4 = v2 + 0x1fffff;
    local_18 = (uint64_t)v3;
    if (v2 <= (uint64_t)v3) {
        v5 = v4 >= (uint64_t)v3;
    } else {
        v5 = 0;
    }
    if (v5 != 0) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_18 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_18 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v3 = (struct s_144ea5a00_33 *)local_18;
            v1 = (struct s_144ea5a00_32 *)a1->f0x0_64;
        }
    }
    v8 = (struct s_144ea5a00_34 *)v3->f0x50_64;
    v9 = (struct s_144ea5a00_35 *)v8->f0x8_64;
    sub_144ea5ab0(v8->f0x0_64, v9->f0x0_64, v9->f0x30_32, &local_10, v1->f0x8_64);
    v10 = (void *)a1->f0x8_64;
    *(uint64_u *)v10 = local_10;
    return v10;
}

void sub_144ea5ab0(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    *(uint64_u *)a4 = 0;
    sub_140063770(a1, a2, a3, (uint32_t)(v1 >> 32), (uint32_t)v1, a4);
    return;
}

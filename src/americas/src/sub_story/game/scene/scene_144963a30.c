#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144963a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_14032c3a0.h"

void sub_144963a30(uint64_t a1, struct s_144963a30_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_144963a30_32 *v4;
    uint128_t v5, v6, v7;
    uint8_t local_28[12];

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a6;
    v2 = (void *)a5;
    if (a3 == -1) {
        v3 = 0;
    } else {
        v3 = a2->f0x10_64;
    }
    *(uint64_u *)local_28 = v3;
    *(uint32_u *)&local_28[8] = a3;
    v4 = (struct s_144963a30_32 *)sub_14032c910(a1, local_28);
    __unknown("unlifted vcvtph2ps",   v4->f0xc_16,   &v5);
    *(uint32_u *)a4 = v5;
    __unknown("unlifted vcvtph2ps",   v4->f0xe_16,   &v6);
    *(uint32_u *)v2 = v6;
    __unknown("unlifted vcvtph2ps",   v4->f0x0_16,   &v7);
    *(uint32_u *)v1 = v7;
    return;
}

void sub_144963ab0(void *a1)
{
    struct s_144963ab0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144963ab0_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144963ab0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_144963ab0_33 *)local_8;
        }
    }
    sub_144963a30(v3->f0x10_64, v1->f0x8_64, v1->f0x10_32, v1->f0x18_64, v1->f0x20_64, v1->f0x30_64);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef4970.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_1404411f0.h"
#include "americas/src/sub_story/game/peds/peds_140472e80.h"
#include "americas/src/sub_story/game/camera/camera_1447921c0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"

int8_t sub_143ef4970(struct s_144dc9f90_0 *a1, struct s_143ef4970_1 *a2, uint32_t a3, void *a4)
{
    struct s_144792a90_0 *v1;
    uint64_t v2;
    uint32_t local_24;

    local_24 = 0;
    v1 = (struct s_144792a90_0 *)sub_144dc9f90(a1);
    v2 = sub_144792a90(v1, a3, a2->f0x0_32, a2->f0x4_32, &local_24);
    if ((uint8_t)v2 != 0) {
        *(uint32_u *)a4 = local_24;
    }
    return v2;
}

int8_t sub_143ef49c0(struct s_143ef49c0_0 *a1)
{
    struct s_143ef49c0_32 *v1;
    uint64_t v2, v4, v5, v10;
    struct s_143ef49c0_33 *v3;
    void *v6;
    uint32_t v7;
    struct s_143ef49c0_35 *v8;
    struct s_144dc9f90_0 *v9;
    uint64_t local_20;
    uint128_t local_18;

    v1 = (struct s_143ef49c0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ef49c0_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ef49c0_33 *)local_20;
            v1 = (struct s_143ef49c0_32 *)a1->f0x0_64;
        }
    }
    v6 = (void *)v1->f0x10_64;
    v7 = v1->f0x8_32;
    v8 = *(ptr_u *)(v3->f0x10_64 + 40);
    v9 = (struct s_144dc9f90_0 *)v8->f0x0_64;
    local_18 = v8->f0x1c_64;
    v10 = sub_143ef4970(v9, &local_18, v7, v6);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v10;
    return v10;
}

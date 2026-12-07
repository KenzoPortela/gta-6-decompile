#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455900e0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1455900e0(struct s_1455900e0_0 *a1)
{
    struct s_1455900e0_32 *v1, *v11, *v13;
    uint32_t v2, v5;
    struct s_14094fe60_0 *v3;
    uint64_t v4, v6, v8, v10, v12;
    void *v7, *v9;

    v1 = (struct s_1455900e0_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x138_16 != 0xffff && v1->f0x13a_16 != 0xffff) {
        sub_14094fe60((void *)v1 + 312);
        v1 = (struct s_1455900e0_32 *)a1->f0x48_64;
    }
    v2 = v1->f0x84_32;
    if (v2 != 0) {
        v3 = (struct s_14094fe60_0 *)v1->f0x88_64;
        v4 = (uint64_t)v2 << 3;
        do {
            sub_14094fe60(v3);
            v3 = (void *)v3 + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
        v1 = (struct s_1455900e0_32 *)a1->f0x48_64;
    }
    v5 = v1->f0x74_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 108;
        v7 = (void *)v1->f0x78_64;
        v8 = 0;
        do {
            v9 = v7 + v8;
            *(uint64_u *)(v9 + 16) = 0xffffffffffffffff;
            *(uint64_u *)v9 = 0x3fffff;
            *(uint64_u *)(v9 + 8) = 0xffffffff00004000;
            *(v256_u *)(v9 + 56) = v256(0, 0, 0, 0);
            *(v256_u *)(v9 + 24) = v256(0, 0, 0, 0);
            *(v256_u *)(v9 + 69) = v256(0, 0, 0, 0);
            *(uint32_u *)(v9 + 104) = 0xffffffff;
            v8 = v8 + 108;
        } while (v6 != v8);
        v1 = (struct s_1455900e0_32 *)a1->f0x48_64;
    }
    v1->f0x84_32 = 0;
    v10 = v1->f0x88_64;
    if (v10 == 0) {
        v11 = v1;
    } else {
        sub_144d9c130(v10);
        v11 = (struct s_1455900e0_32 *)a1->f0x48_64;
    }
    v1->f0x88_64 = 0;
    v1->f0x80_32 = 0;
    v11->f0x74_32 = 0;
    v12 = v11->f0x78_64;
    if (v12 == 0) {
        v13 = v11;
    } else {
        sub_144d9c130(v12);
        v13 = (struct s_1455900e0_32 *)a1->f0x48_64;
    }
    v11->f0x78_64 = 0;
    v11->f0x70_32 = 0;
    v13->f0x10_64 = 0xffffffffffffffff;
    *(uint64_u *)v13 = 0x3fffff;
    *(uint64_u *)((void *)v13 + 8) = 0xffffffff00004000;
    *(v256_u *)((void *)v13 + 56) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v13 + 24) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v13 + 69) = v256(0, 0, 0, 0);
    v13->f0x68_32 = 0xffffffff;
    return;
}

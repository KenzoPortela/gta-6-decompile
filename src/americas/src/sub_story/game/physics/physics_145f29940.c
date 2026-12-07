#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f29940.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145f29940(struct s_145f29940_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4, v6;

    v1 = (void *)a1->f0x0_64;
    v2 = (int64_t)a2 * 304;
    v3 = (void *)sub_144d9c140(16, v2);
    v4 = (uint64_t)a3 * 304;
    memcpy(v3, v1, v4);
    if (a3 != (uint32_t)a2) {
        v5 = v3 + v4;
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                *(uint64_u *)(v5 + 64) = 0x3f800000;
                *(uint64_u *)(v5 + 72) = 0;
                *(uint64_u *)(v5 + 80) = 0x3f80000000000000;
                *(uint64_u *)(v5 + 88) = 0;
                *(uint64_u *)(v5 + 96) = 0;
                *(uint64_u *)(v5 + 104) = 0x3f800000;
                *(uint128_t *)(v5 + 112) = 0;
                *(uint64_u *)(v5 + 128) = 0x3f800000;
                *(uint64_u *)(v5 + 136) = 0;
                *(uint64_u *)(v5 + 144) = 0x3f80000000000000;
                *(uint64_u *)(v5 + 152) = 0;
                *(uint64_u *)(v5 + 160) = 0;
                *(uint64_u *)(v5 + 168) = 0x3f800000;
                *(v256_u *)(v5 + 176) = v256(0, 0, 0, 0);
                *(v256_u *)(v5 + 188) = v256(0, 0, 0, 0);
                *(v256_u *)(v5 + 224) = v256(0, 0, 0, 0);
                *(v256_u *)(v5 + 240) = v256(0, 0, 0, 0);
                *(uint64_u *)(v5 + 272) = 0x7cf0bdc27e967699;
                *(uint64_u *)(v5 + 280) = 0;
                *(uint32_u *)(v5 + 288) = 0xbf800000;
            }
            v5 = v5 + 304;
            v6 = v6 - 304;
        } while (v6 != 0);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

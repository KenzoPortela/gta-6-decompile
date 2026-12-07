#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e09ac0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e09ac0(struct s_141e09ac0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;
    void *v5;

    v1 = a1->f0x0_64;
    if (a2 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)a2 * 208;
        v2 = sub_144d9c140(16, v3);
        v4 = 0;
        do {
            v5 = (void *)(v2 + v4);
            if (v5 != NULL) {
                *(v256_u *)(v5 + 52) = v256(0, 0, 0, 0);
                *(v256_u *)(v5 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v5 = v256(0, 0, 0, 0);
                *(uint32_u *)(v5 + 84) = 0xffffffff;
                *(uint64_u *)(v5 + 88) = 0;
                *(uint64_u *)(v5 + 96) = 0xffffffff003fffff;
                *(uint32_u *)(v5 + 104) = 0;
                *(uint64_u *)(v5 + 112) = 0x3f800000;
                *(uint64_u *)(v5 + 120) = 0;
                *(uint64_u *)(v5 + 128) = 0x3f80000000000000;
                *(uint64_u *)(v5 + 136) = 0;
                *(uint64_u *)(v5 + 144) = 0;
                *(uint64_u *)(v5 + 152) = 0x3f800000;
                *(uint128_t *)(v5 + 160) = 0;
                *(uint64_u *)(v5 + 176) = 0x7fc000007fc00000;
                *(uint64_u *)(v5 + 184) = 0x7fc000007fc00000;
                *(uint32_u *)(v5 + 192) = 0;
                *(uint8_t *)(v5 + 196) = 0;
            }
            v4 = v4 + 208;
        } while (v3 != v4);
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v2;
    return;
}

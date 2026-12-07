#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1455c0b00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1455c0b00(struct s_1455c0b00_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2, v7;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (*(uint64_u *)(v5 + 8) != 0) {
                v6 = *(ptr_u *)v5;
                v7 = atomic_add32((uint64_t)v6, 0xffffffff);
            }
            v4 = v4 + 16;
            *(uint128_u *)v5 = 0;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!((uint64_t)a1 + 16 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 8;
    a1->f0x8_64 = 0;
    return;
}

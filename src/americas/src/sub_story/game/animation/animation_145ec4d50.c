#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145ec4d50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a905a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ec4d50(uint32_t a1)
{
    uint64_t v1, v2, v6, v7;
    uint32_t v3;
    void *v4, *v5, *v8, *v9;

    v1 = a1;
    v2 = sub_144d9c140(8, (v1 << 4) + (v1 << 5));
    v3 = *(uint32_u *)&g_147c1cc04;
    v4 = *(ptr_u *)&g_147c1cc08;
    if (v3 != 0) {
        v5 = v4 + 24;
        v6 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                v9 = v5 + v7;
                *(uint128_u *)v8 = *(uint128_u *)(v9 - 24);
                *(uint32_u *)(v8 + 16) = *(uint32_u *)(v9 - 8);
                *(uint32_u *)(v8 + 20) = *(uint32_u *)(v9 - 4);
                *(uint128_u *)(v8 + 24) = *(uint128_u *)v9;
                *(uint64_u *)(v8 + 37) = *(uint64_u *)(v9 + 13);
            }
            v7 = v7 + 48;
        } while (v6 != v7);
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_147c1cc08 = v2;
    *(uint32_u *)&g_147c1cc00 = a1;
    return;
}

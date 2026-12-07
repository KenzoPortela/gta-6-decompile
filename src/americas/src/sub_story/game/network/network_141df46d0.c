#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df46d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d5f0.h"
#include "americas/src/sub_story/game/network/network_14172b050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145bfbbd0.h"

void sub_141df46d0(uint32_t a1, uint32_t a2)
{
    void *v1, *v5, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15;
    uint64_t v2, v3, v4, v6, v7, v16, v18;
    struct s_141df46d0_32 *v17;

    v1 = *(ptr_u *)&g_1497df890;
    v2 = (uint64_t)a1 << 6;
    v3 = sub_144d9c140(8, v2);
    v4 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v5 = v1 + 58;
        v6 = v4 << 6;
        v7 = 0;
        for (;;) {
            v8 = (void *)(v3 + v7);
            if (v8 != NULL) {
                v9 = v5 + v7;
                *(uint128_u *)v8 = *(uint128_u *)(v9 - 58);
                v10 = v9 - 42;
                *(uint64_u *)(v8 + 16) = *(uint64_u *)v10;
                v11 = v9 - 34;
                *(uint32_u *)(v8 + 24) = *(uint32_u *)v11;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v11 = 0;
                v12 = v9 - 26;
                *(uint64_u *)(v8 + 32) = *(uint64_u *)v12;
                v13 = v9 - 18;
                *(uint32_u *)(v8 + 40) = *(uint32_u *)v13;
                *(uint64_u *)v12 = 0;
                *(uint32_u *)v13 = 0;
                v14 = v9 - 10;
                *(uint64_u *)(v8 + 48) = *(uint64_u *)v14;
                v15 = v9 - 2;
                *(uint32_u *)(v8 + 56) = *(uint32_u *)v15;
                *(uint64_u *)v14 = 0;
                *(uint32_u *)v15 = 0;
            }
            v7 = v7 + 64;
            if (v6 == v7) break;
        }
    }
    if (a2 != a1) {
        v16 = v4 << 6;
        v17 = (struct s_141df46d0_32 *)(v3 + v16);
        v18 = v2 - v16;
        do {
            if (v17 != NULL) {
                v17->f0x10_64 = 0;
                v17->f0x18_32 = 0;
                v17->f0x20_64 = 0;
                v17->f0x28_32 = 0;
                v17->f0x30_64 = 0;
                v17->f0x38_32 = 0;
            }
            v17 = (void *)v17 + 64;
            v18 = v18 - 64;
        } while (v18 != 0);
    }
    sub_145bfbbd0(v1, *(uint16_u *)&g_1497df89a);
    *(uint16_u *)&g_1497df89a = a1;
    *(uint64_u *)&g_1497df890 = v3;
    return;
}

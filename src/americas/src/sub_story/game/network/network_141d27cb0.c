#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d27cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d27cb0(uint32_t a1)
{
    uint64_t v1, v6, v7, v13, v15, v17, v20;
    void *v2, *v4, *v5, *v8, *v9, *v10, *v11, *v12, *v14, *v16, *v18, *v19;
    uint32_t v3;
    uint32_t local_5c;

    v1 = a1;
    v2 = (void *)sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = *(uint32_u *)&g_149e54184;
    v4 = *(ptr_u *)&g_149e54188;
    if (v3 != 0) {
        v5 = v2 + 16;
        local_5c = a1;
        v6 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v7 = 0;
        v8 = v2;
        do {
            if ((uint64_t)v2 + v7 == 0) goto continue_b6;
            v9 = v4 + v7;
            v10 = v5 + v7;
            *(uint64_u *)(v10 - 16) = *(uint64_u *)v9;
            v11 = v10 - 8;
            *(uint128_u *)v11 = 0;
            v12 = v9 + 8;
            v13 = *(uint64_u *)v12;
            if (__builtin_expect(!!((((uint32_t)v13 != 0) | ((uint32_t)(v13 >> 32) == 0)) != 1), 0)) {
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v11 = 0;
                v14 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v13 >> 32) << 3);
                *(ptr_u *)v10 = v14;
                if (v14 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v11 = (uint32_t)(v13 >> 32);
                memcpy(v14, *(uint64_u *)(v9 + 16), (uint64_t)*(uint32_u *)(v9 + 12) << 3);
                v15 = *(uint64_u *)v10;
                v10 = v8 + 16;
                *(uint64_u *)v12 = 0;
                *(uint64_u *)v11 = *(uint64_u *)v12;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
            } else {
                *(uint64_u *)v11 = v13;
                *(uint64_u *)v12 = 0;
            }
            *(uint64_u *)v10 = 0;
            v16 = v9 + 16;
            *(uint64_u *)v10 = *(uint64_u *)v16;
            *(uint64_u *)v16 = 0;
            *(uint32_u *)v12 = 0;
        continue_b6:
            v7 = v7 + 24;
            v8 = v8 + 24;
        } while (v6 != v7);
        v17 = 0;
        do {
            v18 = v4 + v17;
            *(uint32_u *)(v18 + 12) = 0;
            v19 = v18 + 16;
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            *(uint32_u *)(v18 + 8) = 0;
            *(uint64_u *)v19 = 0;
            v17 = v17 + 24;
        } while (v6 != v17);
        v4 = *(ptr_u *)&g_149e54188;
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_149e54188 = v2;
    *(uint32_u *)&g_149e54180 = a1;
    return;
}

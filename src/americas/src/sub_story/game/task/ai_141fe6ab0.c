#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fe6ab0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fe6ab0(struct s_141fe6ab0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v12, v15, v17, v18;
    uint32_t v3, v10;
    void *v4, *v7, *v8, *v9, *v11, *v13, *v14, *v16;
    uint32_t local_64;
    uint64_t local_60;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        local_64 = a2;
        local_60 = (uint64_t)a1;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 == NULL) goto continue_b6;
            v8 = v4 + v6;
            *(uint64_u *)v7 = *(uint64_u *)v8;
            v9 = v7 + 8;
            *(uint128_u *)v9 = 0;
            v10 = *(uint32_u *)(v8 + 12);
            if (v10 == 0) goto continue_b6;
            v11 = *(ptr_u *)(v8 + 16);
            v12 = (uint64_t)v10 << 2;
            v13 = (void *)sub_144d9c140(4, v12);
            *(ptr_u *)(v7 + 16) = v13;
            if (v13 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v9 = v10;
            memcpy(v13, v11, v12);
            *(uint32_u *)(v7 + 12) = v10;
        continue_b6:
            v6 = v6 + 24;
        } while (v5 != v6);
        v14 = v4 + 16;
        v15 = 0;
        do {
            v16 = v14 + v15;
            *(uint32_u *)(v16 - 4) = 0;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint128_u *)(v16 - 8) = 0;
            v15 = v15 + 24;
        } while (v5 != v15);
    }
    v18 = a1->f0x8_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}

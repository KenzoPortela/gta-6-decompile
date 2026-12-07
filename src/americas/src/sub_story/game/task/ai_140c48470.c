#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c48470.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140c471f0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

int32_t sub_140c48470(struct s_140c48470_0 *a1, struct s_140c48470_1 *a2)
{
    uint32_t v1, v2, v4, v9, v14;
    uint64_t v3, v16, v17, v18;
    void *v5, *v6, *v7, *v8, *v11, *v13, *v15, *v19;
    bool v10;
    v256_t v12, v20, v21;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x14_32;
    v2 = a1->f0x10_32;
    if (v1 == v2) {
        v3 = v1;
        v4 = v1;
    } else {
        v5 = (void *)a2 + 16;
        v6 = (void *)a1 + 32;
        v7 = (void *)a2 + 80;
        v8 = (void *)a2 + 160;
        v3 = v1;
        for (;;) {
            v9 = atomic_cas32((uint64_t)&a1->f0x14_32, (uint32_t)v3, (uint32_t)(v3 + 1));
            v10 = (uint32_t)v3 == v9;
            v3 = v10 ? (uint64_t)(uint32_t)v3 : (uint64_t)v9;
            if (v10) break;
            if ((uint32_t)v3 == v2) {
                v3 = v2;
                return (uint32_t)v3 != v2 ? (uint32_t)v3 : 0xffffffff;
            }
        }
        v11 = v6 + (v3 << 8);
        *(ptr_u *)v11 = (void *)&g_14641a640;
        v12 = *(v256_u *)((void *)a2 + 32);
        *(v256_u *)(v11 + 16) = *(v256_u *)v5;
        *(v256_u *)(v11 + 32) = v12;
        v13 = v11 + 64;
        *(uint128_t *)v13 = 0;
        v14 = a2->f0x44_32;
        if (v14 != 0) {
            v15 = (void *)a2->f0x48_64;
            local_48 = (uint64_t)v7;
            v16 = (uint64_t)v14 << 2;
            local_50 = (uint64_t)v13;
            v17 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, v16, 64);
            *(uint64_u *)(v11 + 72) = v17;
            if (v17 == 0) {
                __trap("bp");
            }
            *(uint32_u *)v13 = v14;
            v18 = 0;
            do {
                v19 = (void *)(v17 + v18);
                if (v19 != NULL) {
                    *(uint32_u *)v19 = *(uint32_u *)(v15 + v18);
                }
                v18 = v18 + 4;
            } while (v16 != v18);
            *(uint32_u *)(v11 + 68) = v14;
        }
        sub_145072400(v11 + 80, v7);
        *(uint32_u *)(v11 + 144) = a2->f0x90_32;
        v20 = *(v256_u *)v8;
        v21 = *(v256_u *)((void *)a2 + 192);
        *(v256_u *)(v11 + 213) = *(v256_u *)((void *)a2 + 213);
        *(v256_u *)(v11 + 192) = v21;
        *(v256_u *)(v11 + 160) = v20;
        v4 = a1->f0x10_32;
    }
    return (uint32_t)v3 != v4 ? (uint32_t)v3 : 0xffffffff;
}

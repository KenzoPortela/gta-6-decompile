#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140438bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

void sub_140438bd0(struct s_140438bd0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v7, v9, v17, v20, v21;
    uint32_t v3, v5, v14, v15, v19, v22;
    bool v6;
    void *v8, *v10, *v11, *v12, *v13;
    struct s_140438bd0_32 *v16, *v18;
    uint128_t v23;

    if (a4 == 0) {
        return;
    }
    v1 = (uint64_t)*(uint32_u *)&g_1490c7308 * 0x42010;
    v2 = v1 + (uint64_t)g_1490c7314;
    v3 = *(uint32_u *)(g_1490c7310 + v1);
    v4 = *(uint32_u *)v2;
    for (;;) {
        if ((uint32_t)v4 == v3) {
            return;
        }
        v5 = atomic_cas32(v2, (uint32_t)v4, (uint32_t)(v4 + 1));
        v6 = (uint32_t)v4 == v5;
        v7 = v6 ? v4 : (uint64_t)v5;
        if ((uint32_t)v4 != v5) {
            v4 = v7;
        } else {
            break;
        }
    }
    v8 = *(ptr_u *)(g_1490c7318 + v1);
    v9 = (int32_t)v7;
    if (v8 != NULL) {
        v10 = v8 + v9 * 1056;
        *(uint64_u *)v10 = 32;
        *(uint32_u *)(v10 + 1044) = 0;
    }
    if ((uint32_t)v7 == v3) {
        return;
    }
    v11 = v8 + v9 * 1056;
    v12 = v11 + 1032;
    *(uint128_u *)v12 = 0;
    v13 = v11 + 1048;
    *(uint64_u *)v13 = 0;
    v14 = a1->f0x400_32;
    v15 = v14 < 32 ? v14 : 32;
    if (v14 == 0) {
        *(uint32_u *)(v11 + 4) = v15;
    } else {
        v16 = v11 + 8;
        v17 = (uint64_t)v11 + ((uint64_t)v15 << 5) + 8;
        v18 = v16;
        do {
            v18->f0x0_64 = 0;
            v18->f0x8_32 = 0;
            v18 = (void *)v18 + 32;
        } while ((uint64_t)v18 != v17);
        *(uint32_u *)(v11 + 4) = v15;
        v19 = v14;
        v20 = 0;
        do {
            v21 = v20 + 1;
            *(v256_u *)v16 = *(v256_u *)((void *)a1 + ((((uint32_t)(v19 < 33 ? 32 : (uint64_t)v19) + (uint32_t)v20) & 0x1f) << 5));
            v22 = a1->f0x400_32;
            v19 = v22;
            v20 = v21;
            v16 = (void *)v16 + 32;
        } while (v20 < (v19 < 32 ? v19 : 32));
    }
    *(uint64_u *)v13 = *(uint64_u *)a2;
    v23 = *(uint128_t *)a3;
    *(uint64_u *)v12 = v23;
    *(uint32_u *)(v11 + 1040) = (uint32_t)(v23 >> 64);
    *(uint32_u *)(v11 + 1044) = a4;
    return;
}

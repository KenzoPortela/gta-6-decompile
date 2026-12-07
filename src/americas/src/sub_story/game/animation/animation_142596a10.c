#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142596a10.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb80e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_142596a10(struct s_142596a10_0 *a1)
{
    uint32_t v1, v2, v3, v20, v21, v22, v24, v26;
    uint64_t v4, v5, v8, v12, v15, v18;
    void *v6, *v7, *v10, *v11, *v13, *v14, *v16, *v17, *v19, *v23, *v25, *v27;
    bool v9;

    v1 = *(uint32_u *)&g_14abcc5c0 + 502;
    v2 = v1 / 503;
    v3 = (v2 + 31) >> 5;
    v4 = v3 << 2;
    v5 = 0;
    do {
        v6 = (void *)a1 + v5;
        v7 = v6 + 88;
        v8 = *(uint64_u *)v7;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            sub_144d9c130(v8);
        }
        *(uint64_u *)v7 = 0;
        *(uint32_u *)(v6 + 100) = v2;
        *(uint32_u *)(v6 + 96) = v3;
        v9 = v1 < 503;
        if (!v9) {
            v10 = (void *)sub_144f97130(v4);
            *(ptr_u *)v7 = v10;
            if (v3 != 1) {
                memset(v10, 0, v4);
            } else {
                *(uint32_u *)v10 = 0;
            }
        }
        v11 = v6 + 104;
        v12 = *(uint64_u *)v11;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            sub_144d9c130(v12);
        }
        *(uint64_u *)v11 = 0;
        *(uint32_u *)(v6 + 116) = v2;
        *(uint32_u *)(v6 + 112) = v3;
        if (!v9) {
            v13 = (void *)sub_144f97130(v4);
            *(ptr_u *)v11 = v13;
            if (__builtin_expect(!!(v3 != 1), 1)) {
                memset(v13, 0, v4);
            } else {
                *(uint32_u *)v13 = 0;
            }
        }
        v14 = v6 + 120;
        v15 = *(uint64_u *)v14;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        *(uint64_u *)v14 = 0;
        *(uint32_u *)(v6 + 132) = v2;
        *(uint32_u *)(v6 + 128) = v3;
        if (!v9) {
            v16 = (void *)sub_144f97130(v4);
            *(ptr_u *)v14 = v16;
            if (v3 != 1) {
                memset(v16, 0, v4);
            } else {
                *(uint32_u *)v16 = 0;
            }
        }
        v17 = v6 + 152;
        v18 = *(uint64_u *)v17;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        *(uint64_u *)v17 = 0;
        *(uint32_u *)(v6 + 164) = v2;
        *(uint32_u *)(v6 + 160) = v3;
        if (v9) goto continue_b21;
        v19 = (void *)sub_144f97130(v4);
        *(ptr_u *)v17 = v19;
        if (v3 != 1) {
            memset(v19, 0, v4);
        } else {
            *(uint32_u *)v19 = 0;
        }
    continue_b21:
        v5 = v5 + 160;
    } while (v5 != 0x13a60);
    v20 = *(uint32_u *)&g_14abcc5c0;
    if (__builtin_expect(!!(a1->f0x1685c_32 >= v20), 1)) {
        return;
    }
    v21 = a1->f0x16858_32;
    v22 = (v20 + 31) >> 5;
    if (__builtin_expect(!!(v22 <= v21), 1)) {
        a1->f0x1685c_32 = v20;
        return;
    }
    v23 = (void *)sub_144f97130(v22 << 2);
    if (v21 == 0) {
        v24 = 0;
    } else {
        v25 = (void *)a1->f0x16850_64;
        memcpy(v23, v25, (uint64_t)v21 << 2);
        if (v25 == NULL) {
            v24 = v21;
        } else {
            sub_144d9c130(v25);
            v24 = a1->f0x16858_32;
        }
    }
    v27 = v23 + ((uint64_t)v24 << 2);
    v26 = (v22 - v24) << 2;
    if (__builtin_expect(!!(v26 != 4), 0)) {
        memset(v27, 0, v26);
    } else {
        *(uint32_u *)v27 = 0;
    }
    a1->f0x16858_32 = v22;
    a1->f0x16850_64 = (uint64_t)v23;
    a1->f0x1685c_32 = v20;
    return;
}

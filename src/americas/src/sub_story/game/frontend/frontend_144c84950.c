#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144c84950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"

void sub_144c84950(void *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2;
    struct s_144c84950_32 *v3;
    void *v8, *v9;
    struct s_144c84950_33 *v10;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v8 + (uint32_t)v2 * v3->f0x8_32;
    v10 = *(ptr_u *)(v9 + 40);
    if (v10 == NULL || v10->f0x8_64 == 0) {
        VCALL(v9, 63)(v9, 3, v7, v5);
    }
    if (VCALL(v9, 21)(v9)   == 0) {
        sub_1406e2d90(v9, 0); return;
    }
    return;
}

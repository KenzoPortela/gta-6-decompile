#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426b1d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

void sub_1426b1d50(struct s_1426b1d50_0 *a1)
{
    uint32_t v1, v2, v5, v7, v10, v11, v12;
    void *v3, *v4;
    uint64_t v6, v8, v13;
    struct s_1426b1d50_32 *v9;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = (void *)a1 + 16;
    v4 = (void *)a1 + ((uint64_t)v1 << 5);
    v5 = v1;
    v6 = v1;
    for (;;) {
        v7 = *(uint32_u *)v4;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 != 0x1ffff) {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (v9 != NULL) {
                v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                if (((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11) && v9->f0x0_64 != 0 && v2 <= *(uint32_u *)(v4 + 12)) goto L_b9;
            }
        }
        v12 = v5 - 1;
        if (__builtin_expect(!!(v6 != v5), 0)) {
            *(v256_u *)(v4 - 16) = *(v256_u *)(v3 + ((uint64_t)v12 << 5));
        }
        a1->f0x4_32 = v12;
        v5 = v12;
    L_b9:
        v13 = v6 - 1;
        v4 = v4 - 32;
        if (v6 == 1) break;
        v6 = v13;
    }
    return;
}

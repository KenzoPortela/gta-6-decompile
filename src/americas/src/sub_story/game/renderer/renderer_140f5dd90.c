#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f5dd90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_140f5dd90(struct s_140f5dd90_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v6, v9, v13;
    uint64_t v2, v5, v12;
    void *v3, *v4, *v7, *v8, *v10, *v11, *v14, *v15;

    if (__builtin_expect(!!(a2 != 2), 0)) {
        v1 = a1->f0x42c4_32;
        if (v1 == 0) {
            v2 = 0x100000000;
            sub_1400b25e0(sub_144e6e9f0(a1), a3 | v2); return;
        }
        v3 = (void *)a1->f0x42c8_64;
        v4 = v3;
        v5 = 0;
        while (*(uint32_u *)v4 != a3) {
            v5 = v5 + 1;
            if (v1 == v5) {
                v2 = 0x100000000;
                sub_1400b25e0(sub_144e6e9f0(a1), a3 | v2); return;
            }
            v4 = v4 + 12;
        }
        v6 = v1 - 1;
        if (v6 != (uint32_t)v5) {
            v7 = v3 + (uint64_t)v6 * 12;
            v8 = v3 + (uint64_t)(uint32_t)v5 * 12;
            *(uint32_u *)(v8 + 8) = *(uint32_u *)(v7 + 8);
            v5 = a1->f0x42c4_32 - 1;
            *(uint64_u *)v8 = *(uint64_u *)v7;
        }
        a1->f0x42c4_32 = v5;
        v2 = 0x100000000;
    } else {
        v9 = a1->f0x4304_32;
        if (__builtin_expect(!!(v9 == 0), 1)) {
            v2 = 0x200000000;
            sub_1400b25e0(sub_144e6e9f0(a1), a3 | v2); return;
        }
        v10 = (void *)a1->f0x4308_64;
        v11 = v10;
        v12 = 0;
        while (*(uint32_u *)v11 != a3) {
            v12 = v12 + 1;
            if (v9 == v12) {
                v2 = 0x200000000;
                sub_1400b25e0(sub_144e6e9f0(a1), a3 | v2); return;
            }
            v11 = v11 + 12;
        }
        v13 = v9 - 1;
        if (v13 != (uint32_t)v12) {
            v14 = v10 + (uint64_t)v13 * 12;
            v15 = v10 + (uint64_t)(uint32_t)v12 * 12;
            *(uint32_u *)(v15 + 8) = *(uint32_u *)(v14 + 8);
            v12 = a1->f0x4304_32 - 1;
            *(uint64_u *)v15 = *(uint64_u *)v14;
        }
        a1->f0x4304_32 = v12;
        v2 = 0x200000000;
    }
    sub_1400b25e0(sub_144e6e9f0(a1), a3 | v2); return;
}

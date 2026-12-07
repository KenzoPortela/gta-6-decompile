#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140a213a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140a20530.h"
#include "americas/src/sub_story/game/animation/animation_142bedf70.h"

void sub_140a213a0(struct class_14633e6b0 *a1)
{
    uint32_t v1, v5, v8, v9;
    void *v2, *v10;
    uint64_t v3, v4, v6;
    struct s_140a213a0_32 *v7;

    v1 = a1->f0x114_32;
    if (v1 == 0) {
        a1->f0x114_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x118_64;
    v3 = (uint64_t)v1 << 2;
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)(v2 + v4);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 != NULL) {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                    v9 = v7->f0x30_32;
                    if ((v8 & v9) == v9) {
                        v10 = (void *)v7->f0x0_64;
                        if (v10 != NULL) {
                            sub_142bee560(a1, v10 + (uint32_t)v6 * v7->f0x8_32);
                        }
                    }
                }
            }
        }
        v4 = v4 + 4;
        if (v3 == v4) break;
    }
    a1->f0x114_32 = 0;
    return;
}

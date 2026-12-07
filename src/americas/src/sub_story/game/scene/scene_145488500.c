#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145488500.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_140ba3770.h"

void sub_145488500(struct s_145488500_0 *a1, struct s_145488500_1 *a2, uint32_t a3, struct s_145488500_3 *a4)
{
    void *v1, *v2, *v10;
    uint32_t v3, v4, v12, v17;
    uint64_t v5, v6, v7, v8, v9, v11, v13, v14, v15, v16;

    v1 = (void *)a2->f0x50_64;
    v2 = (void *)a2->f0x48_64;
    if (a1->f0x30_32 == 0) {
        return;
    }
    a1->f0x30_32 = 0;
    v3 = a2->f0x8_32;
    v4 = a3 < v3 ? a3 : v3;
    if (__builtin_expect(!!(a2->f0x3a_8 == 2), 0)) {
        if (v4 == 0) {
            return;
        }
        v5 = 0;
        do {
            if (*(uint8_t *)(v2 + v5) == 0) goto continue_b10;
            v6 = a4->f0x0_64;
            v7 = *(uint32_u *)(a1->f0x8_64 + (v5 << 2));
            v8 = a4->f0x8_64;
            if (v6 == 0) {
                v9 = ((fn_t)v8)(v7);
            } else {
                v9 = ((fn_t)v8)(v6, v7);
            }
            *(uint64_u *)(v1 + (v5 << 3)) = v9;
        continue_b10:
            v5 = v5 + 1;
        } while (v4 != v5);
    } else {
        if (v4 == 0) {
            return;
        }
        v10 = (void *)a1->f0x18_64;
        v11 = 0;
        do {
            if (*(uint8_t *)(v2 + v11) == 0) goto continue_b13;
            v12 = *(uint32_u *)(a1->f0x8_64 + (v11 << 2));
            v13 = 0;
            do {
                v14 = a4->f0x0_64;
                v15 = a4->f0x8_64;
                if (__builtin_expect(!!(v14 == 0), 0)) {
                    v16 = ((fn_t)v15)(v12);
                } else {
                    v16 = ((fn_t)v15)(v14, v12);
                }
                v13 = v13 + v16;
                v17 = *(uint32_u *)(v10 + ((uint64_t)v12 << 2));
                v12 = v17;
            } while (v12 != -1);
            *(uint64_u *)(v1 + (v11 << 3)) = v13;
        continue_b13:
            v11 = v11 + 1;
        } while (v11 != v4);
    }
    return;
}

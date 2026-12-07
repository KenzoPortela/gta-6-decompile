#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14225e270.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14225e270(struct s_14225e270_0 *a1, uint128_t a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v5, v6, v7, v9, v10, v11, v12, v16;
    uint128_t v3;
    struct class_146197d70 *v4;
    uint64_t v8, v14, v15;
    bool v13;

    v1 = a6;
    v2 = a5;
    v3 = *(uint128_t *)a3;
    v4 = (struct class_146197d70 *)sub_144f97130(32);
    if (v4 != NULL) {
        v4->vt = (void *)&g_146197d70;
        *(uint128_u *)((void *)v4 + 8) = v_shuffle32x4(v_shuffle32x4(insert128(a2, (uint64_t)v3, 64, 64), v3, 0, 2, 5, 7), a4, 0, 1, 2, 4);
        v4->f0x18_32 = v2;
        v4->f0x1c_32 = v1;
    }
    v5 = a1->f0x0_32;
    if (a1->f0x8_32 - a1->f0x4_32 >= v5) {
        return;
    }
    v6 = v5;
    do {
        v7 = v6 - 1;
        v8 = a1->f0x8_32;
        for (;;) {
            v9 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)v8 & v7) << 2));
            if (v9 != (uint32_t)v8) {
                v10 = a1->f0x8_32;
                if (v9 < (uint32_t)v8) break;
                v8 = v10;
            } else {
                v11 = v8 + 1;
                v12 = atomic_cas32((uint64_t)&a1->f0x8_32, (uint32_t)v8, v11);
                v13 = (uint32_t)v8 == v12;
                v14 = v13 ? v8 : (uint64_t)v12;
                if ((uint32_t)v8 == v12) {
                    v15 = (uint32_t)v14 & v7;
                    *(ptr_u *)(a1->f0x18_64 + (v15 << 3)) = v4;
                    *(uint32_u *)(a1->f0x10_64 + (v15 << 2)) = v11;
                    return;
                }
                v8 = v14;
            }
        }
        v16 = a1->f0x0_32;
        v6 = v16;
    } while (v10 - a1->f0x4_32 < v6);
    return;
}

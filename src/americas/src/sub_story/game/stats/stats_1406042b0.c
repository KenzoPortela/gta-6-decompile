#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1406042b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1420b1840.h"
#include "americas/src/sub_story/game/scene/scene_144116910.h"
#include "americas/src/sub_story/game/scene/scene_144116920.h"

void sub_1406042b0(struct class_1465a8b10 *a1, struct s_1406042b0_1 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t rax;
    uint16_t v1, v6;
    uint8_t v2, v10;
    struct s_1406042b0_32 *v3;
    uint32_t v4, v7, v8, v12, v14, v16;
    uint64_t v5, v11;
    bool v9, v13, v18, v22;
    int64_t v15, v17, v19, v20, v21;
    uint64_t local_48;

    if (a4 != 0) {
        v1 = atomic_add16((uint64_t)&a1->f0x1566_16, 1);
        if (a1->f0x110c_32 >= (uint16_t)(((rax & 0xffffffffffff0000) | v1) + 1)) {
            v2 = a2->f0x30_8;
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
            v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v5 = a1->f0x1110_64 + ((uint32_t)v1 << 4);
            *(uint32_u *)v5 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
            *(uint64_u *)(v5 + 8) = a3;
            return;
        }
        v6 = atomic_add16((uint64_t)&a1->f0x1566_16, 0xffff);
    }
    v7 = a1->f0x28_32;
    for (;;) {
        if ((v7 & 0x10000ff) == 0) {
            v8 = atomic_cas32((uint64_t)&a1->f0x28_32, v7, v7 | 0x1000000);
            v9 = v7 == v8;
            if (v7 != v8) {
                v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                continue;
            }
            sub_1420b1840((void *)a1 + 4024, a2->f0x9c_32, a3);
            v10 = a2->f0x30_8;
            if (v10 == 2) {
                sub_144116910(a1->f0x10c0_64, a2->f0x9c_32);
            } else if (v10 == 3) {
                sub_144116910(a1->f0x10b0_64, a2->f0x9c_32);
            }
            sub_144116920(a1); return;
        }
        v11 = v7;
        v12 = atomic_cas32((uint64_t)&a1->f0x28_32, v7, v7 + 0x10000);
        v13 = v7 == v12;
        if (v7 != v12) {
            v7 = v13 ? v11 : (uint64_t)v12;
            continue;
        }
        v14 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
        v15 = a1->f0x38_64;
        v16 = v14;
        while (v16 != 0) {
            if (v15 < 4294967296) {
                pause();
                v15 = a1->f0x38_64;
            } else {
                v17 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v18 = v15 == v17;
                v19 = v18 ? v15 : v17;
                if (v15 == v19) goto L_b20;
                v15 = v19;
            }
            v16 = v16 - 1;
        }
        v20 = a1->f0x38_64;
        do {
            local_48 = v20;
            for (; v20 <= 4294967295; v20 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 56, 1, &local_48) != 0) goto L_b20;
            }
            v21 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
            v22 = v20 == v21;
            v20 = v22 ? v20 : v21;
        } while (local_48 != (uint64_t)v20);
    L_b20:
        v7 = v11;
    }
}

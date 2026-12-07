#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451048f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_144de78d0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"

uint64_t sub_1451048f0(struct s_1451048f0_0 *a1, struct s_1451048f0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1451048f0_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v11, v13, v14, v15, v17, v18, v23;
    bool v4, v8, v12, v16;
    uint64_t v9;
    void *v10, *v19, *v20;
    uint8_t v21, v24;
    struct s_1451048f0_33 *v22;
    uint32_t local_24;

    v1 = (struct s_1451048f0_32 *)sub_1451041c0(a2->f0x30_8, a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1->f0xed_8 = 1;
    if ((int32_t)v1->f0x8c_32 > -1) {
        v2 = a3 - 1;
        if ((uint8_t)v2 > 1) {
            return v2;
        }
        v3 = atomic_cas32((uint64_t)&g_14929bbc8, 0, 1);
        v4 = v3 == 0;
        if ((uint32_t)(v4 ? 0 : (uint64_t)v3) == 1) {
            v5 = 8;
            for (;;) {
                v6 = 0;
                for (;;) {
                    if (v6 >= v5) break;
                    v6 = v6 + 1;
                }
                v7 = atomic_cas32((uint64_t)&g_14929bbc8, 0, 1);
                v8 = v7 == 0;
                v5 = shl32(v5, (uint8_t)(v5 < 1024));
                if ((uint32_t)(v8 ? 0 : (uint64_t)v7) != 1) break;
            }
        }
        v9 = v1->f0x8c_32;
        v10 = (void *)a1 + v9 * 12;
        *(uint8_t *)(v10 + 12) = a3;
        *(uint32_u *)(v10 + 16) = a4;
        v1 = (struct s_1451048f0_32 *)(v9 * 3);
    } else {
        v11 = atomic_cas32((uint64_t)&g_14929bbc8, 0, 1);
        v12 = v11 == 0;
        if ((uint32_t)(v12 ? 0 : (uint64_t)v11) == 1) {
            v13 = 8;
            for (;;) {
                local_24 = 0;
                v14 = 0;
                for (;;) {
                    if (v14 >= v13) break;
                    v14 = v14 + 1;
                    local_24 = v14;
                }
                v15 = atomic_cas32((uint64_t)&g_14929bbc8, 0, 1);
                v16 = v15 == 0;
                v13 = shl32(v13, (uint8_t)(v13 < 1024));
                if ((uint32_t)(v16 ? 0 : (uint64_t)v15) != 1) break;
            }
        }
        v17 = a1->f0x4_32;
        if (v17 != a1->f0x0_32) {
            if ((v1->f0xec_8 & 2) == 0) {
                v1->f0x8c_32 = v17;
                v18 = v17 + 1;
                a1->f0x4_32 = v18;
                v19 = (void *)a1 + (uint64_t)v17 * 12;
                v20 = v19 + 8;
                ((struct s_144de7c00_0 * (*)(FD_ANYARGS))sub_144de7c00)(v20, (uint8_t)v18);
                v21 = a2->f0x30_8;
                v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3));
                v23 = (uint32_t)(((uint64_t)a2 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                *(uint32_u *)v20 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
                *(uint8_t *)(v19 + 12) = a3;
                *(uint32_u *)(v19 + 16) = a4;
                v1 = (struct s_1451048f0_32 *)(uint64_t)v23;
                *(uint32_u *)&g_14929bbc8 = 0;
                return (uint64_t)v1;
            }
        }
        v24 = atomic_xchg8((uint64_t)&v1->f0xed_8, 0);
        v1 = (struct s_1451048f0_32 *)(uint64_t)v24;
    }
    *(uint32_u *)&g_14929bbc8 = 0;
    return (uint64_t)v1;
}

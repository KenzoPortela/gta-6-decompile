#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bd18b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"

void sub_142bd18b0(struct s_142bd18b0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v16;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14;

    v1 = *(uint32_u *)&g_147be02a0;
    if (v1 == 0) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147be02a8;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = (uint32_t)a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v10 + (uint64_t)v12 * 24) != a2) goto continue_142bd191b;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    *(uint128_u *)a1 = 0;
                    return;
                }
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = *(uint32_u *)(v14 + 28);
                a1->f0x0_64 = *(uint64_u *)(v14 + 32);
                a1->f0x8_32 = v15;
                return;
            continue_142bd191b:
                v16 = (v11 - 1) & v11;
                v11 = v16;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    *(uint128_u *)a1 = 0;
    return;
}

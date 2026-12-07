#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426709e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140c12350.h"
#include "americas/src/sub_story/game/scene/scene_1410129e0.h"

void sub_1426709e0(struct s_1426709e0_0 *a1, struct s_1426709e0_1 *a2, struct s_1426709e0_2 *a3, uint8_t a4)
{
    struct s_1426709e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v10, v11, v12, v13, v14, v18, v19, v22, v24, v25, v26;
    uint128_t v6, v7, v9, v20, v21, v23;
    uint32_t v15, v17;
    struct s_1426709e0_33 *v16;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1426709e0_32 *)a1->f0x110_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x98_16 == 0) {
        return;
    }
    if (a4 == 0) {
        v2 = 32;
        v3 = 0;
        for (;;) {
            v4 = a2->f0x0_64;
            v5 = v1->f0x90_64 + v2;
            v6 = *(uint32_u *)(v5 - 4);
            v7 = v_shuffle32x4(*(uint128_t *)(v5 - 32), *(uint128_u *)v5, 3, 0, 7, 4);
            v8 = a2->f0x8_64;
            v9 = v_shuffle32x4(v7, v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0, 5, 2, 7);
            if (v4 == 0) {
                local_58 = v9;
                v10 = ((fn_t)v8)(&local_58, v7);
            } else {
                local_48 = v9;
                v10 = ((fn_t)v8)(v4, &local_48);
            }
            if ((uint8_t)v10 == 0) goto continue_b26;
            v11 = a3->f0x0_64;
            v12 = a3->f0x8_64;
            if (v11 == 0) {
                ((fn_t)v12)((uint32_t)v3);
            } else {
                ((fn_t)v12)(v11, (uint32_t)v3);
            }
        continue_b26:
            v1 = (struct s_1426709e0_32 *)a1->f0x110_64;
            v3 = v3 + 1;
            if (v3 >= v1->f0x98_16) {
                return;
            }
            v2 = v2 + 64;
        }
    }
    v13 = 0;
    v14 = 8;
    do {
        if (v13 < a1->f0x128_16) {
            v15 = *(uint32_u *)(a1->f0x120_64 + (v13 << 2));
            if (v15 != 0x1ffff) {
                v16 = *(ptr_u *)&g_14abbe2e8;
                v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2));
                if ((~v17 & v16->f0x30_32) == 0) {
                    if ((v17 & 0x7fe0000) == (v15 & 0xfffe0000) && v16->f0x0_64 != 0) goto continue_b16;
                }
            }
        }
        v18 = a2->f0x0_64;
        v19 = v1->f0x90_64 + (v14 << 2);
        v20 = *(uint32_u *)(v19 - 4);
        v21 = v_shuffle32x4(*(uint128_t *)(v19 - 32), *(uint128_u *)v19, 3, 0, 7, 4);
        v22 = a2->f0x8_64;
        v23 = v_shuffle32x4(v21, v_shuffle32x4(v20, v20, 0, 0, 0, 0), 0, 5, 2, 7);
        if (v18 == 0) {
            local_58 = v23;
            v24 = ((fn_t)v22)(&local_58, v21);
        } else {
            local_48 = v23;
            v24 = ((fn_t)v22)(v18, &local_48);
        }
        if ((uint8_t)v24 == 0) goto continue_b16;
        v25 = a3->f0x0_64;
        v26 = a3->f0x8_64;
        if (v25 == 0) {
            ((fn_t)v26)((uint32_t)v13);
        } else {
            ((fn_t)v26)(v25, (uint32_t)v13);
        }
    continue_b16:
        v1 = (struct s_1426709e0_32 *)a1->f0x110_64;
        v13 = v13 + 1;
        v14 = v14 + 16;
    } while (v13 < v1->f0x98_16);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406edc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/stats/stats_140468ae0.h"
#include "americas/src/sub_story/game/scene/scene_1406edf20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145250ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_145386ce0.h"
#include "americas/src/sub_story/game/peds/peds_145476f20.h"
#include "americas/src/sub_story/game/peds/peds_1454770a0.h"
#include "americas/src/sub_story/game/animation/animation_145ba9bc0.h"

uint64_t sub_1406edc90(struct s_1406edc90_0 *a1, struct s_1406edc90_1 *a2)
{
    struct s_1406edc90_32 *v1;
    uint32_t v2, v5, v7, v8, v9, v13, v15, v16, v19, v21, v22, v23, v24, v25, v27;
    uint64_t v3, v6, v26, v30;
    struct s_1406edc90_33 *v4;
    void *v10, *v11, *v12, *v17, *v20, *v28, *v29;
    uint128_t v14, v18;
    uint8_t local_78[16];
    uint8_t local_68[32];

    v1 = (struct s_1406edc90_32 *)sub_140468ae0(a1, 0x978a90cc);
    v2 = *(uint32_u *)sub_145250ed0(*(uint64_u *)&g_149e48be8, a1, a2);
    v3 = sub_145386ce0(*(uint64_u *)&g_149e48c08, a1, a2);
    v4 = *(ptr_u *)&g_149e48c10;
    if (*(uint8_t *)v3 == 1) {
        if (*(uint8_t *)sub_145386ce0(v4, a1, a2) != 1) {
            v5 = 0;
        } else if (*(uint8_t *)sub_145386ce0(*(uint64_u *)&g_149e48c18, a1, a2) != 1) {
            v5 = 2;
        } else {
            a2->f0xc_32 = v1->f0x4_32;
            v5 = 2;
        }
    } else {
        v5 = 0;
    }
    if (*(uint8_t *)sub_145386ce0(v4, a1, a2) != 1) {
        ((float (*)(FD_ANYARGS))sub_1406edf20)(a2, v2, v5,   &v6);
        return v6;
    }
    v7 = a2->f0x1c_32;
    if (v7 != 0) {
        v8 = a1->f0x38_32;
        v9 = v8 - 1;
        if (v8 != 0) {
            v10 = (void *)a2->f0x20_64;
            v11 = (void *)a1->f0x40_64;
            v12 = v10 + ((uint64_t)v7 << 2);
            for (;;) {
                v13 = *(uint32_u *)v10;
                v14 = (uint8_t)v13 & 0x7f;
                v15 = v13 >> 7;
                for (;;) {
                    v16 = v15 & v9;
                    v17 = v11 + (uint64_t)v16 * 272;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v19 != 0) {
                        v20 = v17 + 16;
                        v21 = (uint16_t)v19;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(v20 + (v22 << 4)) != v13) goto continue_1406ede50;
                            v23 = (v16 << 4) | v22;
                            if (v23 == -1) goto break_b18;
                            if (*(uint32_u *)(*(uint64_u *)(v11 + (uint64_t)(v23 >> 4) * 272 + ((v22 & 0xf) << 4) + 24) + 4) != 0xd418625e) goto break_b18;
                            if (v4->f0x8_32 == 0x8451f94f) {
                                ((float (*)(FD_ANYARGS))sub_1406edf20)(a2, v2, v5,   &v6);
                                return v6;
                            }
                            sub_145ba9bc0((void *)a1 + 88, v4, a2->f0x0_32);
                            ((float (*)(FD_ANYARGS))sub_1406edf20)(a2, v2, v5,   &v6);
                            return v6;
                        continue_1406ede50:
                            v24 = (v21 - 1) & v21;
                            v21 = v24;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                    v15 = v16 + 1;
                }
            break_b18:
                v10 = v10 + 4;
                if (v10 == v12) break;
            }
        }
    }
    *(ptr_u *)&local_78[8] = local_68;
    *(uint64_u *)local_78 = 1;
    *(uint64_u *)&local_68[24] = 0x100000097b88825;
    v25 = a2->f0x3c_32;
    if (v25 != a2->f0x38_32) {
        v26 = v25;
    } else {
        v27 = v25 >> 1;
        ((void (*)(FD_ANYARGS))sub_1454770a0)((void *)a2 + 56, (v25 > 1 ? v27 : 1) + v25, (uint8_t)v27);
        v26 = a2->f0x3c_32;
    }
    v28 = (void *)a2->f0x40_64;
    a2->f0x3c_32 = v26 + 1;
    if (v28 != NULL) {
        v29 = v28 + (uint64_t)(uint32_t)v26 * 48;
        *(ptr_u *)(v29 + 8) = v29 + 16;
        *(uint64_u *)v29 = 1;
        sub_145476f20(v29, local_78);
        *(uint64_u *)(v29 + 40) = *(uint64_u *)&local_68[24];
    }
    v30 = *(uint64_u *)&local_78[8];
    *(uint32_u *)&local_78[4] = 0;
    if (((v30 == 0) | ((uint64_t)local_68 == v30)) == 0) {
        sub_144d9c130(v30);
    }
    ((float (*)(FD_ANYARGS))sub_1406edf20)(a2, v2, v5,   &v6);
    return v6;
}

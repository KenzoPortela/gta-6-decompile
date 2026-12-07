#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e4230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/system/system_141205680.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

int8_t sub_1424e4230(struct s_1424e4230_0 *a1, uint64_t a2, struct s_1424e4230_2 *a3)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v22, v28;
    struct s_1424e4230_33 *v2;
    struct s_1424e4230_34 *v3;
    void *v10, *v14, *v26, *v27;
    uint128_t v11, v15;
    struct s_1424e4230_36 *v20;
    uint16_t v21, v25;
    struct s_1424e4230_37 *v23;
    int16_t v24;
    uint8_t v29;

    v1 = a1->f0x9c_32;
    v2 = *(ptr_u *)(sub_144e25990(v1) + 24);
    v3 = (struct s_1424e4230_34 *)sub_144fe37f0(v1);
    if (v3 != NULL) {
        v4 = v3->f0x30_32;
        if (v4 != 0) {
            v5 = v4 - 1;
            v6 = *(uint32_u *)(*(uint64_u *)&g_146c3f980 + 104);
            v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (void *)v3->f0x38_64;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v5;
                v14 = v10 + (uint64_t)v13 * 144;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v6) goto continue_1424e42ef;
                        v19 = (v13 << 4) | v18;
                        if (v19 == -1) goto break_b18;
                        v3 = (struct s_1424e4230_34 *)v3->f0x28_64;
                        v20 = *(ptr_u *)((void *)v3 + ((uint64_t)*(uint32_u *)(v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3));
                        if (v20 == NULL) goto break_b18;
                        v21 = (uint16_t)sub_140193d70(v2, a2, 1);
                        if (v21 == 0xffff) {
                            v22 = 0;
                        } else {
                            v23 = (struct s_1424e4230_37 *)v2->f0x1a8_64;
                            v24 = *(uint16_u *)(v23->f0x28_64 + ((uint32_t)((uint64_t)v21 * 5) << 4) + 72);
                            if (v24 == -1) {
                                v22 = 0;
                            } else {
                                v22 = *(uint32_u *)(v23->f0x20_64 + (int64_t)v24 * 112 + 8);
                            }
                        }
                        v25 = v20->f0x40_16;
                        if (v25 == 0) {
                            v3 = (struct s_1424e4230_34 *)(uint64_t)v25;
                            goto break_b18;
                        }
                        v26 = (void *)v20->f0x38_64;
                        v3 = (struct s_1424e4230_34 *)(uint64_t)((uint32_t)v25 << 2);
                        v27 = NULL;
                        for (;;) {
                            if (v22 == *(uint32_u *)(v26 + (uint64_t)v27)) {
                                return 0;
                            }
                            v27 = v27 + 4;
                            if (v3 == v27) goto break_b18;
                        }
                    continue_1424e42ef:
                        v28 = (v17 - 1) & v17;
                        v17 = v28;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        }
    }
break_b18:
    if (a3 == NULL) {
        return 1;
    }
    v3 = (struct s_1424e4230_34 *)sub_144ed25d0(a3->f0x9c_32);
    if ((uint8_t)(uint64_t)v3 != 0) {
        v29 = a1->f0xfa_8 - 9;
        if (v29 > 2) {
            v3 = (struct s_1424e4230_34 *)(((uint64_t)v3 & 0xffffffffffffff00) | v29);
        } else {
            v3 = (struct s_1424e4230_34 *)a1->f0x20_64;
            if (v3 != NULL && (v3->f0x417_8 & 1) != 0) {
                return 0;
            }
        }
    }
    return 1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1416f4d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"

int32_t sub_1416f4d30(struct s_1416f4d30_0 *a1, uint8_t a2)
{
    struct s_1416f4d30_32 *v1;
    struct s_1416f4d30_33 *v2;
    uint32_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1416f4d30_32 *)sub_144efb270(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (a2 != 0) {
        v2 = (struct s_1416f4d30_33 *)sub_144efb2c0(v1->f0x158_32);
        if (v2 != NULL) {
            return v2->f0x184_32;
        }
    }
    v2 = (struct s_1416f4d30_33 *)sub_1416f4da0(v1, a2);
    if (v2 != NULL) {
        v3 = v2->f0x184_32;
    } else {
        v3 = 0;
    }
    return v3;
}

void *sub_1416f4da0(struct s_1416f4da0_0 *a1, uint8_t a2)
{
    void *v1, *v8, *v15, *v27;
    int32_t v2;
    uint16_t v3;
    uint32_t v4, v11, v16, v28;
    uint128_t v5, v19, v20, v21;
    struct s_1416f4da0_32 *v6, *v13;
    uint64_t v7, v9, v12, v14, v24, v26;
    float v10, v22;
    struct s_1416f4da0_33 *v17;
    struct s_1416f4da0_35 *v18;
    struct s_1416f4da0_34 *v23, *v25;
    uint8_t local_91;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    local_78 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_78, &local_88);
    v2 = a1->f0x138_32;
    v3 = *(uint16_u *)&g_14ab76988;
    if (v2 == 0) {
        v4 = 0;
    } else {
        if (v3 == 0) {
            return NULL;
        }
        v5 = local_88;
        v6 = *(ptr_u *)&g_14ab76980;
        local_91 = a2;
        v7 = ((uint32_t)v3 << 4) + (uint64_t)v6;
        v8 = (void *)a1 + 56;
        v4 = 0;
        v9 = (uint64_t)a1 + ((int64_t)v2 << 2) + 56;
        v10 = 3.4028235e38f;
        for (;;) {
            v11 = *(uint32_u *)v8;
            v12 = v3;
            v13 = v6;
            do {
                v14 = v12 >> 1;
                v15 = (void *)v13 + (v14 << 4);
                v16 = *(uint32_u *)v15;
                v12 = v16 >= v11 ? v14 : ~v14 + v12;
                v13 = (struct s_1416f4da0_32 *)(v16 < v11 ? (uint64_t)v15 + 16 : (uint64_t)v13);
            } while ((int64_t)v12 > 0);
            if ((uint64_t)v13 != v7 && v13->f0x0_32 == v11) {
                v17 = (struct s_1416f4da0_33 *)v13->f0x8_64;
                local_90 = v9;
                if (v17 == NULL) {
                    v9 = local_90;
                } else if (sub_1406e5ea0(v17->f0xf0_64, v17->f0xf8_16, v1, 0) != 0) {
                    if (local_91 != 0) {
                        if ((uint8_t)sub_140083270(v17->f0x18c_32) == 0) {
                            v18 = (struct s_1416f4da0_35 *)sub_1408e7d50(v17->f0x184_32);
                            if (v18 == NULL) {
                                v9 = local_90;
                                goto L_b7;
                            }
                            if ((int32_t)v18->f0x204_32 <= 0) {
                                v9 = local_90;
                                goto L_b7;
                            }
                        }
                    }
                    if (v4 != 0) {
                        v9 = local_90;
                        v19 = v_fsub32x4(*(uint128_t *)((void *)v17 + 416), v5);
                        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
                        if (v10 > v22) {
                            v4 = v11;
                            v10 = v22;
                        }
                    } else {
                        v4 = v11;
                        v9 = local_90;
                    }
                } else {
                    v9 = local_90;
                }
            }
        L_b7:
            v8 = v8 + 4;
            if ((uint64_t)v8 == v9) break;
        }
    }
    if (v3 == 0) {
        return NULL;
    }
    v23 = *(ptr_u *)&g_14ab76980;
    v24 = v3;
    v25 = v23;
    do {
        v26 = v24 >> 1;
        v27 = (void *)v25 + (v26 << 4);
        v28 = *(uint32_u *)v27;
        v24 = v28 >= v4 ? v26 : ~v26 + v24;
        v25 = (struct s_1416f4da0_34 *)(v28 < v4 ? (uint64_t)v27 + 16 : (uint64_t)v25);
    } while ((int64_t)v24 > 0);
    if ((uint64_t)v25 != (uint64_t)v23 + ((uint32_t)v3 << 4) && v25->f0x0_32 == v4) {
        return (void *)v25->f0x8_64;
    }
    return NULL;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14551b3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_14551b3d0(struct s_14551b3d0_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v4, v11, v12, v16, v17, v18, v19, v21, v24, v26, v28, v29, v30, v32, v33, v34,
        v37, v39, v40;
    float v5, v6, v8;
    uint128_t v7, v9;
    uint64_t v10, v14, v23;
    bool v13, v22, v27;
    uint8_t v15;
    void *v20, *v25, *v31, *v35, *v36, *v38;

    v1 = a8;
    v2 = a7;
    v3 = a6;
    v4 = a9;
    v5 = as_f32((uint32_t)as_u128(atan2f(a4 - a2, a3 - as_f32(a5))));
    v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v7 = fmodf(v6 + v5, 6.2831855f);
    v8 = as_f32((uint32_t)v7) - v6;
    v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32));
    v10 = (v4 << 5) | (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v9)), v9, insert128(v9, as_u32(as_f32((uint32_t)v9) + 6.2831855f), 0, 32))) * 0.63661975f);
    sub_140004b40(&g_149c3b718);
    v11 = *(uint32_u *)&g_14abbef40;
    v12 = a1->f0xc_32;
    if (v11 == 0) {
        v13 = v12 != 0;
        v14 = 36;
        v15 = v12 == 0;
        v16 = 0;
        v17 = 1;
        v18 = v13;
        v19 = (a1->f0x0_64 == v10) & v13;
        do {
            v20 = (void *)a1 + v14;
            v21 = *(uint32_u *)v20;
            if (v21 != 0) {
                if (v21 == -1 || v21 > v11) {
                    v18 = v18 + 1;
                    v19 = v19 + (*(uint64_u *)(v20 - 12) == v10);
                    goto continue_b19;
                }
                *(uint32_u *)v20 = 0;
                *(uint64_u *)(v20 - 12) = 0;
            }
            v22 = (v15 & 1) == 0;
            v15 = v22 ? 1 : (uint32_t)v15;
            v16 = v22 ? v17 : v16;
        continue_b19:
            v14 = v14 + 24;
            v17 = v17 + 1;
        } while (v14 != 1548);
    } else {
        v15 = 1;
        if (v12 != 0) {
            if (v12 == -1 || v12 > v11) {
                v15 = 0;
                v16 = 0;
                v18 = 1;
                v19 = a1->f0x0_64 == v10;
            } else {
                a1->f0xc_32 = 0;
                a1->f0x0_64 = 0;
                v16 = 0;
                v18 = 0;
                v19 = 0;
            }
        } else {
            v16 = v12;
            v18 = v12;
            v19 = v12;
        }
        v23 = 36;
        v24 = 1;
        do {
            v25 = (void *)a1 + v23;
            v26 = *(uint32_u *)v25;
            if (v26 != 0) {
                if (v26 == -1 || v26 > v11) {
                    v18 = v18 + 1;
                    v19 = v19 + (*(uint64_u *)(v25 - 12) == v10);
                    goto continue_b6;
                }
                *(uint32_u *)v25 = 0;
                *(uint64_u *)(v25 - 12) = 0;
            }
            v27 = (v15 & 1) == 0;
            v15 = v27 ? 1 : (uint32_t)v15;
            v16 = v27 ? v24 : v16;
        continue_b6:
            v23 = v23 + 24;
            v24 = v24 + 1;
        } while (v23 != 1548);
    }
    if ((v15 & 1) == 0 || v19 >= v3 || v18 >= v2) {
        v28 = 0;
    } else {
        v29 = a1->f0x600_32;
        v30 = v29 + 1 + (v29 == -1);
        a1->f0x600_32 = v30;
        v31 = (void *)a1 + (uint64_t)v16 * 24;
        *(uint32_u *)(v31 + 12) = 0xffffffff;
        *(uint64_u *)v31 = v10;
        v32 = (v30 << 22) | v16;
        *(uint32_u *)(v31 + 8) = v32;
        v28 = v32;
    }
    sub_144d9dab0(&g_149c3b718);
    sub_140004b40(&g_149c3b718);
    v33 = v28 & 0x3fffff;
    if (v33 > 63) {
        v34 = 0;
        sub_144d9dab0(&g_149c3b718);
        return v34;
    }
    v35 = (void *)a1 + (uint64_t)v33 * 24;
    v36 = v35 + 12;
    v37 = *(uint32_u *)v36;
    if (v37 != -1) {
        if (v37 == 0) {
            v34 = 0;
            sub_144d9dab0(&g_149c3b718);
            return v34;
        }
        if (v37 <= *(uint32_u *)&g_14abbef40) {
            *(uint32_u *)v36 = 0;
            *(uint64_u *)v35 = 0;
            v34 = 0;
            sub_144d9dab0(&g_149c3b718);
            return v34;
        }
    }
    v38 = v35 + 8;
    v39 = *(uint32_u *)v38;
    sub_144d9dab0(&g_149c3b718);
    if (v39 != v28) {
        return 0;
    }
    v34 = ((uint64_t)v39 & 0xffffffffffffff00) | 1;
    if (v28 == 0 || *(uint32_u *)v38 != v28) {
        return v34;
    }
    sub_140004b40(&g_149c3b718);
    v40 = v1 + *(uint32_u *)&g_14abbef40;
    *(uint32_u *)v36 = v40;
    v34 = ((uint64_t)v40 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(&g_149c3b718);
    return v34;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141088350.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1401881b0.h"
#include "unsorted/140661260.h"
#include "unsorted/140932010.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e66d30.h"
#include "unsorted/1450bb4a0.h"

uint64_t sub_141088350(struct s_141088350_0 *a1)
{
    int32_t v1;
    uint8_t v2;
    uint32_t v3, v8, v9, v11, v13, v14, v15, v18, v22, v23, v24, v32, v33;
    struct s_141088350_32 *v4;
    uint64_t v5, v10, v19, v26, v27, v28;
    float v6, v21, v34, v35;
    uint16_t v7;
    struct s_141088350_33 *v12;
    void *v16, *v17;
    struct s_141088350_34 *v20;
    uint128_t v25, v29, v30, v31;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = a1->f0x19c_32;
    v2 = 1;
    if (v1 != 2) {
        if (v1 >= 2 || (a1->f0x218_8 & 2) == 0) {
            v2 = v1 > 2;
        }
    }
    v3 = a1->f0x1e4_32;
    if ((((int32_t)v3 > -1) & v2) == 1) {
        if (v3 >= a1->f0x30_16) {
            return v3;
        }
        v4 = (struct s_141088350_32 *)(uint64_t)v3;
        v5 = (uint64_t)v4 * 224;
    } else {
        v6 = a1->f0x1f4_f32;
        v7 = a1->f0x30_16;
        v8 = v3 + 1;
        if (v6 != 0.0f) {
            v9 = (int32_t)v8 % v7;
            v4 = (struct s_141088350_32 *)(uint64_t)(uint32_t)((int32_t)v8 / v7);
            if (v9 >= v7) {
                return (uint64_t)v4;
            }
            v5 = (uint64_t)v9 * 224;
        } else {
            if (v8 >= v7) {
                return v8;
            }
            v4 = (struct s_141088350_32 *)(uint64_t)v8;
            v5 = (uint64_t)v4 * 224;
        }
    }
    v10 = v5 + a1->f0x28_64;
    if (v10 == 0) {
        return (uint64_t)v4;
    }
    v4 = (struct s_141088350_32 *)sub_141088620();
    if ((uint8_t)(uint64_t)v4 != 0) {
        a1->f0x1c0_32 = 1;
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)(v10 + 168);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v11 = v4->f0x58_32;
    if (v11 == 0x1ffff) {
        return (uint64_t)v4;
    }
    v12 = *(ptr_u *)&g_14abb6918;
    v13 = v11 & 0x1ffff;
    v4 = (struct s_141088350_32 *)v12->f0x28_64;
    v14 = v12->f0x30_32;
    v15 = *(uint32_u *)((void *)v4 + ((uint64_t)v13 << 2));
    if ((~v15 & v14) != 0) {
        return (uint64_t)v4;
    }
    if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
        return (uint64_t)v4;
    }
    v16 = (void *)v12->f0x0_64;
    if (v16 == NULL) {
        return (uint64_t)v4;
    }
    v17 = *(ptr_u *)&g_14ab56e38;
    if (v17 == NULL) {
        return (uint64_t)v4;
    }
    v18 = v12->f0x8_32;
    v19 = v13 * v18 + (uint64_t)v16;
    if ((uint64_t)v17 == v19) {
        v20 = *(ptr_u *)(v10 + 176);
        if (v20 == NULL) {
            v21 = 0.0f;
            goto L_b21;
        }
        v22 = v20->f0x58_32;
        if (v22 == 0x1ffff) {
            v21 = 0.0f;
            goto L_b21;
        }
        v23 = v22 & 0x1ffff;
        v24 = *(uint32_u *)((void *)v4 + ((uint64_t)v23 << 2));
        if ((~v24 & v14) != 0 || (v24 & 0x7fe0000) != (v22 & 0xfffe0000)) {
            v21 = 0.0f;
            goto L_b21;
        }
        local_b8 = *(uint128_t *)(v16 + v18 * v23 + 112);
        sub_144dc3790(&local_b8, local_48);
        v25 = *(uint128_t *)(v17 + 112);
        v26 = (uint64_t)local_c8;
        v27 = (uint64_t)local_58;
        v28 = (uint64_t)local_48;
    } else {
        local_98 = *(uint128_t *)(v19 + 112);
        sub_144dc3790(&local_98, local_68);
        v25 = *(uint128_t *)(v17 + 112);
        v26 = (uint64_t)local_a8;
        v27 = (uint64_t)local_78;
        v28 = (uint64_t)local_68;
    }
    *(uint128_t *)v26 = v25;
    sub_144dc3790(v26, v27);
    v29 = v_fsub32x4(*(uint128_t *)v27, *(uint128_u *)v28);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
L_b21:
    v32 = *(uint32_u *)(v19 + 156);
    if ((uint8_t)sub_144e67180(v32) != 0) {
        sub_144e40a00(sub_1450bb780(v32), local_88);
    }
    v33 = a1->f0x1c0_32;
    if (v33 != 1) {
        if (v33 != 0) {
            return v33;
        }
        v34 = *(float_u *)(g_147bc8030 + ((uint64_t)*(uint8_t *)&g_147bc803c << 2));
        if (v21 >= v34 * v34) {
            v4 = (struct s_141088350_32 *)g_147bc8030;
            a1->f0x1c0_32 = 1;
            return (uint64_t)v4;
        }
        v4 = (struct s_141088350_32 *)g_147bc8030;
    } else {
        v35 = *(float_u *)(g_147bc8020 + ((uint64_t)*(uint8_t *)&g_147bc802c << 2));
        if (!(v35 * v35 >= v21)) {
            v4 = (struct s_141088350_32 *)g_147bc8020;
            a1->f0x1c0_32 = 1;
            return (uint64_t)v4;
        }
        v4 = (struct s_141088350_32 *)g_147bc8020;
    }
    a1->f0x1c0_32 = 0;
    return (uint64_t)v4;
}

int8_t sub_141088620(void)
{
    struct s_141088620_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = *(ptr_u *)(g_14aa4ba80 + ((uint64_t)!(0.5f > as_f32((uint32_t)sub_140934440())) << 3));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x4_32 & 3;
        v2 = v3 == 1;
    }
    return v2;
}

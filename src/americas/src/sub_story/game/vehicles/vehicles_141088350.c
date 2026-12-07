#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/physics/physics_140661260.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_141088350(struct s_141088350_0 *a1)
{
    int32_t v1;
    uint8_t v2;
    uint32_t v3, v8, v10, v14, v16, v18, v19, v22, v26, v27, v28, v36, v37;
    uint64_t v4, v5, v11, v12, v23, v30, v31, v32;
    float v6, v25, v38, v39;
    uint16_t v7;
    bool v9;
    struct s_141088350_32 *v13;
    struct s_141088350_33 *v15;
    void *v17, *v20, *v21;
    struct s_141088350_34 *v24;
    uint128_t v29, v33, v34, v35;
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
            return;
        }
        v4 = v3;
        v5 = v4 * 224;
    } else {
        v6 = a1->f0x1f4_f32;
        v7 = a1->f0x30_16;
        v8 = v3 + 1;
        v9 = f32_unordered(v6, 0.0f);
        if (f32_lessgreater(v6, 0.0f) || v9) {
            v10 = (int32_t)v8 % v7;
            if (v10 >= v7) {
                return;
            }
            v5 = (uint64_t)v10 * 224;
        } else {
            if (v8 >= v7) {
                return;
            }
            v11 = v8;
            v5 = v11 * 224;
        }
    }
    v12 = v5 + a1->f0x28_64;
    if (v12 == 0) {
        return;
    }
    if ((uint8_t)sub_141088620() != 0) {
        a1->f0x1c0_32 = 1;
        return;
    }
    v13 = *(ptr_u *)(v12 + 168);
    if (v13 == NULL) {
        return;
    }
    v14 = v13->f0x58_32;
    if (v14 == 0x1ffff) {
        return;
    }
    v15 = *(ptr_u *)&g_14abb6918;
    v16 = v14 & 0x1ffff;
    v17 = (void *)v15->f0x28_64;
    v18 = v15->f0x30_32;
    v19 = *(uint32_u *)(v17 + ((uint64_t)v16 << 2));
    if ((~v19 & v18) != 0) {
        return;
    }
    if ((v19 & 0x7fe0000) != (v14 & 0xfffe0000)) {
        return;
    }
    v20 = (void *)v15->f0x0_64;
    if (v20 == NULL) {
        return;
    }
    v21 = *(ptr_u *)&g_14ab56e38;
    if (v21 == NULL) {
        return;
    }
    v22 = v15->f0x8_32;
    v23 = v16 * v22 + (uint64_t)v20;
    if ((uint64_t)v21 == v23) {
        v24 = *(ptr_u *)(v12 + 176);
        if (v24 == NULL) {
            v25 = 0.0f;
            goto L_b21;
        }
        v26 = v24->f0x58_32;
        if (v26 == 0x1ffff) {
            v25 = 0.0f;
            goto L_b21;
        }
        v27 = v26 & 0x1ffff;
        v28 = *(uint32_u *)(v17 + ((uint64_t)v27 << 2));
        if ((~v28 & v18) != 0) {
            v25 = 0.0f;
            goto L_b21;
        }
        if ((v28 & 0x7fe0000) != (v26 & 0xfffe0000)) {
            v25 = 0.0f;
            goto L_b21;
        }
        local_b8 = *(uint128_t *)(v20 + v22 * v27 + 112);
        sub_144dc3790(&local_b8, local_48);
        v29 = *(uint128_t *)(v21 + 112);
        v30 = (uint64_t)local_c8;
        v31 = (uint64_t)local_58;
        v32 = (uint64_t)local_48;
    } else {
        local_98 = *(uint128_t *)(v23 + 112);
        sub_144dc3790(&local_98, local_68);
        v29 = *(uint128_t *)(v21 + 112);
        v30 = (uint64_t)local_a8;
        v31 = (uint64_t)local_78;
        v32 = (uint64_t)local_68;
    }
    *(uint128_t *)v30 = v29;
    sub_144dc3790(v30, v31);
    v33 = v_fsub32x4(*(uint128_t *)v31, *(uint128_u *)v32);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
L_b21:
    v36 = *(uint32_u *)(v23 + 156);
    if ((uint8_t)sub_144e67180(v36) != 0) {
        sub_144e40a00(sub_1450bb780(v36), local_88);
    }
    v37 = a1->f0x1c0_32;
    if (v37 != 1) {
        if (v37 != 0) {
            return;
        }
        v38 = *(float_u *)(g_147bc8030 + ((uint64_t)*(uint8_t *)&g_147bc803c << 2));
        if (v25 >= v38 * v38) {
            a1->f0x1c0_32 = 1;
            return;
        }
    } else {
        v39 = *(float_u *)(g_147bc8020 + ((uint64_t)*(uint8_t *)&g_147bc802c << 2));
        if (!(v39 * v39 >= v25)) {
            a1->f0x1c0_32 = 1;
            return;
        }
    }
    a1->f0x1c0_32 = 0;
    return;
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

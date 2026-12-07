#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ba91c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_1402fe8f0.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/stats/stats_141ba8f50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/stats/stats_145897d70.h"

void sub_141ba91c0(struct class_1466cd260 *a1, struct s_141ba91c0_1 *a2, uint64_t a3, uint8_t a4)
{
    uint8_t v1, v14, v15, v17, v22, v33;
    uint32_t v2, v9, v13, v26, v32;
    void *v3, *v6, *v8, *v16, *v23, *v28, *v34, *v35;
    uint128_t v4, v18, v19, v20;
    uint64_t v5, v7, v10, v24, v27, v29, v30;
    struct s_141ba91c0_33 *v11;
    uint16_t v12, v25;
    struct s_141ba91c0_35 *v21;
    struct s_141ba91c0_36 *v31;
    struct s_1451b06a0_0 *v36;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x2c_8;
    local_90 = a3;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = *(ptr_u *)&g_14a9e88c0;
        v4 = *(uint128_u *)a2;
        v5 = (int16_t)a2->f0x26_16;
        v6 = *(ptr_u *)(*(uint64_u *)(v3 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16);
        v7 = 0;
        do {
            v8 = v6 + ((uint64_t)(uint32_t)(v5 + v7) << 5);
            v9 = *(uint32_u *)(v8 + 4);
            v10 = (uint64_t)v9 & 0xffff;
            if (v10 == 0xffff || (uint32_t)v10 > 4799) goto continue_b11;
            v11 = *(ptr_u *)(v3 + (v10 << 3) + 3120);
            if (v11 == NULL) goto continue_b11;
            v12 = v11->f0x8_16;
            v13 = v9 >> 16;
            v14 = v12 != 0;
            v15 = v11->f0x48_16 != 0;
            if (v13 >= v12 || (v14 | v15) == 0) goto continue_b11;
            v16 = (void *)v11->f0x0_64;
            if (v16 == NULL) goto continue_b11;
            v17 = *(uint8_t *)(v8 + 27);
            if (((v17 != 0) & (*(uint8_t *)(v8 + 26) != 0)) == 0) {
                if (v17 == 0) goto continue_b11;
            } else {
                if (v17 == 0) goto continue_b11;
                v18 = *(uint64_u *)local_90;
                v19 = (uint64_t)v_fsub32x4(*(uint128_u *)(v16 + (uint64_t)v13 * 52), v4);
                v20 = v_fmul32x4(v_shuffle64x2(v18, v18, 0, 0), v_shuffle64x2(v19, v19, 0, 0));
                if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b11;
            }
            v2 = v7;
            goto L_b15;
        continue_b11:
            v7 = v7 + 1;
        } while (v1 != v7);
        v2 = 0xffffffff;
    }
L_b15:
    v21 = (struct s_141ba91c0_35 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v21 == NULL) {
        v22 = 7;
    } else {
        v23 = (void *)v21 + ((int64_t)(int16_t)v21->f0x6e8_16 << 3);
        if (*(uint16_u *)(v23 + 1488) == 0xffff) {
            v22 = 8;
        } else {
            v22 = *(uint8_t *)(v23 + 1494) + 8;
        }
    }
    if (v2 == -1) {
        return;
    }
    a1->f0x88_8 = (a4 << 3) | (a1->f0x88_8 & 0xf7);
    if (v22 > 15) {
        v24 = 0;
    } else {
        v25 = a2->f0x14_16;
        if (v25 > 4799) {
            v24 = 0;
        } else {
            v26 = v2 + (int16_t)a2->f0x26_16;
            if (v26 > 8191) {
                v24 = 0;
            } else {
                v24 = ((uint32_t)v25 << 19) | (uint32_t)((v26 << 5) + ((uint64_t)v22 << 1) + 1);
            }
        }
    }
    local_80 = 0;
    local_88 = 0;
    v27 = sub_1458990b0(v24, a2, &local_88, &local_80);
    v28 = (void *)local_80;
    if ((uint8_t)v27 != 0) {
        v29 = local_88;
        a1->f0x38_64 = v29;
        if (v28 == NULL) {
            v30 = 0x1ffff;
        } else {
            v31 = *(ptr_u *)&g_14abbe2e8;
            v32 = (uint32_t)(((uint64_t)v28 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
            v30 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
        }
        a1->f0x30_32 = v30;
        a1->f0x9c_32 = (uint32_t)sub_141ba9500(v30, v29);
        a1->f0xa7_8 = (uint8_t)sub_145898940(a1->f0x30_32, a1->f0x38_64);
        v33 = 1;
    } else {
        v33 = 0;
    }
    a1->f0xa8_8 = v33;
    v34 = (void *)local_90;
    a1->f0x80_32 = a2->f0x14_32;
    *(uint128_t *)((void *)a1 + 112) = *(uint128_t *)v34;
    if (v28 != NULL) {
        local_78 = *(uint128_t *)(v28 + 112);
        sub_144dc3790(&local_78, &local_58);
        v35 = (void *)a1 + 64;
        *(uint128_t *)v35 = local_58;
        v36 = *(ptr_u *)(sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156)) + 1792);
        local_68 = *(uint128_t *)v35;
        sub_1451b06a0(v36, &local_68, (void *)a1 + 80, 0, 0, 1, 0xffffffff, 0xffffffff, 1);
    } else {
        *(uint128_t *)((void *)a1 + 64) = *(uint128_u *)a2;
        *(uint128_t *)((void *)a1 + 80) = *(uint128_u *)a2;
    }
    return;
}

int32_t sub_141ba9500(uint32_t a1, uint64_t a2)
{
    struct s_141ba9500_32 *v1;
    uint32_t v2;

    v1 = (struct s_141ba9500_32 *)sub_141ba8f50(a1, a2);
    if (v1 != NULL) {
        v2 = v1->f0x20_32;
        if ((uint16_t)(v2 - 1) < 2) {
            return 1;
        }
        if ((uint16_t)v2 == 5) {
            return 0;
        }
        if ((uint16_t)(v2 - 3) < 2) {
            return 2;
        }
    }
    return 3;
}

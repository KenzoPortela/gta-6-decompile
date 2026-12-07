#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/audio/audio_14151fa40.h"
#include "americas/src/sub_story/game/audio/audio_14151fb60.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/scene/scene_144fb1a90.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int8_t sub_141a9b620(struct s_141a9b620_0 *a1, int32_t a2)
{
    uint8_t v1, v2;
    uint32_t v3;
    uint64_t v4, v8;
    struct s_141a9b620_32 *v5;
    struct s_141a9b620_33 *v6;
    int32_t v7, v15;
    struct s_141a9b620_34 *v9, *v12, *v14;
    bool v10;
    struct s_141a9b620_36 *v11, *v13;

    v1 = a1->f0x2e9_8;
    v2 = 1;
    if ((v1 & 0x40) != 0 || (v1 & 1) != 0) {
        return v2;
    }
    v3 = a2;
    v4 = sub_1450fb340(a1->f0x270_32);
    if (a2 == -1 || v4 == 0) {
        return 0;
    }
    v5 = (struct s_141a9b620_32 *)sub_14151fa40(a1, (uint32_t)a2);
    if (v5 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 22))(v5)   == 0) {
        return 0;
    }
    v6 = (struct s_141a9b620_33 *)v5->f0x170_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x1c4_32;
    if (v7 > a2) {
        v8 = *(uint16_u *)(v6->f0x1c8_64 + (uint64_t)v3 * 6 + 2);
        return sub_141a9b8d0(a1, v5, v8);
    }
    v9 = (struct s_141a9b620_34 *)v6->f0x100_64;
    v10 = v9->f0x1a0_64 == 0;
    if (v10) {
        v11 = (struct s_141a9b620_36 *)v6->f0x468_64;
        if (v11 == NULL) {
            v11 = (struct s_141a9b620_36 *)v6->f0x4a0_64;
        }
        v12 = (struct s_141a9b620_34 *)v11->f0x100_64;
    } else {
        v12 = v9;
    }
    if (*(int32_u *)(v12->f0x178_64 + 468) <= a2) {
        v8 = (__clobbered_r8 & 0xffffffffffff0000) | 0xffff;
        return sub_141a9b8d0(a1, v5, v8);
    }
    do {
        if (v10) {
            v13 = (struct s_141a9b620_36 *)v6->f0x468_64;
            if (v13 == NULL) {
                v13 = (struct s_141a9b620_36 *)v6->f0x4a0_64;
            }
            v14 = (struct s_141a9b620_34 *)v13->f0x100_64;
        } else {
            v14 = v9;
        }
        v15 = (uint32_t)sub_144e2c200(v14->f0x178_64, v3);
        if (v15 == -1) {
            v8 = (__clobbered_r8 & 0xffffffffffff0000) | 0xffff;
            return sub_141a9b8d0(a1, v5, v8);
        }
        v3 = v15;
    } while ((int32_t)v3 >= v7);
    v3 = v15;
    v8 = *(uint16_u *)(v6->f0x1c8_64 + (uint64_t)v3 * 6 + 2);
    return sub_141a9b8d0(a1, v5, v8);
}

struct s_141a9b770_0 *sub_141a9b770(struct s_141a9b770_0 *a1, struct s_141a9b770_1 *a2, uint8_t a3)
{
    uint64_t v1, v3, v7;
    struct s_141a9b770_33 *v2;
    uint32_t v4, v5, v8, v10, v12;
    bool v6, v9, v14, v18;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_40;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_8 = a3;
    if (a3 == 0) {
        return a1;
    }
    v1 = a2->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 == v1) {
        return a1;
    }
    v4 = a2->f0x0_32;
    for (;;) {
        if ((v4 & 0x1ff0000) == 0) {
            v5 = atomic_cas32((uint64_t)a2, v4, v4 + 1);
            v6 = v4 == v5;
            if (v4 == v5) break;
            v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
        } else {
            v7 = v4;
            v8 = atomic_cas32((uint64_t)a2, v4, v4 + 256);
            v9 = v4 == v8;
            if (v4 != v8) {
                v4 = v9 ? v7 : (uint64_t)v8;
                continue;
            }
            v10 = ((uint32_t)a2->f0x8_64 >> 7) & 0xffffff;
            v11 = a2->f0x8_64;
            v12 = v10;
            while (v12 != 0) {
                if (v11 < 4294967296) {
                    pause();
                    v11 = a2->f0x8_64;
                } else {
                    v13 = atomic_cas64((uint64_t)&a2->f0x8_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b20;
                    v11 = v15;
                }
                v12 = v12 - 1;
            }
            v16 = a2->f0x8_64;
            do {
                local_40 = v16;
                for (; v16 <= 4294967295; v16 = local_40) {
                    if ((uint8_t)sub_140006180((void *)a2 + 8, 1, &local_40) != 0) goto L_b20;
                }
                v17 = atomic_cas64((uint64_t)&a2->f0x8_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                v18 = v16 == v17;
                v16 = v18 ? v16 : v17;
            } while (local_40 != (uint64_t)v16);
        L_b20:
            v4 = v7;
        }
    }
    return a1;
}

int8_t sub_141a9b8d0(struct s_141a9b8d0_0 *a1, struct s_141a9b8d0_1 *a2, uint16_t a3)
{
    uint8_t v1;
    uint64_t v2, v5, v18;
    struct s_141a9b8d0_32 *v3;
    struct s_141a9b8d0_33 *v4;
    void *v6;
    struct s_141a9b8d0_34 *v7;
    uint128_t v8, v9, v10, v11, v12, v14, v15, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    struct s_141a9b8d0_35 *v13;
    int32_t v16;
    uint32_t v17, v20;
    struct s_141a9b8d0_36 *v19;
    struct s_141a9b8d0_37 *v30;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];
    uint8_t local_c8[64];

    v1 = a1->f0x2e9_8;
    if ((v1 & 0x40) != 0 || (v1 & 1) != 0) {
        return 1;
    }
    v2 = sub_1450fb340(a1->f0x270_32);
    if (a3 == 0xffff || v2 == 0) {
        return 0;
    }
    v3 = (struct s_141a9b8d0_32 *)a2->f0x1a8_64;
    v4 = (struct s_141a9b8d0_33 *)sub_140dda370(a1->f0x2a0_64);
    v5 = sub_14002ca80(a2->f0x170_64, a2->f0x1a8_64, a3);
    v6 = (void *)(v3->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v5 * 5) << 4));
    v7 = *(ptr_u *)(v6 + 48);
    v8 = v7->f0x14_32;
    v9 = v7->f0x40_32;
    v10 = v7->f0x44_32;
    v11 = v7->f0x48_32;
    sub_144fcb040(v6, local_108, v3);
    v12 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)&local_108[16], v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_t *)local_108, *(uint128_u *)&local_108[48])));
    v13 = (struct s_141a9b8d0_35 *)a1->f0x230_64;
    if (v13 != NULL) {
        v14 = v_shuffle32x4(v12, v8, 0, 1, 2, 4);
        v15 = v_shuffle32x4(v14, v14, 3, 3, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
        if (v4 != NULL) {
            for (;;) {
                v16 = v13->f0x110_32;
                v17 = *(uint32_u *)(v4->f0x18_64 + ((uint64_t)(uint32_t)(~(v16 >> 31) & v16) << 2));
                v18 = sub_144fb1a90(a2, a3);
                if (v17 == *(uint32_u *)(v4->f0x18_64 + ((uint64_t)(uint32_t)v18 << 2))) {
                    *(uint128_t *)local_c8 = v14;
                    sub_14151fb60(v13, local_108, local_c8, 0);
                    if ((v_fcmp_ugt32x4(*(uint128_t *)local_108, v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        return 1;
                    }
                }
                v13 = (struct s_141a9b8d0_35 *)v13->f0x0_64;
                if (v13 == NULL) {
                    return 0;
                }
            }
        }
        do {
            *(uint128_t *)local_c8 = v14;
            sub_14151fb60(v13, local_108, local_c8, 0);
            if ((v_fcmp_ugt32x4(*(uint128_t *)local_108, v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 1;
            }
            v13 = (struct s_141a9b8d0_35 *)v13->f0x0_64;
        } while (v13 != NULL);
    }
    if (v4 != NULL) {
        return 0;
    }
    if ((a1->f0x2ea_8 & 2) != 0 || (int32_t)a1->f0x250_32 < 1) {
        return 0;
    }
    v19 = *(ptr_u *)a1->f0x240_64;
    if (v19 == NULL) {
        return 0;
    }
    v20 = a1->f0x2c0_32;
    if ((int32_t)v20 >= v19->f0x2ba_16 || !((*(uint32_u *)(v19->f0x2b0_64 + ((uint64_t)(v20 >> 5) << 2)) >> (v20 & 0x1f)) & 1)) {
        return 0;
    }
    sub_140ddbd80(a1->f0x270_32, v20, local_108);
    sub_1406f2e60(v19->f0x270_32, v19->f0x2c0_32, local_c8);
    v21 = (uint32_t)v12;
    v22 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), *(uint128_u *)&local_108[16], v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_t *)local_108, *(uint128_u *)&local_108[48]))), *(uint128_u *)&local_c8[48]);
    v23 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)&local_c8[32]), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)local_c8), 0, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)&local_c8[16]), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v24, v25, 0, 2, 4, 6), v_shuffle32x4(v24, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v28 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v29 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    v30 = (void *)v19 + 560;
    do {
        v30 = (struct s_141a9b8d0_37 *)v30->f0x0_64;
        if (v30 == NULL) {
            return 0;
        }
        local_128 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7)), v28, 0, 1, 2, 7);
        sub_14151fb60(v30, &local_118, &local_128, 0);
    } while ((v_fcmp_ugt32x4(local_118, v29) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
    return 1;
}

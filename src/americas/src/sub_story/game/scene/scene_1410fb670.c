#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1410fb670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/audio/audio_145050780.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

void sub_1410fb670(struct s_1410fb680_0 *a1)
{
    sub_1410fb680(a1); return;
}

void sub_1410fb680(struct s_1410fb680_0 *a1)
{
    struct s_1410fb680_32 *v1;
    uint32_t v2, v35, v36, v37, v45;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v43, v44, v46;
    uint64_t v31, v34, v40;
    void *v32, *v41;
    struct s_1410fb680_33 *v33;
    struct s_144fb4f10_0 *v38;
    uint8_t v39;
    v256_t v42;
    uint128_t local_158;
    uint8_t local_148[64];
    uint8_t local_108[44];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    if ((uint8_t)sub_1405fd910(a1) == 0) {
        return;
    }
    v1 = (struct s_1410fb680_32 *)sub_144f3a1d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x1490_16 == 0) {
        return;
    }
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_108, *(uint16_u *)&g_14ab7a428, *(uint8_t *)&g_14ab7a42a);
    v2 = *(uint32_u *)&g_14a9b3f50;
    v3 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_108), v2) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_148, *(uint16_u *)&g_14ab7a424, *(uint8_t *)&g_14ab7a426);
    v4 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_148), v2);
    v5 = v_shuffle32x4(v4, v3, 0, 4, 2, 3);
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_108, *(uint16_u *)&g_14ab7aff0, *(uint8_t *)&g_14ab7aff2);
    v6 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_108), v2) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_148, *(uint16_u *)&g_14ab7aff4, *(uint8_t *)&g_14ab7aff6);
    v7 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_148), v2);
    v8 = v_shuffle32x4(v7, v6, 0, 4, 2, 3);
    v9 = v_fcmp_oeq32x4(v_shuffle32x4(v8, v7, 0, 1, 4, 4), 0);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_shuffle32x4(v5, v4, 0, 1, 4, 4), 0) & v9) & 3) == 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v9) & 3) == 0) {
        v10 = (uint64_t)v5;
    } else {
        v10 = (uint64_t)v8;
    }
    sub_14520bd90(local_108);
    v11 = *(uint32_u *)&g_14a02cff8;
    sub_1407ce5c0(&local_158);
    sub_145058cd0(local_148, &local_158, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    if (v1->f0x1490_16 == 0) {
        return;
    }
    v12 = *(uint32_u *)local_108;
    v13 = *(uint32_u *)&local_108[4];
    v14 = *(uint32_u *)&local_108[8];
    v15 = *(uint32_u *)&local_108[24];
    v16 = *(uint32_u *)&local_108[40];
    v17 = *(uint128_t *)local_148;
    v18 = *(uint128_t *)&local_148[16];
    v19 = *(uint128_t *)&local_148[32];
    v20 = *(uint32_u *)&local_108[16];
    v21 = *(uint32_u *)&local_108[20];
    v22 = *(uint32_u *)&local_108[32];
    v23 = *(uint32_u *)&local_108[36];
    v24 = (uint32_t)v10;
    v25 = v_fmuladd32x4(v_fmuladd32x4(v19, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v17))), v_shuffle32x4(0, v10, 0, 1, 6, 3), v_fmuladd32x4(v_fmuladd32x4(v19, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v17))), v_shuffle32x4(v10, v10, 1, 1, 1, 1), v_fmul32x4(v_fmuladd32x4(v19, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v17))), v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_fcmp_olt32x4(0, v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
    v31 = 0;
    do {
        v32 = *(ptr_u *)(v1->f0x1488_64 + (v31 << 3));
        if (v32 == NULL) goto continue_b26;
        v33 = (struct s_1410fb680_33 *)sub_140e0a070(v32);
        if (v33 == NULL) goto continue_b26;
        local_c8 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_c8, &local_158);
        v34 = sub_144f3a1d0(a1->f0x9c_32);
        if (v34 == 0) {
            v35 = 0;
        } else {
            v35 = (uint32_t)sub_144edcff0(v34 + 5136, 0);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
            v36 = 0xffffffff;
        } else {
            v37 = v35 == 0 ? (uint32_t)0x7d177861 : 0x83c1537c;
            sub_14006e840(VCALL(a1, 21)(a1), local_148, v37);
            if (*(uint8_t *)local_148 == 0) {
                v36 = 0xffffffff;
            } else {
                v36 = *(uint32_u *)&local_148[4];
            }
        }
        v38 = (struct s_144fb4f10_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
        v39 = (v36 == -1) | (v38 == NULL);
        if (v39 != 0) {
            v40 = (__clobbered_rcx & 0xffffffffffffff00) | v39;
        } else {
            sub_144fb4f10(v38, &local_158, v36);
            v41 = (void *)v33->f0x340_64;
            if (v41 != NULL) {
                v42 = *(v256_u *)(v41 + 64);
                *(v256_u *)&local_148[16] = *(v256_u *)(v41 + 80);
                *(v256_u *)local_148 = v42;
                v43 = *(uint128_t *)(v41 + 112);
                v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_148[48] = v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v43);
                sub_145050780(v33, local_148, local_98);
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
                v40 = __clobbered_rcx;
            } else {
                sub_14006e840(VCALL(a1, 21)(a1), local_148, 0xa54d1d66);
                if (*(uint8_t *)local_148 == 0) {
                    v40 = __clobbered_rcx;
                } else {
                    v45 = *(uint32_u *)&local_148[4];
                    if (v45 == -1) {
                        v40 = __clobbered_rcx;
                    } else {
                        sub_144fb4f10(v38, local_148, v45);
                        local_158 = v_shuffle32x4(local_158, *(uint128_u *)local_148, 0, 1, 6, 3);
                        v40 = __clobbered_rcx;
                    }
                }
            }
        }
        if ((uint8_t)sub_14053a920((v40 & 0xffffffffffffff00) | v33->f0x11c9_8) != 0) {
            v46 = local_158;
            local_a8 = v30;
            local_b8 = v46;
            sub_14254bfc0(v33, a1, &local_b8, &local_a8);
        }
    continue_b26:
        v31 = v31 + 1;
    } while (v31 < v1->f0x1490_16);
    return;
}

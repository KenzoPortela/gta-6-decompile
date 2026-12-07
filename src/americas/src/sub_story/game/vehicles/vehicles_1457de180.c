#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/system/system_140fdb110.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/peds/peds_1419238c0.h"
#include "americas/src/sub_story/game/peds/peds_141923920.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_1457de180(struct s_141923920_0 *a1, struct s_1457de180_1 *a2, struct s_1457de180_2 *a3, uint128_t a4, uint32_t a5)
{
    struct s_1457de180_32 *v1;
    uint32_t v2, v5, v10, v14, v18, v19, v30, v37;
    struct s_14093ff30_1 *v3;
    struct s_14093ff30_1 *v4;
    uint64_t v6, v7, v8, v9, v11, v15, v16, v26, v27, v28, v34, v35, v36;
    struct s_144e40a00_0 *v12;
    uint128_t v13, v17, v20, v21, v22, v23, v25, v33, v39;
    float v24, v31, v32;
    uint8_t v29;
    struct s_1404a7680_0 *v38;
    uint8_t local_498[40];
    uint128_t local_470;
    uint64_t local_460;
    uint8_t local_458[16];
    uint128_t local_448;
    uint128_t local_438;
    uint8_t local_428[24];
    uint8_t local_408[72];
    uint8_t local_3c0[680];
    uint8_t local_8e[30];

    v1 = (struct s_1457de180_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 4) {
        return;
    }
    sub_1457de5b0(&local_470, v1, 0x802edf35);
    if ((uint8_t)sub_145213e80(&local_460, (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) == 0) {
        return;
    }
    v2 = a5;
    sub_1452b3070(local_408);
    *(uint128_t *)local_408 = *(uint128_t *)a2;
    v3 = (struct s_14093ff30_1 *)a3->f0x30_64;
    v4 = (struct s_14093ff30_1 *)a2->f0x30_64;
    local_438 = *(uint128_t *)a2;
    *(uint32_u *)&local_3c0[564] = (uint32_t)sub_14093ff30(&local_438, v4, v3);
    *(uint64_u *)&local_3c0[672] = a2->f0x20_64;
    *(uint8_t *)&local_8e[29] = (*(uint8_t *)&local_8e[29] & 0x3f) | 0x40;
    *(uint32_u *)&local_3c0[604] = 0;
    v5 = *(uint32_u *)&local_408[68];
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 3;
        v7 = (uint64_t)local_3c0;
        v8 = v6;
        for (;;) {
            if (*(uint32_u *)v7 == 0x3fb37c75) {
                *(uint32_u *)(v7 + 4) = a4;
                goto L_b6;
            }
            v7 = v7 + 8;
            v9 = v8 - 8;
            if (v8 == 8) break;
            v8 = v9;
        }
    }
    sub_14544b920(local_408, 0x3fb37c75, a4, 1);
    v10 = *(uint32_u *)&local_408[68];
    if (v10 != 0) {
        v6 = (uint64_t)v10 << 3;
    L_b6:
        v11 = (uint64_t)local_3c0;
        do {
            if (*(uint32_u *)v11 == 0x30587b75) {
                *(uint32_u *)(v11 + 4) = v2;
                goto L_b10;
            }
            v11 = v11 + 8;
            v6 = v6 - 8;
        } while (v6 != 0);
    }
    sub_14544b920(local_408, 0x30587b75, v2, 1);
L_b10:
    v12 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
    if (v12 != NULL) {
        local_448 = u128(0x3f800000, 0x0);
        v13 = sub_140fdb5a0(v1, &local_448);
        v14 = *(uint32_u *)&local_408[68];
        if (v14 != 0) {
            v15 = (uint64_t)local_3c0;
            v16 = (uint64_t)v14 << 3;
            do {
                if (*(uint32_u *)v15 == 0xa010a70d) {
                    *(uint32_u *)(v15 + 4) = v13;
                    goto L_b16;
                }
                v15 = v15 + 8;
                v16 = v16 - 8;
            } while (v16 != 0);
        }
        sub_14544b920(local_408, 0xa010a70d, v13, 1);
    L_b16:
        sub_144e40a00(v12, local_458);
        v17 = *(uint128_t *)local_458;
        v18 = *(uint32_u *)&local_458[8];
        v19 = *(uint32_u *)&local_408[68];
        v20 = v_fmul32x4(v17, v17);
        v21 = v_shuffle32x4(v20, 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = as_f32(rsqrtss((uint32_t)v23));
        v25 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v23)), 0, 32) & insert128(v23, as_u32(f32_fma(f32_fma(-0.5f, v24 * v24 * as_f32((uint32_t)v23), 0.5f), v24, v24) * as_f32((uint32_t)v23)), 0, 32);
        if (v19 != 0) {
            v26 = (uint64_t)v19 << 3;
            v27 = (uint64_t)local_3c0;
            v28 = v26;
            do {
                if (*(uint32_u *)v27 == 0x8ff7e5a7) {
                    *(uint32_u *)(v27 + 4) = v25;
                    v29 = 0;
                    goto L_b21;
                }
                v27 = v27 + 8;
                v28 = v28 - 8;
            } while (v28 != 0);
        }
        sub_14544b920(local_408, 0x8ff7e5a7, v25, 1);
        v30 = *(uint32_u *)&local_408[68];
        v29 = v30 == 0;
        v26 = (uint64_t)v30 << 3;
    L_b21:
        v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        v32 = as_f32(rsqrtss(as_u32(v31)));
        v33 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v31), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31), 0, 32);
        if (v29 == 0) {
            v34 = 0;
            do {
                v35 = (uint64_t)local_498 + v34;
                if (*(uint32_u *)(v35 + 216) == 0x54249d37) {
                    *(uint32_u *)(v35 + 220) = v33;
                    v36 = (uint64_t)local_3c0;
                    goto L_b27;
                }
                v34 = v34 + 8;
            } while (v26 != v34);
        }
        sub_14544b920(local_408, 0x54249d37, v33, 1);
        v37 = *(uint32_u *)&local_408[68];
        if (v37 != 0) {
            v36 = (uint64_t)local_3c0;
            v26 = (uint64_t)v37 << 3;
            do {
            L_b27:
                if (*(uint32_u *)v36 == 0xf2fdb384) {
                    *(uint32_u *)(v36 + 4) = v18;
                    goto L_b30;
                }
                v36 = v36 + 8;
                v26 = v26 - 8;
            } while (v26 != 0);
        }
        sub_14544b920(local_408, 0xf2fdb384, v18, 1);
    }
L_b30:
    v38 = (struct s_1404a7680_0 *)sub_1419238c0(a2->f0x40_64);
    sub_141923920(a1, local_408, a2, v38);
    v39 = local_470;
    *(uint64_u *)&local_428[16] = local_460;
    *(uint128_t *)local_428 = v39;
    sub_1412b2270(v38, local_428, 0, local_408);
    sub_144de1380(local_8e);
    return;
}

void sub_1457de5b0(struct s_1457de5b0_0 *a1, struct s_144e7de50_0 *a2, uint32_t a3)
{
    struct s_1457de5b0_32 *v1;
    struct s_144dd3390_0 *v2;
    struct s_1451e3ff0_1 *v3;
    int32_t v4;
    uint64_t v5, v7;
    struct s_1457de5b0_33 *v6;
    uint128_t v8;
    uint8_t local_78[16];
    uint32_t local_5c;
    uint8_t local_58[20];
    uint8_t local_40[24];

    a1->f0x0_64 = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 8) = 0;
    a1->f0x10_64 = 0xffffffffffffffff;
    v1 = (struct s_1457de5b0_32 *)sub_144e7de50(a2, 0xffffffff);
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0xffffffff00000000;
    *(uint32_u *)&local_58[16] = 0;
    if ((uint8_t)sub_145412a40(local_58, (uint64_t)v1->f0x18_32 | 0xffffffff00000000) == 0) {
        return;
    }
    *(uint128_t *)local_78 = 0;
    v2 = (struct s_144dd3390_0 *)sub_144ddb100(0);
    v3 = *(ptr_u *)local_58;
    v4 = (uint32_t)sub_145352f00(v3, 0xcadd9676);
    if (v4 < 0) {
        v5 = 0xffffffff;
    } else {
        sub_1451e3fc0(&local_5c, v3, (uint32_t)v4);
        v5 = local_5c;
    }
    if ((uint8_t)sub_144dd3360(v2, v5, local_78) != 0) {
        v6 = *(ptr_u *)local_78;
        if ((uint8_t)sub_144dd33e0(v6, *(uint64_u *)&local_78[8], 231, 0) != 0 && v6 != NULL) {
            v7 = v6->f0xc_64;
            *(uint64_u *)&local_40[16] = 0xffffffffffffffff;
            *(uint64_u *)local_40 = v7;
            *(uint32_u *)&local_40[8] = a3;
            *(uint32_u *)&local_40[12] = (uint32_t)(v7 >> 32);
            sub_1413280b0(local_40);
            v8 = *(uint128_u *)local_40;
            a1->f0x10_64 = *(uint64_u *)&local_40[16];
            *(uint128_u *)a1 = v8;
        }
    }
    return;
}

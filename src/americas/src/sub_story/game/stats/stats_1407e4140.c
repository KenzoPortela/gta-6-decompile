#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1407e4140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_1404fecb0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

int8_t sub_1407e4140(struct class_1461d7020 *a1, struct s_1407e4140_1 *a2, struct s_144da31b0_0 *a3)
{
    struct class_1461dcdf0 *v1, *v3;
    uint8_t v2;
    float v4, v6;
    bool v5;
    uint64_t v7, v8, v42, v43;
    uint128_t v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    struct s_1404fecb0_1 *v12;
    uint32_t v38, v41, v44, v45;
    struct s_1451fcd90_0 *v39;
    void *v40;
    uint8_t local_508[16];
    uint32_t local_4f8;
    uint32_t local_4f4;
    uint32_t local_4f0;
    uint32_t local_4ec;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint8_t local_4c8[16];
    uint8_t local_4b8[16];
    uint8_t local_4a8[64];
    uint8_t local_468[64];
    uint8_t local_428[32];
    uint8_t local_ae[29];

    if (sub_144da31b0(a3) != 0) {
        return 0;
    }
    v1 = (struct class_1461dcdf0 *)a1->f0x7498_64;
    if (v1 == NULL) {
        return 0;
    }
    if (((int32_t (*)(FD_ANYARGS))v1->vt->vf2)(v1)   < 0) {
        return 0;
    }
    v2 = a2->f0x19_8;
    if (v2 != 2) {
        if (v2 == 1 && (a1->f0xaf18_8 & 2) != 0) {
            return 0;
        }
    } else if ((a1->f0xaf18_8 & 4) != 0) {
        return 0;
    }
    if (a2->f0x1b_8 == 0) {
        v3 = (struct class_1461dcdf0 *)a1->f0x7498_64;
        v4 = *(float_u *)((void *)v3 + ((uint64_t)v3->f0xb744_8 << 2) + 0xb738);
        v5 = f32_unordered(v4, 0.0f);
        if ((f32_lessgreater(v4, 0.0f) || v5) && *(uint64_u *)&g_149e25f50 != 0) {
            return 0;
        }
        v6 = as_f32((uint32_t)sub_144d9ff70((void *)v3 + 0xbcb8, v3->f0xbea0_32));
        if (!(v6 >= 1.0f)) {
            v7 = *(uint64_u *)&g_14ab7ef38;
            v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v8;
            if (!(v6 > (float)(int32_t)((uint32_t)v8 & 0x7fffff) * 1.1920929e-7f)) {
                return 0;
            }
        }
    }
    sub_1452b3070(local_428);
    sub_14544b920(local_428, 0x33fb05fd, (float)(int32_t)(uint32_t)a2->f0x19_8, 1);
    if (a2->f0x18_8 != 0) {
        v9 = 0x3f800000;
    } else {
        v9 = 0;
    }
    sub_14544b920(local_428, 0x63730c09, v9, 1);
    if (a2->f0x1b_8 != 0) {
        v10 = 0x3f800000;
    } else {
        v10 = 0;
    }
    sub_14544b920(local_428, 0x4b53684e, v10, 1);
    if (a2->f0x1d_8 != 0) {
        v11 = 0x3f800000;
    } else {
        v11 = 0;
    }
    *(ptr_u *)&local_508[8] = a3;
    sub_14544b920(local_428, 0xbb098dcd, v11, 1);
    *(uint8_t *)&local_ae[28] = *(uint8_t *)&local_ae[28] & 0xef;
    sub_14544b920(local_428, 0xe68a4a98, a2->f0xc_32, 1);
    v12 = (struct s_1404fecb0_1 *)a2->f0x0_64;
    if (v12 != NULL) {
        *(v256_u *)local_468 = v256(0, 0, 0, 0);
        *(v256_u *)&local_468[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_468 = 0x3f800000;
        *(uint32_u *)&local_468[20] = 0x3f800000;
        *(uint32_u *)&local_468[40] = 0x3f800000;
        sub_1404fecb0(a1, v12, local_468);
        v13 = *(uint128_t *)local_468;
        v14 = *(uint128_t *)&local_468[16];
        v15 = *(uint128_t *)&local_468[32];
        v16 = *(uint32_u *)&local_468[40];
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        *(uint128_t *)local_428 = *(uint128_t *)&local_468[48];
        v18 = v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 6), v_shuffle32x4(v18, v18, 1, 2, 4, 5));
        v20 = v_fadd32x4(v19, v_shuffle32x4(v18, v18, 0, 1, 6, 4));
        v21 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v18, v19), v20, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v22 = rsqrtps(v21);
        v23 = v_shuffle32x4(v_shuffle32x4(v14, v15, 4, 5, 2, 3), v13, 2, 0, 5, 4);
        v24 = v_shuffle32x4(v_shuffle32x4(v13, v14, 4, 5, 2, 3), v15, 0, 5, 2, 3);
        v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 4);
        v26 = v_fadd32x4(v23, v25);
        v27 = v_fsub32x4(v23, v25);
        v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v29 = v_shuffle32x4(v26, v27, 4, 1, 2, 3);
        v30 = v_shuffle32x4(v26, v27, 0, 5, 2, 3);
        v31 = (uint32_t)v28;
        v32 = *(uint32_u *)local_468;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = *(uint32_u *)&local_468[20];
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v36 = (uint32_t)v_fcmp_olt32x4(0, v20);
        *(uint128_t *)&local_428[16] = v_select32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v_shuffle32x4(v27, v21, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v33, v17) & v_fcmp_olt32x4(v35, v17), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v26, v27, 1, 0, 6, 6), v21, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v33, v35), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v30, v30, 1, 2), v21, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 2, 5, 4), v21, 4, 1, 2, 3)))));
        sub_14520bd90(local_4a8);
        v37 = *(uint128_t *)&local_4a8[48];
        local_4d8 = v_fsub32x4(v37, v14);
        sub_144daffd0(local_4b8, &local_4d8, local_4a8);
        local_4e8 = v_fadd32x4(v37, v14);
        sub_144daffd0(local_4c8, &local_4e8, local_4a8);
        local_4f0 = 0;
        sub_144da0100(local_4b8, &local_4ec, &local_4f0);
        local_4f8 = 0;
        sub_144da0100(local_4c8, &local_4f4, &local_4f8);
        sub_14544b920(local_428, 0xde39c827, local_4ec, 1);
        sub_14544b920(local_428, 0x46c7d451, local_4f0, 1);
        sub_14544b920(local_428, 0x7914fddb, local_4f4, 1);
        sub_14544b920(local_428, 0x30ff28c4, local_4f8, 1);
        v38 = a2->f0x8_32;
        v39 = (struct s_1451fcd90_0 *)a1->f0x74c8_64;
        v40 = (void *)a1 + 32;
        v41 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451fcdb0)(v39, 196);
        if (v41 != 0 && v39 != NULL) {
            v42 = 0;
            v43 = v41 - 1;
            do {
                v44 = (uint32_t)(v42 + v43) >> 1;
                v45 = (uint32_t)sub_1451fcd90(v39, v44);
                if (v45 < v38) {
                    v42 = v44 + 1;
                } else {
                    if (v45 <= v38) {
                        sub_145213f90(local_508, v39, a1->f0x74d4_32, v44);
                        goto L_1407e455d;
                    }
                    v43 = v44 - 1;
                }
            } while ((int32_t)v42 <= (int32_t)v43);
        }
        *(uint64_u *)local_508 = 0xffffffffffffffff;
    L_1407e455d:
        sub_1404a75b0(v40, *(uint64_u *)local_508, *(uint64_u *)&local_508[8], local_428);
        sub_144de1380(local_ae);
        return 1;
    }
    sub_144de1380(local_ae);
    return 0;
}

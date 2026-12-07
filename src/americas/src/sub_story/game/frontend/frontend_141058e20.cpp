#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c91f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/vfx/vfx_14053dc50.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_1409759f0.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/control/control_1409ee100.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/text/text_140f1f4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/task/ai_143c718f0.h"
#include "americas/src/sub_story/game/physics/physics_144679cf0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_144fe8850.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_145091c20.h"
#include "americas/src/sub_story/game/network/network_145091c60.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/network_1452d9960.h"
#include "americas/src/sub_story/game/peds/peds_1452da4e0.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14572beb0.h"
#include "americas/src/sub_story/game/task/ai_14572bed0.h"

void sub_141058e20(struct class_14665a4f0 *a1)
{
    uint32_t v1;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 != 20 && (v1 > 28 || !(((uint32_t)0x10008030 >> (v1 & 0x1f)) & 1))) {
        a1->f0x940_64 = 0;
        return;
    }
    sub_141058e60(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
}

void sub_141058e60(struct class_14665a4f0 *a1, struct s_141058e60_1 *a2)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8, v9, v10, v54;
    struct s_141058e60_32 *v5;
    uint8_t v11, v13, v17, v20, v45;
    struct s_141058e60_33 *v12;
    struct s_141058e60_34 *v14;
    int32_t v15;
    bool v16;
    uint128_t v18, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v46, v47, v48, v49, v50, v51, v52, v53;
    struct s_141058e60_35 *v19;
    struct s_141058e60_36 *v21;
    struct s_141058e60_37 *v55;
    struct s_141058e60_38 *v56;
    struct s_141058e60_39 *v57;
    uint8_t local_1f8[32];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;

    if ((uint8_t)sub_141059320(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_141059350(a1) == 0), 1)) {
        return;
    }
    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            *(uint64_u *)(local_1f8 + ((int64_t)v3 << 3) + 96) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return;
    }
    for (;;) {
        v5 = ((struct s_1402a1a50_0 *)(*(ptr_u *)(local_1f8 + ((int64_t)v3 << 3) + 88)));
        if ((v5->f0xd0_32 & 0x7ff) == 338) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) goto continue_b16;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_1f8 + ((int64_t)v3 << 3) + 96) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b16:
        if (v3 == 0) {
            return;
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1409ee100)(v5, 255)   == 0) {
        return;
    }
    v9 = sub_1410598d0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v10 = sub_14526f780(a2->f0x9c_32);
    if (v10 == 0) {
        v11 = 0;
    } else {
        v12 = (struct s_141058e60_33 *)sub_145451d80(((void *)(v10)));
        if (v12 == NULL) {
            v11 = 0;
        } else {
            v11 = (v12->f0x41_8 & 0x10) >> 4;
        }
    }
    v13 = a2->f0x30_8;
    v14 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
    v15 = (uint32_t)(((uint64_t)a2 - v14->f0x0_64) / v14->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v13 << 4)) + ((uint64_t)(v15 >> 5) << 2)) >> (v15 & 0x1f)) & 1)) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x940_32 != 0), 0)) {
        sub_14105a060(a1, a2);
        return;
    }
    v16 = (uint8_t)v9 == 0;
    if (v16) {
        if (v11 != 0) {
            sub_14105a060(a1, a2);
            return;
        }
    } else {
        v17 = v11 | (uint8_t)sub_141059960(a1, a2, ((char *)((void *)a1)) + 2368);
        if (__builtin_expect(!!(v17 != 0), 0)) {
            sub_14105a060(a1, a2);
            return;
        }
        v11 = v17;
    }
    sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), &local_198, 0);
    local_1d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_1d8, &local_1a8);
    v18 = v_fsub32x4(local_198, local_1a8);
    v19 = (struct s_141058e60_35 *)sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(v19 == NULL), 1)) {
        v20 = 0;
    } else {
        v21 = (struct s_141058e60_36 *)sub_144d9f7c0(v19->f0x9c_32);
        if (v21 == NULL || !(v21->f0x14a0_f32 >= 1.001f)) {
            v20 = 0;
        } else {
            v22 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24) & v_fmul32x4(rsqrtps(v24), v18);
            sub_140982b70(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), &local_1b8);
            v26 = local_1b8;
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = *(uint32_u *)&g_14a950910;
            v31 = v_shuffle32x4(v_fmul32x4(v25, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29) & v_fmul32x4(rsqrtps(v29), v26)), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v20 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), v_shuffle32x4(v30, v30, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_1c8);
    v33 = local_1c8;
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v36) > 1.0f), 0)) {
        v37 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v38 = rsqrtps(v36);
        v39 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v37, v33), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42)), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = (v_fcmp_uge32x4(u128(0x3f59999a3f59999a, 0x3f59999a3f59999a), v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    } else {
        v45 = 0;
    }
    v46 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = *(uint32_u *)&g_14a9508a4;
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    if (v45 != 0) {
        v50 = v49;
    } else {
        v51 = *(uint32_u *)&g_14a9508a8;
        v50 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    }
    v52 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    if (v20 == 0) {
        v49 = v50;
    }
    if ((v_fcmp_uge32x4(v52, v49) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v53 = *(uint32_u *)&g_14a9508a0;
    if ((v_fcmp_uge32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v52) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v54 = ((uint64_t)(sub_144f3a1d0(a2->f0x9c_32)));
    if (v54 == 0) {
        return;
    }
    v55 = (struct s_141058e60_37 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v54 + 5136)), 0);
    if (v55 == NULL) {
        return;
    }
    v56 = (struct s_141058e60_38 *)v55->f0x28_64;
    if (v56 == NULL) {
        return;
    }
    v57 = (struct s_141058e60_39 *)v56->f0x28_64;
    if (v57 == NULL) {
        return;
    }
    if ((*(uint8_t *)(v57->f0x10_64 + 840) & 0x10) == 0) {
        return;
    }
    if (!v16) {
        if ((uint8_t)sub_14105a680(a1, a2, ((char *)((void *)a1)) + 2368, v45) != 0) {
            sub_14105a060(a1, a2);
            return;
        }
    }
    sub_14105a1c0(a1, a2, ((char *)((void *)a1)) + 2368);
    sub_14105a060(a1, a2);
    return;
}

int32_t sub_141059320(struct s_141059320_0 *a1)
{
    return sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(a1->f0x9c_32)))))), 0x1bc1e7b7d);
}

int8_t sub_141059350(struct class_14665a4f0 *a1)
{
    uint32_t v1, v2, v8, v14, v17, v19;
    int32_t v3, v5, v10;
    uint64_t v4, v6, v11, v12, v24;
    struct s_141059350_33 *v7;
    uint128_t v9;
    struct s_141059350_34 *v13, *v18;
    struct s_141059350_35 *v15;
    struct s_141059350_36 *v16;
    struct s_141059350_39 *v20;
    uint16_t v21;
    struct s_141059350_41 *v22;
    struct s_141059350_40 *v23;
    uint8_t local_158[40];
    uint32_t local_130;

    v1 = a1->f0xd0_32;
    v2 = (int32_t)(v1 << 7) >> 25;
    if (v2 == 4 || v2 == 28) {
        if (*(float_u *)&g_14a9509bc > a1->f0xd4_f32) {
            return 0;
        }
    }
    if ((v1 & 0x1fc0000) == 0x500000) {
        v3 = a1->f0x68_32;
        if (v3 >= 1) {
            v4 = (int64_t)v3 + 1;
            v5 = 0;
            do {
                v6 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16);
                if (__builtin_expect(!!(v6 != 0), 1)) {
                    *(uint64_u *)(local_158 + ((int64_t)v5 << 3) + 40) = v6;
                    v5 = v5 + 1;
                }
                v4 = v4 - 1;
            } while (v4 > 1);
            for (;;) {
                if (v5 == 0) break;
                v7 = ((struct class_1463ca1c0 *)(*(ptr_u *)(local_158 + ((int64_t)v5 << 3) + 32)));
                v8 = v7->f0xd0_32;
                if (__builtin_expect(!!((v8 & 0x7ff) == 434), 1)) {
                    if ((v8 & 0x1fc0000) != 0x1c0000) break;
                    ((void (*)(FD_ANYARGS))sub_141059610)(v7,   &v9);
                    if (!(*(float_u *)&g_14a9509bc > as_f32((uint32_t)v9))) break;
                    return 0;
                }
                v10 = v7->f0x68_32;
                v5 = v5 - 1;
                if (v10 < 1) continue;
                v11 = (int64_t)v10 + 1;
                do {
                    v12 = *(uint64_u *)(((char *)((void *)v7)) + (v11 << 3) + 16);
                    if (v12 != 0) {
                        *(uint64_u *)(local_158 + ((int64_t)v5 << 3) + 40) = v12;
                        v5 = v5 + 1;
                    }
                    v11 = v11 - 1;
                } while (v11 > 1);
            }
        }
    }
    v13 = (struct s_141059350_34 *)a1->f0x10_64;
    v14 = v13->f0x9c_32;
    if ((uint8_t)sub_145451d40(v14, 179) != 0) {
        return 0;
    }
    v15 = (struct s_141059350_35 *)sub_144da10f0(v14);
    if (v15 != NULL) {
        v16 = (struct s_141059350_36 *)sub_145203a10(((void *)(v15->f0x660_64)), 435);
        if (v16 != NULL && (v16->f0x5e4_8 & 8) != 0) {
            return 0;
        }
    }
    local_130 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_130 = 0;
    }
    v17 = v13->f0x9c_32;
    if ((uint8_t)sub_1452d9960(v17, 7, &local_130) != 0) {
        return 0;
    }
    v18 = (struct s_141059350_34 *)a1->f0x10_64;
    v19 = v18->f0x9c_32;
    if ((uint8_t)sub_1410596d0(v19) != 0) {
        return 0;
    }
    v20 = (struct s_141059350_39 *)sub_144dd7540(v17);
    if (v20 != NULL) {
        v21 = v20->f0x10_32;
        if (((uint8_t)v21 & 0x20) != 0 && v20->f0x898_64 != 0) {
            return 0;
        }
        if (__builtin_expect(!!((v21 >> 11) & 1 && v20->f0x8e8_64 != 0), 0)) {
            v22 = (struct s_141059350_41 *)sub_140a394e0(((struct class_1463e5de0 *)(v18->f0x20_64)), v19);
            if (v22 == NULL) {
                return 0;
            }
            if (((uint8_t)~*(uint32_u *)(v22->f0x10_64 + 840) & 0x10) != 0) {
                return 0;
            }
        }
    }
    v23 = (struct s_141059350_40 *)sub_144edb7b0(v17);
    if (v23 != NULL) {
        if ((uint8_t)sub_1452da4e0(((struct s_1404c2bb0_0 *)(((char *)((void *)v23)) + 6016))) != 0) {
            if ((uint8_t)sub_1450903f0(v23->f0x17b8_32) != 0) {
                if ((uint8_t)sub_1404e9200(v23->f0x17b4_32) == 0) {
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)sub_141059780(a1) == 0) {
        return 0;
    }
    local_130 = 0;
    v24 = sub_141059730(v13, 0xfbefc586, &local_130);
    return ((uint8_t)v24 ^ 1) | (local_130 != 0xb01e2f36);
}

void sub_141059610(struct s_141059610_0 *a1)
{
    struct s_14529f360_0 *v1;

    if ((a1->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
        v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            (void)((uint32_t)sub_141059680(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1904))) != 41);
        }
    }
    return;
}

int32_t sub_141059680(struct s_14529f360_0 *a1, struct s_141059680_1 *a2)
{
    struct s_145091c60_0 *v1;

    v1 = (struct s_145091c60_0 *)sub_14529f360(a1, a2->f0x88_8 & 1);
    return sub_1410596b0(v1, a2);
}

int32_t sub_1410596b0(struct s_145091c60_0 *a1, struct s_145091c20_1 *a2)
{
    struct s_1410596b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1410596b0_32 *)sub_145091c20(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x2f0_32;
    }
    return v2;
}

int8_t sub_1410596d0(uint32_t a1)
{
    struct s_1410596d0_32 *v1;
    float v2, v4;
    bool v3, v5;

    v1 = (struct s_1410596d0_32 *)sub_14526f780(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(v1->f0x1ca8_64 != 0), 0)) {
        return *(uint32_u *)&g_14abbef40 + 5000 >= v1->f0x1cc0_32;
    }
    v2 = v1->f0x1cb4_f32;
    v3 = f32_unordered(v2, 3.4028235e38f);
    if (!f32_lessgreater(v2, 3.4028235e38f) && !v3) {
        v4 = v1->f0x1cb8_f32;
        v5 = f32_unordered(v4, 3.4028235e38f);
        if (!f32_lessgreater(v4, 3.4028235e38f) && !v5) {
            return 0;
        }
    }
    return *(uint32_u *)&g_14abbef40 + 5000 >= v1->f0x1cc0_32;
}

int32_t sub_141059730(struct s_1452c44c0_0 *a1, uint32_t a2, void *a3)
{
    struct s_140140130_0 *v1, *v2;

    v1 = (struct s_140140130_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        *(uint32_u *)a3 = 0;
        v2 = (struct s_140140130_0 *)sub_140140130(v1, (uint64_t)a2 | 0x100000000, a3);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

int32_t sub_141059780(struct class_14665a4f0 *a1)
{
    uint64_t rsi;
    struct s_141059780_32 *v1;
    uint32_t v2, v3;
    struct s_144ff9ef0_0 *v4;
    uint64_t v5;
    uint128_t v6, v7, v8, v9, v10, v11;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_141059780_32 *)a1->f0x10_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144f47310(v3, 1) != 0) {
        return v2;
    }
    v4 = (struct s_144ff9ef0_0 *)((void * (*)(FD_ANYARGS))sub_145311de0)(a1, 1);
    if ((uint8_t)sub_145311e60(v4) != 0) {
        v5 = ((uint64_t)(sub_144d9f7c0(v3)));
        if (v5 != 0) {
            sub_144ff9ee0(v4, local_88, 0);
            local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_78, &local_68);
            v6 = v_fsub32x4(*(uint128_t *)local_88, local_68);
            v7 = v_shuffle32x4(v6, 0, 0, 1, 6, 3);
            sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v5))))), local_88, 1);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10) & v_fmul32x4(rsqrtps(v10), v6), (uint128_t)*(uint64_u *)local_88);
            if (0.9f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
                v2 = 0;
            }
        }
    }
    return v2;
}

int8_t sub_1410598d0(struct s_1410598d0_0 *a1)
{
    uint32_t v1, v5;
    void *v2;
    struct s_1410598d0_32 *v3;
    struct s_1410598d0_33 *v4;
    struct s_1410598d0_34 *v6;
    uint16_t v7;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144f47310(v1, 1) != 0), 0)) {
        return 0;
    }
    v2 = (void *)((void * (*)(FD_ANYARGS))sub_144f3a1d0)(v1, 1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1410598d0_32 *)((uint64_t (*)(FD_ANYARGS))sub_144f3a0a0)(v2, 1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1410598d0_33 *)v3->f0x28_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x4_32;
    if (v5 != 9 && v5 != 5) {
        return 0;
    }
    v6 = (struct s_1410598d0_34 *)sub_144dd7540(a1->f0x9c_32);
    if (v6 == NULL) {
        return 1;
    }
    v7 = v6->f0x10_32;
    if ((((uint8_t)v7 & 0x20) != 0 && v6->f0x898_64 != 0) || ((v7 >> 11) & 1 && v6->f0x8e8_64 != 0)) {
        return 0;
    }
    return 1;
}

int32_t sub_141059960(struct class_14665a4f0 *a1, struct s_141059960_1 *a2, void *a3)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;
    uint32_t v4, v6;
    struct s_141059960_32 *v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19;
    float v17, v18, v20;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    local_110 = 0;
    v1 = sub_141059bc0(a1, &local_110);
    v2 = (void *)local_110;
    v3 = (v2 != NULL) & (uint8_t)v1;
    v4 = (v1 & 0xffffffffffffff00) | v3;
    if (__builtin_expect(!!(v3 == 1), 0)) {
        local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_e8, &local_c8);
        v5 = (struct s_141059960_32 *)sub_144ecfea0(sub_144d9f7c0(a2->f0x9c_32));
        local_f8 = *(uint128_t *)v5;
        v6 = v5->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v6, 1,   &v7);
        local_108 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_108, &local_d8);
        v8 = local_c8;
        v9 = local_d8;
        v10 = v_fsub32x4(v9, v8);
        v11 = v_shuffle32x4(v7, as_u128(atan2f(as_f32((uint32_t)v8) - as_f32((uint32_t)v9), v_shuffle32x4(v10, v10, 1, 1, 3, 3))), 0, 4, 2, 3);
        v12 = v_select32x4(v_fcmp_ole32x4(0, v11), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v13 = v_fadd32x4(v12, v11);
        v14 = fmodf(v13, 6.2831855f);
        v15 = v_fsub32x4(v_shuffle32x4(v14, as_u128(fmodf(v_shuffle32x4(v13, v13, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v12);
        v16 = v_select32x4(v_fcmp_ole32x4(v11, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v11, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v11, v_select32x4(v_fcmp_ole32x4(v15, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v15));
        v17 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v19 = fmodf(v18 + v17, 6.2831855f);
        v20 = as_f32((uint32_t)v19) - v18;
        a1->f0x948_32 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v19, as_u32(v20 * 57.295776f), 0, 32));
        *(uint32_u *)a3 = 5;
        sub_144679cf0(a2, v2);
        v4 = v4;
    }
    return v4;
}

int8_t sub_141059bc0(struct class_14665a4f0 *a1, void *a2)
{
    struct s_141059bc0_32 *v1;
    uint32_t v2, v6, v9, v10, v13, v14, v18, v19, v33, v34, v36, v39, v40, v43, v44, v45;
    struct s_145454950_0 *v3;
    void *v4, *v5, *v11, *v25, *v26, *v35, *v46;
    uint64_t v7, v15, v16, v17, v20, v24, v37, v41;
    struct s_141059bc0_34 *v8;
    struct s_141059bc0_35 *v12;
    struct s_141059bc0_38 *v21;
    struct class_14665a4f0 *v22;
    uint128_t v23, v27, v28, v30, v31, v32;
    float v29;
    struct s_141059bc0_37 *v38;
    struct s_141059bc0_36 *v42;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[24];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];
    uint8_t local_98[64];

    *(uint64_u *)a2 = 0;
    if (__builtin_expect(!!(*(uint8_t *)&g_14a950530 != 1), 1)) {
        return 0;
    }
    v1 = (struct s_141059bc0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((*(uint8_t *)(sub_14526f780(v2) + 5582) & 4) != 0) {
        return 0;
    }
    v3 = (struct s_145454950_0 *)sub_144f20050(v2);
    if (v3 == NULL) {
        return 0;
    }
    sub_145454950(v3, ((struct s_140cac2c0_32 *)(local_150)));
    v4 = *(ptr_u *)&local_150[8];
    v5 = *(ptr_u *)&local_150[16];
    if (v4 == v5) {
        return 0;
    }
    local_168 = (uint64_t)v1;
    local_158 = (uint64_t)a1;
    local_160 = (uint64_t)a2;
    do {
        v6 = *(uint32_u *)v4;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_141059ffe;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) goto continue_141059ffe;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_141059ffe;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_141059ffe;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_141059ffe;
        *(ptr_u *)local_150 = v4;
        v12 = ((struct s_1400016d0_33 *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32));
        v13 = 0;
        do {
            v14 = v12->f0x9c_32;
            v15 = sub_144f3aef0(v14);
            if (__builtin_expect(!!((uint8_t)sub_144e52850(v14) != 0), 0)) {
                if ((uint8_t)sub_140a394c0(v14) == 0) goto L_b15;
            }
            v16 = sub_144fe0120(((struct s_1400016d0_33 *)(local_168)), v12, 1, ((uint64_t)v8 & 0xffffffffffffff00) | 1, 1, 1);
            if (v15 != 0 && (uint8_t)v16 != 0) {
                v17 = sub_1450e52e0(((void *)(v15 + 16)), 51);
                if (__builtin_expect(!!((uint32_t)f32_to_i64_trunc(1000.0f * *(float_u *)&g_14a95053c) + (uint32_t)v17 >= *(uint32_u *)&g_14abbef40), 0)) {
                    v18 = v12->f0x9c_32;
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140a394c0)(v18, 51)   == 0) {
                        if ((uint8_t)sub_144f8be40(v18, 0, 0) == 0) goto L_b15;
                        if ((uint8_t)sub_14053dc50(((struct class_1462e6510 *)(v12))) != 2) goto L_b15;
                        v19 = v12->f0x9c_32;
                    } else {
                        v19 = v18;
                    }
                    v20 = sub_144f3aef0(v19);
                    v21 = (struct s_141059bc0_38 *)local_168;
                    v22 = (struct class_14665a4f0 *)local_158;
                    if (v20 != 0) {
                        v23 = sub_145255c10(v21->f0xf8_16, *(uint32_u *)&g_14a950534, *(uint32_u *)&g_14a950538);
                        v24 = sub_1450e52e0(((void *)(v20 + 16)), 51);
                        if ((uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v23) * 1000.0f) + (uint32_t)v24 > *(uint32_u *)&g_14abbef40) {
                            return 0;
                        }
                    }
                    v25 = ((char *)((void *)v12)) + 112;
                    local_108 = *(uint128_t *)v25;
                    sub_144dc3790(&local_108, &local_e8);
                    v26 = ((char *)((void *)v21)) + 112;
                    local_118 = *(uint128_t *)v26;
                    sub_144dc3790(&local_118, &local_f8);
                    v27 = v_fsub32x4(local_f8, local_e8);
                    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                    v29 = *(float_u *)&g_14a950540;
                    v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v31 = (uint128_t)as_u32(v29 * v29);
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        return 0;
                    }
                    sub_145071840(((struct s_1400ff690_0 *)(local_98)));
                    sub_140a3e7d0(v22, ((struct s_14048a690_39 *)(local_98)));
                    sub_145224aa0(((struct s_1400ff690_0 *)(local_d8)), v12);
                    if ((uint8_t)sub_140a42b70(v21, ((struct s_1401013c0_1 *)(local_d8)), ((struct s_1401013c0_1 *)(local_98)), 1) == 0) {
                        return 0;
                    }
                    v32 = *(uint128_t *)v26;
                    v33 = v21->f0x9c_32;
                    local_138 = *(uint128_t *)v25;
                    v34 = v12->f0x9c_32;
                    local_128 = v32;
                    if ((uint8_t)sub_143c718f0(&local_128, v33, &local_138, v34) != 0) {
                        return 0;
                    }
                    v35 = (void *)local_160;
                    *(ptr_u *)v35 = v12;
                    return 1;
                }
            }
        L_b15:
            if (v13 == 3) {
                return 0;
            }
            v13 = v13 + 1;
            v4 = ((char *)(v4)) + 4;
            for (;;) {
                if (v4 == v5) {
                    return 0;
                }
                v36 = *(uint32_u *)v4;
                v37 = (uint64_t)v36 & 0x1ffff;
                if (v37 != 0x1ffff) {
                    v38 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                    if (v38 != NULL) {
                        v39 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
                        if (((v39 >> 17) & 0x3ff) == v36 >> 22) {
                            v40 = v38->f0x30_32;
                            if ((v39 & v40) != v40) {
                                v41 = 0;
                                goto continue_b23;
                            }
                            v41 = v38->f0x8_32 * (uint32_t)v37 + v38->f0x0_64;
                            goto continue_b23;
                        }
                    }
                }
                v41 = 0;
            continue_b23:
                if (v41 == 0) {
                    v4 = ((char *)(v4)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v37 == 0x1ffff) {
                return 0;
            }
            v42 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
            if (v42 == NULL) {
                return 0;
            }
            v43 = *(uint32_u *)(v42->f0x28_64 + (v37 << 2));
            if (((v43 >> 17) & 0x3ff) != v36 >> 22) {
                return 0;
            }
            v44 = v42->f0x30_32;
            v45 = v43 & v44;
            if (v45 != v44) {
                return 0;
            }
            v46 = (void *)v42->f0x0_64;
            v12 = ((struct s_1400016d0_33 *)(((char *)(v46)) + v42->f0x8_32 * (uint32_t)v37));
            v8 = (struct s_141059bc0_34 *)(uint64_t)v45;
        } while (v46 != NULL);
        return 0;
    continue_141059ffe:
        v4 = ((char *)(v4)) + 4;
    } while (v4 != v5);
    return 0;
}

void sub_14105a060(struct class_14665a4f0 *a1, struct s_14105a060_1 *a2)
{
    uint32_t v1;

    if (a2 != NULL) {
        if ((uint8_t)sub_14105a0e0(a2->f0x9c_32, a1->f0x940_32, a1->f0x948_32) != 0) {
            v1 = *(uint32_u *)&g_14abbef40;
            a1->f0x7f8_32 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_14503ff50(*(uint32_u *)&g_14a950a18, *(uint32_u *)&g_14a950a14)) * 1000.0f) + v1;
            a1->f0x940_32 = 0;
            a1->f0x944_32 = a1->f0x940_32;
        }
    }
    return;
}

int8_t sub_14105a0e0(uint32_t a1, uint32_t a2, float a3)
{
    uint32_t v1;
    struct s_14017c310_0 *v2;
    void *v3;
    uint8_t v4;
    uint32_t local_18;
    uint32_t local_14;

    v1 = a2 - 1;
    local_14 = as_u32(a3);
    if (__builtin_expect(!!(v1 < 5), 0)) {
        switch ((uint64_t)v1) {
        case 0:
            local_18 = 0x551ffe92;
            break;
        case 1:
            local_18 = 0xc24efe5e;
            break;
        case 2:
            local_18 = 0x3101671c;
            break;
        case 3:
            local_18 = 0xe46f1e9c;
            break;
        case 4:
            local_18 = 0xf1ff0abc;
            break;
        default:
            __unreachable();
        }
        v2 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(a1))));
        v3 = (void *)(((char *)(sub_144d9f7c0(a1))) + 8144);
        sub_140437e10(((struct s_140437e10_0 *)(v2)), 0xab6645aa, 0);
        sub_1404b8950(v2, 0xab6645aa, &local_18, 30);
        sub_14017c310(v2, 0x61707fa6, &local_14, 30);
        sub_140437dc0(((struct s_140030170_0 *)(v3)));
        v4 = 1;
    } else {
        v4 = 0;
    }
    return v4;
}

void sub_14105a1c0(struct class_14665a4f0 *a1, struct s_14105a1c0_1 *a2, void *a3)
{
    uint32_t v1, v6, v28;
    uint64_t v2, v7, v9, v26;
    struct s_14105a1c0_32 *v3;
    uint8_t v4, v25;
    struct s_14105a1c0_33 *v5;
    struct s_14105a1c0_35 *v8;
    void *v10;
    uint128_t v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v41, v46;
    float v13, v39, v40, v42, v43, v44, v45, v47, v48;
    struct s_14105a1c0_36 *v27;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 < a1->f0x7f8_32), 1)) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_14526f780(v1);
    v3 = (struct s_14105a1c0_32 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v3 == NULL || (v3->f0x11_8 & 8) == 0 || v3->f0x8e8_64 == 0), 1)) {
        v4 = 1;
        if (__builtin_expect(!!((a1->f0xa04_8 & 0x3f) == 0), 1)) {
            v5 = (struct s_14105a1c0_33 *)sub_145451d80(((void *)(v2)));
            if (v5 != NULL && (v5->f0x35_8 & 0x40) != 0) {
                return;
            }
        }
    } else {
        v4 = 0;
    }
    v6 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v7 = ((uint64_t)(sub_144f200a0(v6)));
    v8 = (struct s_14105a1c0_35 *)sub_144f4a070(1);
    if (__builtin_expect(!!(v4 != 0 && v7 != 0 && v8 != NULL), 1)) {
        v9 = *(uint64_u *)atan2f;
        v10 = (void *)((v8->f0x29c_8 & 2) != 0 ? (uint64_t)v8 + 208 : (uint64_t)v8 + 32);
        v11 = *(uint32_u *)v10;
        v12 = *(uint32_u *)(((char *)(v10)) + 32);
        v13 = *(float_u *)(((char *)(v10)) + 24);
        v14 = ((fn_t)v9)(v10, *(uint32_u *)(((char *)(v10)) + 20));
        v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13) + -1.0f), ((fn_t)v9)(v12, v11), v14);
        v16 = cosf(v15);
        v17 = v_shuffle32x4(as_u128(sinf(v15)) ^ u128(0x8000000080000000, 0x8000000080000000), v16, 0, 4, -1, -1);
        local_e8 = *(uint128_t *)(v7 + 112);
        sub_144dc3790(&local_e8, &local_128);
        local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_f8, &local_c8);
        v18 = v_fsub32x4(local_128, local_c8);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = *(uint32_u *)&g_14a95098c;
        v23 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21) & v_fmul32x4(rsqrtps(v21), v18), v17), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v_shuffle32x4(v22, v22, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return;
        }
    }
    if (__builtin_expect(!!(!(0.0f > a1->f0x808_f32)), 0)) {
        v25 = 0;
    } else {
        v25 = as_f32((uint32_t)sub_14503ff50(0.0, 1.0f)) > 0.55f;
        a1->f0x808_32 = (uint32_t)sub_14503ff50(*(uint32_u *)&g_14a950a20, *(uint32_u *)&g_14a950a1c);
    }
    if ((uint8_t)sub_14105b1b0(a1, a2, &local_128, v25) != 0) {
        v26 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        local_108 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_108, &local_d8);
        v27 = (struct s_14105a1c0_36 *)sub_144ecfea0(((void *)(v26)));
        local_118 = *(uint128_t *)v27;
        v28 = v27->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v28, 1,   &v29);
        v30 = local_d8;
        v31 = local_128;
        v32 = v_fsub32x4(v31, v30);
        v33 = v_shuffle32x4(v29, as_u128(atan2f(as_f32((uint32_t)v30) - as_f32((uint32_t)v31), v_shuffle32x4(v32, v32, 1, 1, 3, 3))), 0, 4, 2, 3);
        v34 = v_select32x4(v_fcmp_ole32x4(0, v33), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v35 = v_fadd32x4(v34, v33);
        v36 = fmodf(v35, 6.2831855f);
        v37 = v_fsub32x4(v_shuffle32x4(v36, as_u128(fmodf(v_shuffle32x4(v35, v35, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v34);
        v38 = v_select32x4(v_fcmp_ole32x4(v33, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v33, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v33, v_select32x4(v_fcmp_ole32x4(v37, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v37));
        v39 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
        v40 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v39), 0x40490fdb, 0xc0490fdb));
        v41 = fmodf(v40 + v39, 6.2831855f);
        v42 = as_f32((uint32_t)v41) - v40;
        v43 = as_f32((uint32_t)v_select32x4(insert128(v41, (uint32_t)-(int32_t)(v42 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v41, as_u32(v42), 0, 32)));
        v44 = v43 - a1->f0x804_f32;
        v45 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v44), 0x40490fdb, 0xc0490fdb));
        v46 = fmodf(v45 + v44, 6.2831855f);
        v47 = as_f32((uint32_t)v46) - v45;
        v48 = as_f32((uint32_t)v_select32x4(insert128(v46, (uint32_t)-(int32_t)(v47 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v46, as_u32(v47), 0, 32)));
        if (__builtin_expect(!!(*(float_u *)&g_14a950850 > f32_max_x86(as_f32(as_u32(v48) ^ 0x80000000), v48)), 0)) {
            if (*(float_u *)&g_14a950880 > a1->f0x800_f32) {
                return;
            }
        }
        a1->f0x800_32 = 0;
        a1->f0x804_f32 = v43;
        *(uint32_u *)a3 = 4;
        a1->f0x948_f32 = v43 * 57.295776f;
    }
    return;
}

int32_t sub_14105a680(struct s_14105a680_0 *a1, struct s_14105a680_1 *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v6, v8, v10, v13, v17, v22, v23, v25, v26, v30, v42, v53, v56, v57, v59, v65, v67, v68,
        v75, v87, v97;
    struct s_14105a680_32 *v2;
    void *v3, *v27, *v28, *v29, *v43, *v50;
    uint128_t v4, v18, v36, v37, v38, v39, v40, v45, v46, v80, v81, v82, v83, v84, v86, v89, v90, v91,
        v92, v93, v94, v95, v98, v99, v100, v101, v102, v103, v104, v105, v108;
    float v5, v79, v85, v106, v107, v109;
    struct s_14105a680_33 *v7;
    struct s_14105a680_34 *v9;
    uint64_t v11, v14, v15, v16, v20, v21, v35, v41, v44, v48, v49, v51, v54, v58, v61, v62, v64, v71,
        v72, v74, v110;
    struct s_14105a680_35 *v12;
    struct s_14105a680_36 *v19;
    struct s_14105a680_37 *v24;
    struct s_14105a680_38 *v31;
    struct s_14105a680_39 *v32;
    bool v33;
    struct s_14105a680_40 *v34;
    int32_t v47, v52, v60, v66, v70, v76;
    struct s_14105a680_41 *v55;
    struct s_14105a680_48 *v63;
    struct s_144efaed0_0 *v69;
    struct s_14105a680_44 *v73;
    struct s_14105a680_42 *v77;
    struct s_14105a680_43 *v78;
    struct s_140e5d0b0_0 *v88;
    struct s_14105a680_46 *v96;
    uint8_t local_251;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint32_t local_224;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[92];

    v1 = a2->f0x9c_32;
    local_248 = (uint64_t)a2;
    v2 = (struct s_14105a680_32 *)sub_14526f780(v1);
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x15d9_8 & 4) != 0), 0)) {
        return 0;
    }
    v3 = (void *)sub_144f3aef0(v1);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        v4 = sub_14105b170(v3);
        if (__builtin_expect(!!(*(float_u *)&g_14a950a2c > as_f32((uint32_t)v4)), 0)) {
            return 0;
        }
    }
    if (__builtin_expect(!!(a1->f0x7fc_f32 > 0.0f), 0)) {
        return 0;
    }
    v5 = *(float_u *)&g_149e3f100;
    if (v5 > 0.0f) {
        return 0;
    }
    v6 = *(uint32_u *)&g_14abbef40;
    if (v6 < a1->f0x7f8_32) {
        return 0;
    }
    v7 = (struct s_14105a680_33 *)v2->f0x1888_64;
    if (v7 != NULL) {
        v8 = v7->f0x1c98_32;
        if ((int32_t)v8 >= 1) {
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
            local_230 = (uint64_t)v7;
            local_240 = (uint64_t)a1;
            local_238 = (uint64_t)a3;
            local_251 = a4;
            if (__builtin_expect(!!(v9 == NULL), 0)) {
                v10 = *(uint32_u *)(local_248 + 156);
            } else {
                v11 = sub_144fe8850(v9->f0x9c_32);
                v12 = (struct s_14105a680_35 *)local_248;
                v13 = v12->f0x9c_32;
                if (__builtin_expect(!!(v11 == (uint64_t)v12), 0)) {
                    v14 = sub_144f3aef0(v13);
                    if (v14 == 0) {
                        return 0;
                    }
                    sub_145478af0(((void *)(v14 + 16)), 32, v6);
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e52860)(v9->f0x9c_32, 32)   == 0) {
                        return 0;
                    }
                    sub_1414029f0(((struct s_1400016d0_33 *)(local_248)), 96, v9);
                    return 0;
                }
                v10 = v13;
            }
            local_1a8 = *(uint128_t *)(local_248 + 112);
            sub_144dc3790(&local_1a8, &local_178);
            local_220 = ((uint64_t)(sub_145311f50(v10)));
            v15 = *(uint64_u *)&g_146df5b88;
            local_250 = 0;
            v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
            v17 = ((uint32_t)v16 & 0x7fff) % v8;
            v18 = local_178;
            v19 = (struct s_14105a680_36 *)local_230;
            local_210 = v17;
            local_224 = v17 + v8;
            v20 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
            *(uint64_u *)&g_146df5b88 = v20;
            local_218 = (uint64_t)v19 + 5320;
            v21 = 0;
            for (;;) {
                v22 = (int32_t)(((uint8_t)v20 & 0x10) != 0 ? (uint32_t)(v21 + local_210) : local_224 - (uint32_t)v21) % (int32_t)v8;
                if (v19->f0x1c98_32 <= v22) goto continue_b29;
                v23 = *(uint32_u *)(local_218 + (uint64_t)v22 * 40 + 16);
                if (v23 == 0x1ffff) goto continue_b29;
                v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v25 = v23 & 0x1ffff;
                v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                if ((~v26 & v24->f0x30_32) != 0) goto continue_b29;
                if ((v26 & 0x7fe0000) != (v23 & 0xfffe0000)) goto continue_b29;
                v27 = (void *)v24->f0x0_64;
                if (v27 == NULL) goto continue_b29;
                v28 = ((char *)(v27)) + v25 * v24->f0x8_32;
                if ((uint64_t)v28 == local_248) goto continue_b29;
                v29 = ((char *)(v28)) + 156;
                v30 = *(uint32_u *)v29;
                v31 = (struct s_14105a680_38 *)sub_144da10f0(v30);
                v32 = (struct s_14105a680_39 *)sub_144dd7540(v30);
                v33 = v32 == NULL;
                if (__builtin_expect(!!(!v33), 0)) {
                    v34 = (struct s_14105a680_40 *)v32->f0x898_64;
                    if (((v34 == NULL) | ((v32->f0x10_8 & 0x20) == 0)) == 0) {
                        if (v31 == NULL || (uint8_t)(v34->f0xfa_8 - 5) < 2) goto continue_b29;
                    }
                }
                if (v31 == NULL) goto continue_b29;
                v35 = sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v31)) + 288)), 398);
                if ((uint32_t)v35 == -1) {
                    v19 = (struct s_14105a680_36 *)local_230;
                } else {
                    local_1f8 = *(uint128_t *)(((char *)(v28)) + 112);
                    sub_144dc3790(&local_1f8, &local_208);
                    v36 = local_208;
                    v37 = v_fsub32x4(v36, v18);
                    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(u128(0x40c8000040c80000, 0x40c8000040c80000), v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v40 = sub_14503ff50(*(uint32_u *)&g_14a9509fc, *(uint32_u *)&g_14a9509f8);
                        *(uint32_u *)(local_240 + 2044) = v40;
                        return 0;
                    }
                    v41 = sub_144f3aef0(v30);
                    if (__builtin_expect(!!(!v33 && (v32->f0x12_8 & 0x20) != 0), 0)) {
                        v28 = (void *)local_250;
                        v42 = 1;
                        v43 = (void *)local_238;
                        a1 = (struct s_14105a680_0 *)local_240;
                        break;
                    }
                    if (v41 != 0) {
                        v44 = sub_1450e52e0(((void *)(v41 + 16)), 54);
                        if ((uint32_t)v44 > *(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14a950b64) {
                            v28 = (void *)local_250;
                            v42 = 1;
                            v43 = (void *)local_238;
                            a1 = (struct s_14105a680_0 *)local_240;
                            break;
                        }
                    }
                    v45 = v_shuffle32x4(v_fmul32x4(v37, *(uint128_u *)(local_248 + 80)), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v47 = v31->f0x1a4_32;
                        if (__builtin_expect(!!(v47 < 1), 0)) {
                            v48 = 0;
                            v49 = 0;
                        } else {
                            v50 = ((char *)((void *)v31)) + 424;
                            v51 = v47;
                            for (;;) {
                                v52 = *(uint32_u *)(((char *)(v50)) + 4);
                                if (((uint32_t)v52 & 0x7fffffff) == 0x6f175677) break;
                                if (v51 == 1) {
                                    v48 = 0;
                                    v49 = 0;
                                    goto L_b42;
                                }
                                v50 = ((char *)(v50)) + 16;
                                v51 = v51 - 1;
                            }
                            if (v52 < 0) {
                                v48 = 0;
                                v49 = 0;
                            } else {
                                v53 = *(uint32_u *)(((char *)(v50)) + 8);
                                v54 = (uint64_t)v53 & 0x1ffff;
                                if (v54 == 0x1ffff) {
                                    v48 = 0;
                                    v49 = 0;
                                } else {
                                    v55 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v53 >> 17) & 0x1f) << 3))));
                                    if (v55 == NULL) {
                                        v48 = 0;
                                        v49 = 0;
                                    } else {
                                        v56 = *(uint32_u *)(v55->f0x28_64 + (v54 << 2));
                                        v57 = v55->f0x30_32;
                                        v49 = v55->f0x8_32 * (uint32_t)v54 + v55->f0x0_64;
                                        v58 = (((v53 >> 22) ^ ((v56 >> 17) & 0x3ff)) | ((v56 & v57) ^ v57)) == 0 ? v49 : 0;
                                        if (local_220 == 0) {
                                            v48 = 0;
                                            v49 = v58;
                                        } else if (v58 == 0) {
                                            v48 = 0;
                                            v49 = v58;
                                        } else {
                                            v48 = sub_140849e20(((struct class_146377de0 *)(local_220)), ((void *)(v58)));
                                        }
                                    }
                                }
                            }
                        }
                    L_b42:
                        v59 = ((uint32_t)(int8_t)v35 & 0xffffff00) | (uint8_t)v35;
                        if (__builtin_expect(!!(v59 == 7), 1)) {
                            if ((uint8_t)v48 == 0) {
                                v42 = 1;
                                v43 = (void *)local_238;
                                a1 = (struct s_14105a680_0 *)local_240;
                                break;
                            }
                            if (__builtin_expect(!!((uint8_t)class_14664a3b0__vf4() == 0), 0)) {
                                v42 = 1;
                                v43 = (void *)local_238;
                                a1 = (struct s_14105a680_0 *)local_240;
                                break;
                            }
                            v60 = v31->f0x28c_32;
                            if (v60 < 1) {
                                v61 = v59;
                                v62 = __clobbered_rcx;
                            } else {
                                v63 = ((struct s_140c8f740_41 *)(((char *)((void *)v31)) + 656));
                                v64 = v60;
                                v61 = v59;
                                do {
                                    v65 = v63->f0x0_32 ^ (uint32_t)v35;
                                    if (v65 > 255) {
                                        v62 = v65;
                                        goto continue_b84;
                                    }
                                    v66 = v63->f0x4_32;
                                    v67 = (uint32_t)v66 & 0x7fffffff;
                                    if (v67 != 0x29577c1f) {
                                        v61 = v67;
                                        v62 = (uint32_t)v66;
                                        goto continue_b84;
                                    }
                                    if (__builtin_expect(!!(v66 < 0), 0)) {
                                        v61 = v67;
                                        v62 = v63->f0x10_64;
                                        break;
                                    }
                                    v61 = v63->f0x10_64;
                                    v62 = v63->f0x8_64;
                                    break;
                                continue_b84:
                                    v63 = ((struct s_140c8f740_41 *)(((char *)((void *)v63)) + 24));
                                    v64 = v64 - 1;
                                } while (v64 != 0);
                            }
                            v36 = v_shuffle64x2((uint128_t)v62, (uint128_t)v61, 0, 2);
                            v42 = 2;
                            v43 = (void *)local_238;
                            a1 = (struct s_14105a680_0 *)local_240;
                            break;
                        }
                        v68 = *(uint32_u *)v29;
                        if (__builtin_expect(!!((uint8_t)v48 != 0), 0)) {
                            v69 = (struct s_144efaed0_0 *)sub_144efadf0(v68);
                            if (v69 != NULL) {
                                if ((uint8_t)sub_14572beb0(v69, v49) == 0) {
                                    v70 = v31->f0x28c_32;
                                    if (v70 < 1) {
                                        v71 = __clobbered_rcx;
                                        v72 = (uint32_t)v70;
                                        v43 = (void *)local_238;
                                        a1 = (struct s_14105a680_0 *)local_240;
                                    } else {
                                        a1 = (struct s_14105a680_0 *)local_240;
                                        v43 = (void *)local_238;
                                        v73 = ((struct s_140c8f740_41 *)(((char *)((void *)v31)) + 656));
                                        v74 = (uint32_t)v70;
                                        for (;;) {
                                            v75 = v73->f0x0_32 ^ (uint32_t)v35;
                                            if (v75 > 255) {
                                                v71 = v75;
                                                goto continue_b91;
                                            }
                                            v76 = v73->f0x4_32;
                                            if (((uint32_t)v76 & 0x7fffffff) != 0x29577c1f) {
                                                v71 = (uint32_t)v76;
                                                goto continue_b91;
                                            }
                                            if (v76 < 0) {
                                                v72 = v73->f0x10_64;
                                                v71 = (uint32_t)v76;
                                                goto L_b64;
                                            }
                                            v71 = v73->f0x10_64;
                                            v72 = v73->f0x8_64;
                                            goto L_b64;
                                        continue_b91:
                                            v72 = v74 - 1;
                                            if (v74 != 1) {
                                                v73 = ((struct s_140c8f740_41 *)(((char *)((void *)v73)) + 24));
                                                v74 = v72;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                L_b64:
                                    v36 = v_shuffle64x2((uint128_t)v72, (uint128_t)v71, 0, 2);
                                    v42 = 2;
                                    break;
                                }
                            }
                        }
                        v77 = (struct s_14105a680_42 *)sub_144dd79f0(v68);
                        if (v77 != NULL) {
                            v78 = (struct s_14105a680_43 *)v77->f0x11e8_64;
                            if (v78 != NULL) {
                                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_168))->ctor_5();
                                if (__builtin_expect(!!((uint8_t)sub_145156580(v78->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v78->f0x2760_8, *(uint32_u *)&local_168[64], *(uint32_u *)&local_168[88]) != 0 && v78->f0x24a0_8 == 1), 0)) {
                                    sub_14022bfc0(((char *)((void *)v78)) + 9104, &local_1e8);
                                    v79 = *(float_u *)&g_14a9508f8;
                                    v80 = v_fsub32x4(local_1e8, v36);
                                    v81 = (uint128_t)as_u32(v79 * v79);
                                    v82 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                                    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(v84, v_shuffle32x4(v81, v81, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                        v85 = *(float_u *)&g_14a950958;
                                        v86 = (uint128_t)as_u32(v85 * v85);
                                        if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v84) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                                            v42 = 3;
                                            v43 = (void *)local_238;
                                            a1 = (struct s_14105a680_0 *)local_240;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        local_250 = (uint64_t)v28;
                        v19 = (struct s_14105a680_36 *)local_230;
                    } else {
                        v19 = (struct s_14105a680_36 *)local_230;
                    }
                }
            continue_b29:
                v87 = (uint32_t)v21 + 1;
                if (v87 == v8) {
                    v28 = (void *)local_250;
                    v36 = 0;
                    v43 = (void *)local_238;
                    a1 = (struct s_14105a680_0 *)local_240;
                    v42 = 0;
                    break;
                }
                v21 = v87;
            }
            if (__builtin_expect(!!(v28 != NULL && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v36, 0)) & 7) == 0), 0)) {
                if (__builtin_expect(!!(local_251 != 0), 1)) {
                    v88 = (struct s_140e5d0b0_0 *)sub_144dd79f0(*(uint32_u *)(local_248 + 156));
                    if (v88 != NULL) {
                        if ((uint8_t)sub_140e5d0b0(v88) != 0) {
                            sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), &local_208, 0);
                            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_168))->ctor_5();
                            sub_140e5d2f0(v88, &local_188, ((struct class_1461bf888 *)(local_168)));
                            v89 = local_208;
                            v90 = v_fsub32x4(v89, local_188);
                            local_1b8 = *(uint128_t *)(local_248 + 112);
                            v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                            v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                            sub_144dc3790(&local_1b8, &local_198);
                            v93 = v_fsub32x4(local_198, v89);
                            v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                            v42 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? 1 : v42;
                        }
                    }
                } else {
                    v42 = (uint32_t)sub_140e4d270(1, 4);
                }
                local_1c8 = *(uint128_t *)(((char *)(v28)) + 112);
                sub_144dc3790(&local_1c8, local_168);
                v36 = *(uint128_t *)local_168;
            }
            if (v42 != 0) {
                v96 = (struct s_14105a680_46 *)sub_144ecfea0(sub_144d9f7c0(*(uint32_u *)(local_248 + 156)));
                local_1d8 = *(uint128_t *)v96;
                v97 = v96->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1d8, v97, 1,   &v98);
                v99 = v_fsub32x4(v36, v18);
                v100 = v_shuffle32x4(v98, as_u128(atan2f(as_f32((uint32_t)v18) - as_f32((uint32_t)v36), v_shuffle32x4(v99, v99, 1, 1, 3, 3))), 0, 4, 2, 3);
                v101 = v_select32x4(v_fcmp_ole32x4(0, v100), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                v102 = v_fadd32x4(v101, v100);
                v103 = fmodf(v102, 6.2831855f);
                v104 = v_fsub32x4(v_shuffle32x4(v103, as_u128(fmodf(v_shuffle32x4(v102, v102, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v101);
                v105 = v_select32x4(v_fcmp_ole32x4(v100, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v100, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v100, v_select32x4(v_fcmp_ole32x4(v104, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v104));
                v106 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)));
                v107 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v106), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v108 = fmodf(v107 + v106, 6.2831855f);
                v109 = as_f32((uint32_t)v108) - v107;
                *(uint32_u *)v43 = v42;
                a1->f0x948_32 = v_select32x4(insert128(v108, (uint32_t)-(int32_t)(v109 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v108, as_u32(v109 * 57.295776f), 0, 32));
                v110 = sub_14572bed0(a1, v5);
                return v110;
            }
        }
    }
    a1->f0x7fc_32 = (uint32_t)sub_14503ff50(*(uint32_u *)&g_14a9509fc, *(uint32_u *)&g_14a9509f8);
    return 0;
}

float sub_14105b170(void *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1450e52e0(((char *)(a1)) + 16, 32);
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        v2 = as_u32((float)(int64_t)(uint64_t)(uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v1, 32)   * 0.001f);
    } else {
        v2 = 0x4cbebc20;
    }
    return as_f32(v2);
}

int32_t sub_14105b1b0(struct class_14665a4f0 *a1, struct s_14105b1b0_1 *a2, void *a3, uint8_t a4)
{
    uint64_t r14;
    uint8_t v1;
    uint128_t v2, v4, v5, v6, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v30, v32, v35, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v71, v72, v73;
    void *v3, *v42, *v44, *v50, *v52, *v83;
    float v7, v11, v28, v33;
    struct s_14105b1b0_32 *v25;
    struct s_14105b1b0_33 *v26;
    uint32_t v27, v37, v38, v40, v41, v45, v82;
    uint64_t v29, v31, v34, v36, v43, v48, v74, v75, v76, v77, v78, v79, v81;
    struct s_14105b1b0_34 *v39;
    struct s_14105b1b0_35 *v46;
    int32_t v47;
    struct s_14105b1b0_36 *v49;
    struct s_14105b1b0_37 *v69;
    struct s_144e40a00_0 *v70;
    bool v80;
    uint8_t local_219;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint8_t local_1f8[32];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a1->f0x9f4_8 & 0x20;
    local_219 = a4;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v3 = ((char *)((void *)a1)) + 2528;
        local_108 = v2;
        v4 = *(uint128_t *)v3;
        sub_144dc3790(&local_108, &local_d8);
        v5 = v_fsub32x4(local_d8, v4);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = *(float_u *)&g_14a950a8c;
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = (uint128_t)as_u32(v7 * v7);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v9) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v11 = *(float_u *)&g_14a950a90;
            v12 = (uint128_t)as_u32(v11 * v11);
            if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v12, v12, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v13 = *(uint32_u *)&g_14a950a94;
                local_118 = v2;
                sub_144dc3790(&local_118, &local_e8);
                v14 = v_fsub32x4(v4, local_e8);
                v15 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = rsqrtps(v21);
                v23 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v15, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18) & v_fmul32x4(rsqrtps(v18), v14)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22)), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v_shuffle32x4(v13, v13, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    *(uint128_t *)a3 = *(uint128_t *)v3;
                    return (r14 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    v25 = (struct s_14105b1b0_32 *)sub_14526f780(a2->f0x9c_32);
    if (__builtin_expect(!!(v25 == NULL), 0)) {
        return 0;
    }
    v26 = (struct s_14105b1b0_33 *)v25->f0x1888_64;
    if (v26 == NULL) {
        return 0;
    }
    v27 = v26->f0x1c98_32;
    local_210 = (uint64_t)a3;
    if ((int32_t)v27 < 1) {
        return 0;
    }
    v28 = *(float_u *)&g_14a950a98;
    v29 = *(uint64_u *)&g_146df5b88;
    v30 = *(uint32_u *)&g_14a950994;
    v31 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
    v32 = (uint128_t)as_u32(v28 * v28);
    v33 = *(float_u *)&g_14a950990;
    local_200 = ((uint32_t)v31 & 0x7fff) % v27;
    local_218 = 0;
    local_208 = (uint64_t)v26;
    *(ptr_u *)&local_1f8[24] = ((char *)((void *)v26)) + 5320;
    v34 = (uint64_t)(uint32_t)v31 * 0x5cdcfaa7 + (v31 >> 32);
    *(uint64_u *)&g_146df5b88 = v34;
    v35 = (uint128_t)as_u32(v33 * v33);
    r14 = 0;
    v36 = 0;
    for (;;) {
        if (((uint8_t)v34 & 0x10) == 0) {
            v37 = (int32_t)((uint32_t)local_200 + v27 - (uint32_t)r14) % (int32_t)v27;
        } else {
            v37 = ((uint32_t)local_200 + (uint32_t)r14) % v27;
        }
        if (v26->f0x1c98_32 <= v37) goto continue_b23;
        v38 = *(uint32_u *)(*(uint64_u *)&local_1f8[24] + (uint64_t)v37 * 40 + 16);
        if (v38 == 0x1ffff) goto continue_b23;
        v39 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v40 = v38 & 0x1ffff;
        v41 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2));
        if ((~v41 & v39->f0x30_32) != 0) goto continue_b23;
        if ((v41 & 0x7fe0000) != (v38 & 0xfffe0000)) goto continue_b23;
        v42 = (void *)v39->f0x0_64;
        if (v42 == NULL) goto continue_b23;
        v43 = (uint64_t)v42 + v40 * v39->f0x8_32;
        if (__builtin_expect(!!(v43 != (uint64_t)a2), 0)) {
            v44 = (void *)(v43 + 156);
            v45 = *(uint32_u *)v44;
            v46 = (struct s_14105b1b0_35 *)sub_144da10f0(v45);
            if (v46 != NULL && (v46->f0x191_8 & 0x40) != 0) {
                v47 = v46->f0x188_32;
                if (v47 >= 1) {
                    v48 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v46)) + (v48 << 2) + 290) << 16 == 0x18e0000) break;
                        v48 = v48 + 1;
                        if ((uint64_t)v47 == v48) goto L_b22;
                    }
                    v49 = (struct s_14105b1b0_36 *)sub_144fa1860(v45);
                    if (v49 != NULL && (int8_t)v49->f0xe42_8 < 0) {
                        v50 = (void *)(v43 + 112);
                        v51 = *(uint128_t *)v50;
                        local_198 = v51;
                        sub_144dc3790(&local_198, local_1f8);
                        v52 = ((char *)((void *)a2)) + 112;
                        v53 = *(uint128_t *)v52;
                        local_1a8 = v53;
                        sub_144dc3790(&local_1a8, &local_168);
                        v54 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                        v55 = v_fsub32x4(*(uint128_t *)local_1f8, local_168);
                        v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                        v59 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                        v62 = rsqrtps(v61);
                        v63 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v58) & v_fmul32x4(rsqrtps(v58), v55), v54), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62)), 0, 0, 1, 2, 7);
                        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v26 = (struct s_14105b1b0_33 *)local_208;
                        } else {
                            local_1b8 = v51;
                            sub_144dc3790(&local_1b8, &local_178);
                            local_1c8 = v53;
                            sub_144dc3790(&local_1c8, &local_188);
                            v65 = v_fsub32x4(local_188, local_178);
                            v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                            if (__builtin_expect(!!((v_fcmp_uge32x4(v68, v_shuffle32x4(v32, v32, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                                v69 = (struct s_14105b1b0_37 *)sub_144d9f7c0(v45);
                                if (v69 != NULL) {
                                    if (v69->f0x14a0_f32 >= 1.501f) {
                                        v70 = (struct s_144e40a00_0 *)sub_144e63d10(v45);
                                        if (v70 != NULL) {
                                            sub_144e40a00(v70, local_1f8);
                                            local_128 = *(uint128_t *)v52;
                                            sub_144dc3790(&local_128, &local_1d8);
                                            v71 = *(uint128_t *)v50;
                                            local_138 = v71;
                                            sub_144dc3790(&local_138, &local_f8);
                                            v72 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_1d8, local_f8), *(uint128_u *)local_1f8), 0, 0, 1, 2, 7);
                                            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                                            if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                                local_148 = v71;
                                                v74 = (uint64_t)&local_1d8;
                                                v75 = (uint64_t)&local_148;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                            v26 = (struct s_14105b1b0_33 *)local_208;
                            if (local_219 != 0) {
                                if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v68)) == 0) goto continue_b23;
                                if (v36 != 0) {
                                    v76 = local_218;
                                } else {
                                    v77 = sub_144f3aef0(*(uint32_u *)v44);
                                    if (v77 != 0) {
                                        v78 = sub_1450e52e0(((void *)(v77 + 16)), 64);
                                        v79 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v78, 64);
                                        v80 = (uint32_t)v79 < *(uint32_u *)&g_14a950b78;
                                        v81 = v80 ? v43 : local_218;
                                        v36 = v80 ? v43 : 0;
                                        local_218 = v81 == 0 ? v43 : v81;
                                        goto continue_b23;
                                    }
                                    v36 = 0;
                                    v76 = local_218;
                                }
                                local_218 = v76 == 0 ? v43 : v76;
                                goto continue_b23;
                            }
                        }
                    }
                }
            }
        }
    L_b22:
    continue_b23:
        v82 = (uint32_t)r14 + 1;
        if (__builtin_expect(!!(v82 == v27), 1)) {
            v83 = (void *)local_218;
            if (__builtin_expect(!!(v83 != NULL), 0)) {
                local_158 = *(uint128_t *)(((char *)(v83)) + 112);
                v74 = (uint64_t)local_1f8;
                v75 = (uint64_t)&local_158;
                r14 = v82;
                break;
            }
            return 0;
        }
        r14 = v82;
    }
    sub_144dc3790(((void *)(v75)), ((void *)(v74)));
    *(uint128_t *)local_210 = *(uint128_t *)v74;
    return (r14 & 0xffffffffffffff00) | 1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/audio/audio_140770b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"

void sub_1401db080(void)
{
    uint64_t v1, v10, v11, v17, v18, v26, v27, v28, v29, v32, v36;
    struct s_1401db080_32 *v2;
    uint16_t v3, v13;
    uint8_t v4, v8, v9, v14, v15, v22, v35;
    int32_t v5;
    void *v6, *v19, *v20, *v33;
    uint32_t v7, v16, v21, v31, v38;
    struct s_1401db080_33 *v12;
    bool v23, v30, v34;
    struct s_1401db080_34 *v24;
    struct s_1401db080_35 *v25;
    struct s_1401db080_36 *v37;
    uint128_t v39, v40, v41, v42, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    float v43, v44, v47;
    struct s_140440d80_0 *v45;
    uint128_t local_f98;
    uint128_t local_f88;
    uint128_t local_f78;
    uint8_t local_f68[64];
    uint8_t local_f28[16];
    uint128_t local_f18;
    uint128_t local_f08;
    uint8_t local_7d8[256];

    if (*(uint8_t *)&g_1471287f2 != 1) {
        return;
    }
    sub_144da3570(local_f28);
    v1 = sub_144da3550(*(uint64_u *)&local_f28[8]);
    v2 = (struct s_1401db080_32 *)sub_144eb9b00();
    if ((uint8_t)v1 == 0) {
        v3 = *(uint16_u *)&g_14ab7a3fc;
        v4 = *(uint8_t *)&g_14ab7a3fe;
        v5 = v2->f0x20_32;
        *(ptr_u *)&local_f28[8] = &local_f18;
        *(uint64_u *)local_f28 = 8;
        *(uint16_u *)local_7d8 = v3;
        *(uint8_t *)&local_7d8[2] = v4;
        *(uint8_t *)&local_7d8[3] = 0;
        sub_1403d3f80(&g_14ab77b90, local_7d8, local_f28);
        v6 = *(ptr_u *)&local_f28[8];
        v7 = *(uint32_u *)&local_f28[4];
        if (v7 == 0) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = (uint64_t)v7 << 4;
            v11 = 0;
            v8 = 0;
            v9 = 0;
            do {
                v12 = *(ptr_u *)(v6 + v11 + 8);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x3e5eb278)   == 0) {
                    v13 = 0;
                } else {
                    v13 = v12->f0x68_16;
                }
                v14 = v5 > 0;
                v15 = v13 == 0;
                v11 = v11 + 16;
                v8 = v8 | (v15 & v14);
                v9 = v9 | ((v15 | v14) ^ 1);
            } while (v10 != v11);
            v6 = *(ptr_u *)&local_f28[8];
            v16 = *(uint32_u *)&local_f28[4];
            if (v16 != 0) {
                v17 = (uint64_t)v16 << 4;
                v18 = 0;
                do {
                    v19 = v6 + v18;
                    if (*(uint64_u *)(v19 + 8) != 0) {
                        v20 = *(ptr_u *)v19;
                        v21 = atomic_add32((uint64_t)v20, 0xffffffff);
                    }
                    v18 = v18 + 16;
                    *(uint128_u *)v19 = 0;
                } while (v17 != v18);
                v6 = *(ptr_u *)&local_f28[8];
            }
        }
        *(uint32_u *)&local_f28[4] = 0;
        if ((void *)&local_f18 != v6 && v6 != NULL) {
            sub_144d9c130(v6);
        }
    } else {
        v8 = 0;
        v9 = 0;
    }
    v22 = v8 & 1;
    v23 = v22 != 0;
    if (v23 || (v9 & 1) != 0) {
        v24 = *(ptr_u *)&g_1471290b0;
        if (v24 == NULL) {
            v25 = *(ptr_u *)&g_14712b5f0;
            v26 = v25->f0x20_64;
            for (;;) {
                if ((uint32_t)v26 == 0xfffffe) {
                    *(uint64_u *)&g_1471290b0 = 0;
                    return;
                }
                v27 = (uint64_t)(uint32_t)v26 << 2;
                v28 = (*(uint32_u *)(v25->f0x28_64 + v27) & 0xffffff) | (v26 & 0xffffffff00000000);
                v29 = atomic_cas64((uint64_t)&v25->f0x20_64, v26, v28);
                v30 = v26 == v29;
                if (v26 != v29) {
                    v26 = v30 ? v26 : v29;
                } else {
                    break;
                }
            }
            v31 = atomic_add32((uint64_t)&v25->f0x10_32, 1);
            v32 = v25->f0x28_64 + v27;
            *(uint32_u *)v32 = *(uint32_u *)v32 | v25->f0x30_32;
            v33 = (void *)v25->f0x0_64;
            v24 = v33 + v25->f0x8_32 * (uint32_t)v26;
            v34 = v33 == NULL;
            if (v34 || v25->f0x18_64 == 0) {
                if (v34) {
                    *(ptr_u *)&g_1471290b0 = v24;
                    return;
                }
            } else {
                sub_14004c030(v25, v24);
            }
            memset(v24, 0, 3152);
            sub_1421bf5e0(v24);
            v35 = *(uint8_t *)&g_147128878;
            *(ptr_u *)&g_1471290b0 = v24;
            if (v35 != 0) {
                v36 = 512;
            } else {
                v37 = *(ptr_u *)&g_14712b5f0;
                v38 = ((uint64_t)v24 - v37->f0x0_64) / v37->f0x8_32;
                v36 = (*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) & 0x7f000000) | v38;
            }
            *(uint64_u *)((void *)v24 + 3096) = v36;
            *(uint8_t *)((void *)v24 + 76) = 2;
            *(uint32_u *)((void *)v24 + 32) = *(uint32_u *)&g_14684984c;
            *(uint8_t *)((void *)v24 + 77) = 2;
            *(uint16_u *)((void *)v24 + 56) = 500;
            *(uint16_u *)((void *)v24 + 64) = 257;
            *(uint16_u *)((void *)v24 + 68) = 256;
        }
        if (v22 != 0 && *(uint8_t *)&g_14712b600 == 0) {
            v24->f0xc10_64 = 0xffffffffffffffff;
        }
        memcpy(local_7d8, *(uint64_u *)&g_1499fecd8 + 1136, 1840);
        v39 = *(uint128_t *)&local_7d8[192];
        v40 = *(uint128_t *)&local_7d8[208];
        v41 = *(uint128_t *)&local_7d8[224];
        v42 = *(uint128_t *)&local_7d8[240];
        if ((v9 & 1) == 0) {
            v43 = *(float_u *)&g_14a951450;
            if (v23) {
                v44 = v43 + 3.1415927f;
            } else {
                v44 = 0.0f;
            }
            v45 = *(ptr_u *)&g_14ab56e38;
        } else {
            v45 = *(ptr_u *)&g_14ab56e38;
            v46 = sub_140440d80(v45);
            v44 = as_f32((uint32_t)v46) + 3.1415927f;
            v43 = *(float_u *)&g_14a951450;
        }
        v47 = v44 - v43;
        local_f98 = *(uint128_t *)((void *)v45 + 112);
        sub_144dc3790(&local_f98, &local_f88);
        v48 = local_f88;
        v49 = v_fsub32x4(v42, v48);
        local_f78 = u128(0x3f800000, 0x0);
        sub_145058cd0(local_f28, &local_f78, v47);
        v50 = *(uint128_t *)local_f28;
        v51 = local_f18;
        v52 = (uint32_t)v39;
        v53 = local_f08;
        v54 = (uint32_t)v40;
        v55 = (uint32_t)v41;
        *(uint128_t *)local_f68 = v_fmuladd32x4(v53, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v50)));
        v56 = (uint32_t)v49;
        *(uint128_t *)&local_f68[16] = v_fmuladd32x4(v53, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v50)));
        v57 = v_fmuladd32x4(v53, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v50)));
        *(uint128_t *)&local_f68[32] = v57;
        *(uint128_t *)&local_f68[48] = v_fmuladd32x4(v53, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmuladd32x4(v50, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v48)));
        sub_144fa32f0(local_7d8, local_f68, 0);
        sub_1451d17a0(&local_f08);
        *(uint128_t *)local_f28 = *(uint128_t *)&local_f68[48];
        local_f18 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
        memcpy(&local_f08, local_7d8, 1840);
        sub_140770b10(*(uint64_u *)&g_1471290b0, local_f28);
        *(uint8_t *)&g_14712b600 = v22;
    } else {
        sub_1401da720(&g_1471290b0, 1);
    }
    return;
}

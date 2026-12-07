#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ae13e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_140070290.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f038b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1451c86b0.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

int32_t sub_144ae13e0(struct s_145211700_0 *a1, struct s_144ae1430_2 *a2, uint8_t a3, uint8_t a4)
{
    uint8_t local_68[64];

    sub_145071840(local_68);
    return sub_144ae1430(a1, local_68, a2, a3, a4);
}

int32_t sub_144ae1430(struct s_145211700_0 *a1, uint64_t a2, struct s_144ae1430_2 *a3, uint8_t a4, uint8_t a5)
{
    uint64_t r12;
    uint128_t xmm6;
    int32_t v1, v36;
    uint64_t v2, v14;
    uint32_t v3, v6, v11, v12, v15;
    struct s_144ae1430_32 *v4;
    struct s_144ae1430_33 *v5;
    struct s_144ae1430_34 *v7;
    struct s_140a3ffd0_0 *v8;
    uint8_t v9, v10;
    struct s_1451d0260_0 *v13;
    struct s_144ae1430_37 *v16;
    struct s_140d77fb0_0 *v17;
    struct s_140070620_0 *v18;
    uint128_t v19, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    struct s_144ae1430_38 *v22;
    struct s_144ae1430_39 *v35;
    uint8_t local_101;
    uint64_t local_100;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (uint32_t)sub_145211700(a1);
    if (v1 < 1) {
        v2 = 0;
    } else {
        *(uint64_u *)&local_f8[16] = a2;
        local_100 = (uint64_t)a3;
        local_101 = a4 ^ 1;
        v3 = 0;
        v2 = (r12 & 0xffffffffffffff00) | 1;
        do {
            v4 = (struct s_144ae1430_32 *)sub_1451c86c0(a1, v3);
            v5 = (struct s_144ae1430_33 *)sub_144f200a0(v4->f0x68_32);
            if (v5 == NULL) goto continue_b25;
            v6 = v5->f0x9c_32;
            v7 = (struct s_144ae1430_34 *)sub_144da10f0(v6);
            if (v7 == NULL) goto continue_b25;
            v8 = (struct s_140a3ffd0_0 *)sub_144f3ea40(v7->f0x650_64, 18);
            if (v8 == NULL) {
                v9 = 0;
                v10 = 0;
            } else {
                v11 = *(uint32_u *)(sub_140a3ffd0(v8) + 40);
                if (sub_144f200a0(v11) == 0) {
                    v10 = 0;
                } else {
                    v12 = *(uint32_u *)(sub_140a3ffd0(v8) + 40);
                    v10 = sub_144f200a0(v12) == (uint64_t)a3;
                }
                v9 = (uint8_t)sub_140f038b0(v8);
            }
            if (a5 != 0) {
                v13 = (struct s_1451d0260_0 *)sub_145311f50(v6);
                if (v13 != NULL) {
                    v14 = sub_140849e20(v13, local_100);
                    if (((v9 | local_101) & (uint8_t)v14 & v10) != 0) goto L_144ae15b0;
                    a3 = (struct s_144ae1430_2 *)local_100;
                    goto continue_b25;
                }
            }
            if ((v10 & (v9 | local_101)) != 1) {
                a3 = (struct s_144ae1430_2 *)local_100;
                goto continue_b25;
            }
        L_144ae15b0:
            a3 = (struct s_144ae1430_2 *)local_100;
            v15 = a3->f0x9c_32;
            if ((uint8_t)sub_144e52860(v15) != 0) {
                v16 = (struct s_144ae1430_37 *)sub_144da6540(v15);
                if (v16 == NULL) goto L_b24;
                v17 = (struct s_140d77fb0_0 *)v16->f0x10c8_64;
                if (v17 == NULL) goto L_b24;
                *(uint64_u *)&local_f8[24] = sub_1450bd950(v15);
                if ((uint8_t)sub_140d77fb0(v17) != 0) {
                    v18 = (struct s_140070620_0 *)sub_144d9f7c0(v15);
                    if (v18 == NULL) goto L_b24;
                    ((void (*)(FD_ANYARGS))sub_140070290)(v18,   &v19);
                    v20 = cosf(v19);
                    v21 = as_u128(sinf(v19)) ^ u128(0x8000000080000000, 0x8000000080000000);
                    xmm6 = v_shuffle32x4(v_shuffle32x4(v21, v20, 0, 4, -1, -1), v21, 0, 1, -1, 4);
                    goto L_b24;
                }
                v22 = *(ptr_u *)&local_f8[24];
                if (v22 != NULL && (int8_t)v22->f0x10_8 < 0) {
                    sub_140be5a10((void *)v22 + 672, local_f8);
                    xmm6 = *(uint128_t *)local_f8;
                    goto L_b24;
                }
            }
            v23 = *(uint128_t *)((void *)a3 + 80);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            xmm6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
        L_b24:
            xmm6 = v_shuffle32x4(xmm6, xmm6 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 5, 2, 3);
            sub_1451c86b0(v4, local_f8);
            local_d8 = *(uint128_t *)((void *)a3 + 112);
            sub_144dc3790(&local_d8, &local_c8);
            v28 = v_fsub32x4(*(uint128_t *)local_f8, local_c8);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28), xmm6), xmm6), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(u128(0x3ec3ef153ec3ef15, 0x3ec3ef153ec3ef15), v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v35 = *(ptr_u *)&local_f8[16];
                v35->f0xd_64 = v4->f0x4d_64;
                *(uint128_t *)v35 = *(uint128_t *)((void *)v4 + 64);
                sub_1453c60b0((void *)v35 + 24, (void *)v4 + 88);
                v35->f0x30_64 = v4->f0x70_64;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        continue_b25:
            v36 = v3 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v36 < v1);
            v3 = v36;
        } while (v3 != (uint32_t)v1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

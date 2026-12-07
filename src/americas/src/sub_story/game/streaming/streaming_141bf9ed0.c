#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/network/network_1404e1520.h"
#include "americas/src/sub_story/game/network/network_1404e1660.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141181d70.h"
#include "americas/src/sub_story/game/frontend/frontend_141b27e30.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfa3d0.h"

void *sub_141bf9ed0(struct s_141bf9ed0_0 *a1)
{
    struct s_141bf9ed0_32 *v1;
    struct s_141bf9ed0_33 *v2;
    void *v3, *v7;
    uint8_t v4, v33, v35, v36, v37, v38, v39, v40, v41, v42;
    float v5, v34, v44, v46, v51;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32;
    struct s_141bf9ed0_34 *v43;
    uint64_t v45, v47;
    struct s_141bf9ed0_35 *v48;
    struct s_141bf9ed0_36 *v49;
    struct s_141bf9ed0_37 *v50;
    uint8_t local_298[16];
    uint128_t local_288;
    uint8_t local_278[387];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[48];

    v1 = (struct s_141bf9ed0_32 *)sub_1410cc570(a1->f0x60_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_141bf9ed0_33 *)a1->f0x40_64;
    local_288 = *(uint128_t *)a1;
    v3 = (void *)a1 + 16;
    *(uint128_t *)local_298 = *(uint128_t *)v3;
    v4 = a1->f0x6c_8;
    if ((v4 & 1) != 0) {
        if (((v4 >> 1) & (v2 != NULL)) == 0) {
            v2 = NULL;
            goto L_b4;
        }
    } else if (v2 == NULL) goto L_b4;
    if (((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1) {
        local_b8 = *(uint128_t *)v3;
        local_c8 = *(uint128_t *)a1;
        if ((uint8_t)sub_141b27e30(v2, 0xffffffff, &local_c8, &local_b8, &local_288, local_298) == 0) {
            return NULL;
        }
        v5 = a1->f0x68_f32;
        if (v5 > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 66))(v2))) {
            return NULL;
        }
    } else {
        v2 = NULL;
    }
L_b4:
    sub_141181e20(local_278);
    v6 = local_288;
    *(ptr_u *)&local_278[64] = v2;
    *(uint128_t *)local_278 = v6;
    if ((a1->f0x6c_8 & 0x12) == 2) {
        if (-0.5f > *(float_u *)&local_298[8]) {
            v7 = NULL;
            sub_141181db0(*(uint32_u *)&local_278[28]);
            return v7;
        }
    }
    v8 = *(uint128_t *)local_298;
    local_d8 = 0;
    local_e8 = v8;
    sub_140684530(local_a8, &local_d8, &local_e8);
    v9 = *(uint128_t *)local_a8;
    v10 = *(uint128_t *)&local_a8[16];
    v11 = *(uint128_t *)&local_a8[32];
    v12 = v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 6), v_shuffle32x4(v12, v12, 1, 2, 4, 5));
    v14 = v_fadd32x4(v13, v_shuffle32x4(v12, v12, 0, 1, 6, 4));
    v15 = (uint32_t)v_fcmp_olt32x4(0, v14);
    v16 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v12, v13), v14, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = rsqrtps(v16);
    v18 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v9, 2, 0, 5, 4);
    v19 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v11, 0, 5, 2, 3);
    v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 4);
    v21 = v_fadd32x4(v18, v20);
    v22 = v_fsub32x4(v18, v20);
    v23 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
    v24 = *(uint32_u *)&local_a8[40];
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = v_shuffle32x4(v21, v22, 4, 1, 2, 3);
    v27 = v_shuffle32x4(v21, v22, 0, 5, 2, 3);
    v28 = (uint32_t)v23;
    v29 = *(uint32_u *)local_a8;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = *(uint32_u *)&local_a8[20];
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    *(uint128_t *)&local_278[48] = v_select32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v_shuffle32x4(v22, v16, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v30, v25) & v_fcmp_olt32x4(v32, v25), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v21, v22, 1, 0, 6, 6), v16, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v30, v32), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v27, v27, 1, 2), v16, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 2, 5, 4), v16, 4, 1, 2, 3)))));
    *(uint128_t *)&local_278[16] = v_shuffle32x4(*(uint128_t *)a1, 0xffffffff, 0, 1, 2, 4);
    v33 = a1->f0x6c_8;
    if ((v33 & 1) != 0) {
        *(uint32_u *)&local_278[92] = 0;
        v34 = v1->f0xc_f32;
        v35 = v33 & 2;
        *(float_u *)&local_278[120] = v34;
        *(uint32_u *)&local_278[128] = a1->f0x68_32;
        v36 = *(uint8_t *)&local_278[384];
        v37 = v36 | 8;
        v38 = (*(uint8_t *)&local_278[386] & 0xfd) | v35;
        v39 = v38;
        *(uint8_t *)&local_278[384] = v37;
        *(uint8_t *)&local_278[386] = v38;
        if (v35 == 0) {
            v40 = v37;
        } else {
            v34 = v1->f0x14_f32;
            v41 = v36 & 0xf7;
            *(float_u *)&local_278[120] = v34;
            *(uint8_t *)&local_278[384] = v41;
            v40 = v41;
        }
    } else {
        *(uint32_u *)&local_278[92] = 11;
        v34 = v1->f0x10_f32;
        *(float_u *)&local_278[120] = v34;
        v40 = *(uint8_t *)&local_278[384];
        v42 = *(uint8_t *)&local_278[386] & 0xfd;
        *(uint8_t *)&local_278[386] = v42;
        v39 = v42;
    }
    *(uint32_u *)&local_278[148] = 0x7fff;
    v43 = *(ptr_u *)&g_14a9b33c0;
    v44 = *(float_u *)&g_1499a3bcc;
    *(uint32_u *)&local_278[96] = a1->f0x64_32;
    v45 = v43->f0x28_64;
    *(uint64_u *)&local_278[104] = v45;
    v46 = *(float_u *)((void *)v1 + ((uint32_t)(uint8_t)(v39 << 1) & 4));
    *(float_u *)&local_278[112] = v46;
    *(uint32_u *)&local_278[116] = v1->f0x8_32;
    *(uint64_u *)&local_278[224] = a1->f0x48_64;
    *(uint128_t *)&local_278[160] = *(uint128_t *)((void *)a1 + 48);
    *(uint8_t *)&local_278[384] = ((v33 << 2) & 0x70) | (v40 & 0x8f);
    *(float_u *)&local_278[124] = v44 / v34;
    *(float_u *)&local_278[136] = v44;
    v47 = v45 & v43->f0x10_64;
    if (v47 >= v43->f0x18_32) {
        v47 = 0;
    }
    v48 = (struct s_141bf9ed0_35 *)sub_1404e1520(*(uint32_u *)(v43->f0x20_64 + v43->f0x1c_32 * v47 + 64));
    if (v48 != NULL) {
        if (*(uint64_u *)&local_278[64] != 0) {
            v49 = (struct s_141bf9ed0_36 *)sub_1406f2960(v48->f0x4_32);
        } else {
            v49 = (struct s_141bf9ed0_36 *)sub_1404e1550(v48->f0x0_32);
        }
        if (v49 != NULL) {
            v50 = (struct s_141bf9ed0_37 *)sub_1404e1660(v49->f0x8_32);
            if (v50 != NULL) {
                v51 = v50->f0x4_f32;
                *(float_u *)&local_278[140] = v44 - v51;
                *(float_u *)&local_278[124] = v51 / v46;
            }
        }
    }
    *(uint32_u *)&local_278[176] = a1->f0x60_32;
    *(uint128_u *)&local_278[184] = *(uint128_t *)((void *)a1 + 80);
    v7 = (void *)sub_141bfa3d0(local_278);
    sub_141181db0(*(uint32_u *)&local_278[28]);
    return v7;
}

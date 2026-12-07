#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453b1ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_140743910.h"
#include "americas/src/sub_story/game/audio/audio_140930920.h"
#include "americas/src/sub_story/game/scene/scene_141085d70.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/vfx/vfx_141427ef0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"

int32_t sub_1453b1ed0(struct s_1453b1ed0_0 *a1)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x67_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 == 1) {
        sub_1453b1ef0(a1);
    }
    return v2;
}

void sub_1453b1ef0(struct s_1453b1ef0_0 *a1)
{
    uint32_t v1, v8, v10;
    uint64_t v2, v17;
    struct s_144e258f0_0 *v3, *v11;
    uint8_t v4, v5, v9, v12;
    void *v6, *v50, *v51;
    struct s_1453b1ef0_32 *v7;
    struct s_1453b1ef0_33 *v13;
    struct s_144e98ae0_0 *v14;
    struct s_1453b1ef0_34 *v15;
    struct s_1453b1ef0_35 *v16;
    struct s_1453b1ef0_36 *v18;
    struct s_144e98ae0_0 *v19;
    struct s_1453b1ef0_37 *v20;
    struct s_1453b1ef0_38 *v21;
    struct s_1453b1ef0_39 *v22;
    struct s_1453b1ef0_40 *v23;
    uint128_t v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49;
    uint8_t local_b8[64];

    v1 = a1->f0x50_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
        v4 = a1->f0x65_8;
        v5 = 0;
        v6 = (void *)a1 + 101;
    } else {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v7 == NULL) {
            v3 = NULL;
            v4 = a1->f0x65_8;
            v5 = 0;
            v6 = (void *)a1 + 101;
        } else {
            v8 = v7->f0x30_32;
            v9 = a1->f0x65_8;
            v4 = v9;
            v10 = *(uint32_u *)(v7->f0x28_64 + (v2 << 2));
            v11 = (struct s_144e258f0_0 *)(v7->f0x8_32 * (uint32_t)v2 + v7->f0x0_64);
            v3 = (((v1 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v8) ^ v8)) == 0 ? v11 : NULL;
            v12 = v3 != NULL;
            if (((v9 ^ 1) & v12) != 1) {
                v5 = v12;
                v6 = (void *)a1 + 101;
            } else {
                v13 = (struct s_1453b1ef0_33 *)sub_144e258f0(v3);
                v5 = 1;
                if (v13 != NULL) {
                    v14 = (struct s_144e98ae0_0 *)v13->f0x170_64;
                    v15 = (struct s_1453b1ef0_34 *)sub_144e98ae0(v14);
                    if (v15 != NULL) {
                        if (v15->f0x98_16 != 0xffff) {
                            v16 = (struct s_1453b1ef0_35 *)sub_144e98ae0(v14);
                            sub_140743910(v16->f0x78_64, v16->f0x140_64, v16->f0x98_16, (void *)a1 + 16, (void *)a1 + 112);
                            a1->f0x65_8 = 1;
                            v3 = v11;
                            v6 = (void *)a1 + 101;
                            goto L_b11;
                        }
                    }
                }
                v3 = v11;
                v6 = (void *)a1 + 101;
            }
        }
    }
    if ((v4 & 1) == 0) {
        return;
    }
L_b11:
    if (v5 == 0) {
        return;
    }
    v17 = a1->f0x8_64;
    if (v17 < 16) {
        return;
    }
    v18 = (struct s_1453b1ef0_36 *)sub_144e258f0(v3);
    if (v18 == NULL) {
        return;
    }
    v19 = (struct s_144e98ae0_0 *)v18->f0x170_64;
    v20 = (struct s_1453b1ef0_37 *)sub_144e98ae0(v19);
    if (v20 == NULL || v20->f0x98_16 == 0xffff) {
        *(uint8_t *)v6 = 0;
        return;
    }
    v21 = (struct s_1453b1ef0_38 *)sub_144e98ae0(v19);
    v22 = (struct s_1453b1ef0_39 *)sub_144efd450(*(uint32_u *)((v17 & 0xfffffffffffffff0) + 156));
    if (v21 == NULL || v22 == NULL || v22->f0x10_64 != (uint64_t)v3) {
        return;
    }
    v23 = (struct s_1453b1ef0_40 *)v21->f0x78_64;
    sub_144e76940(v23->f0x30_64, v23->f0x60_64, v21->f0x140_64, (void *)a1 + 112, 1, local_b8);
    v24 = *(uint128_t *)local_b8;
    v25 = *(uint128_t *)&local_b8[16];
    v26 = *(uint128_t *)&local_b8[32];
    v27 = *(uint128_t *)&local_b8[48];
    v28 = v_shuffle32x4(v26, v_shuffle32x4(v24, v25, 0, 5, 2, 3), 4, 5, 2, 3);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 6), v_shuffle32x4(v28, v28, 1, 2, 4, 5));
    v30 = v_fadd32x4(v29, v_shuffle32x4(v28, v28, 0, 1, 6, 4));
    v31 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v28, v29), v30, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v32 = rsqrtps(v31);
    v33 = v_shuffle32x4(v_shuffle32x4(v25, v26, 4, 5, 2, 3), v24, 2, 0, 5, 4);
    v34 = v_shuffle32x4(v_shuffle32x4(v24, v25, 4, 5, 2, 3), v26, 0, 5, 2, 3);
    v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 4);
    v36 = v_fadd32x4(v33, v35);
    v37 = v_fsub32x4(v33, v35);
    v38 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32));
    v39 = *(uint32_u *)&local_b8[40];
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = v_shuffle32x4(v36, v37, 4, 1, 2, 3);
    v42 = v_shuffle32x4(v36, v37, 0, 5, 2, 3);
    v43 = (uint32_t)v38;
    v44 = *(uint32_u *)local_b8;
    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v46 = *(uint32_u *)&local_b8[20];
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = (uint32_t)v_fcmp_olt32x4(0, v30);
    v49 = v_select32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), v_shuffle32x4(v37, v31, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v45, v40) & v_fcmp_olt32x4(v47, v40), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v36, v37, 1, 0, 6, 6), v31, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v45, v47), v_fmul32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v42, v42, 1, 2), v31, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v41, v41, 0, 2, 5, 4), v31, 4, 1, 2, 3)))));
    v50 = (void *)v22 + 80;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v27, *(uint128_u *)v50)) & 7) != 0) {
        *(uint128_t *)v50 = v27;
        v22->f0x154_8 = v22->f0x154_8 | 2;
    }
    v51 = (void *)v22 + 96;
    if ((v_fcmp_une32x4(v49, *(uint128_u *)v51) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    *(uint128_t *)v51 = v49;
    v22->f0x154_8 = v22->f0x154_8 | 2;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453ab5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140735780.h"
#include "americas/src/sub_story/game/scene/scene_1407357e0.h"
#include "americas/src/sub_story/game/scene/scene_140735850.h"
#include "americas/src/sub_story/game/scene/scene_1407358f0.h"
#include "americas/src/sub_story/game/system/system_140735990.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_1453aba30.h"
#include "americas/src/sub_story/game/peds/peds_1453abca0.h"

void sub_1453ab5a0(struct s_140735990_0 *a1, void *a2, void *a3, struct s_1453ab5a0_3 *a4)
{
    uint32_t v1, v2, v3, v4, v8, v9, v10, v12, v13, v14, v15, v17, v18, v19, v23, v24, v25, v26, v27,
        v28, v32, v33, v34, v35, v36, v40, v41, v42, v43, v46, v47, v49, v52, v53;
    uint64_t v5, v20, v29, v37, v44, v50;
    struct s_140735850_3 *v6;
    struct s_1453ab5a0_35 *v7;
    struct s_1453ab5a0_32 *v11;
    uint8_t v16;
    struct s_143353430_1 *v21;
    struct s_1453ab5a0_37 *v22;
    struct s_143353890_2 *v30;
    struct s_1453ab5a0_33 *v31;
    struct s_140735990_2 *v38;
    struct s_1453ab5a0_36 *v39;
    struct s_1453ab5a0_34 *v45;
    struct s_140f809e0_1 *v48;
    struct s_1453ab5a0_38 *v51;
    struct s_1439d2cb0_2 *v54;

    v1 = a4->f0x0_8;
    *(uint8_t *)a2 = 0;
    *(uint8_t *)a3 = 0;
    v2 = v1 - 1;
    if (v2 > 6) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = a4->f0x4_32;
        v4 = a4->f0x10_32;
        v5 = (uint64_t)v3 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v6 = NULL;
        } else {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v7 == NULL) {
                v6 = NULL;
            } else {
                v8 = v7->f0x30_32;
                v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                v6 = (struct s_140735850_3 *)((((v3 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0);
            }
        }
        sub_140735850(a1, a2, a3, v6, v4);
        break;
    case 1:
        v10 = a4->f0x4_32;
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        v12 = v10 & 0x1ffff;
        v13 = v11->f0x30_32;
        v14 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        sub_1453ab9c0(a1, a2, a3, (((v10 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12 * v11->f0x8_32 + v11->f0x0_64 : 0, a4->f0x10_32);
        break;
    case 2:
        v15 = a4->f0x4_32;
        v16 = a4->f0xa4_8;
        v17 = a4->f0xac_32;
        v18 = a4->f0xa8_32;
        v19 = a4->f0x10_32;
        v20 = (uint64_t)v15 & 0x1ffff;
        if (v20 == 0x1ffff) {
            v21 = NULL;
        } else {
            v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
            if (v22 == NULL) {
                v21 = NULL;
            } else {
                v23 = v22->f0x30_32;
                v24 = *(uint32_u *)(v22->f0x28_64 + (v20 << 2));
                v21 = (struct s_143353430_1 *)((((v15 >> 22) ^ ((v24 >> 17) & 0x3ff)) | ((v24 & v23) ^ v23)) == 0 ? v22->f0x8_32 * (uint32_t)v20 + v22->f0x0_64 : 0);
            }
        }
        sub_1407358f0(a1, a2, a3, v21, v19, v18, v17, v16);
        break;
    case 3:
        v25 = a4->f0x4_32;
        v26 = a4->f0x10_32;
        v27 = a4->f0xac_32;
        v28 = a4->f0xa8_32;
        v29 = (uint64_t)v25 & 0x1ffff;
        if (v29 == 0x1ffff) {
            v30 = NULL;
        } else {
            v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
            if (v31 == NULL) {
                v30 = NULL;
            } else {
                v32 = v31->f0x30_32;
                v33 = *(uint32_u *)(v31->f0x28_64 + (v29 << 2));
                v30 = (struct s_143353890_2 *)((((v25 >> 22) ^ ((v33 >> 17) & 0x3ff)) | ((v33 & v32) ^ v32)) == 0 ? v31->f0x8_32 * (uint32_t)v29 + v31->f0x0_64 : 0);
            }
        }
        sub_140735780(a1, a2, a3, v30, v28, v27, v26);
        break;
    case 4:
        v34 = a4->f0x4_32;
        v35 = a4->f0xac_32;
        v36 = a4->f0xa8_32;
        v37 = (uint64_t)v34 & 0x1ffff;
        if (v37 == 0x1ffff) {
            v38 = NULL;
        } else {
            v39 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3));
            if (v39 == NULL) {
                v38 = NULL;
            } else {
                v40 = v39->f0x30_32;
                v41 = *(uint32_u *)(v39->f0x28_64 + (v37 << 2));
                v38 = (struct s_140735990_2 *)((((v34 >> 22) ^ ((v41 >> 17) & 0x3ff)) | ((v41 & v40) ^ v40)) == 0 ? v39->f0x8_32 * (uint32_t)v37 + v39->f0x0_64 : 0);
            }
        }
        sub_140735990(a1, a3, v38, v36, v35);
        break;
    case 5:
        v42 = a4->f0x4_32;
        v43 = a4->f0x10_32;
        v44 = (uint64_t)v42 & 0x1ffff;
        if (v44 != 0x1ffff) {
            v45 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3));
            if (v45 != NULL) {
                v46 = v45->f0x30_32;
                v47 = *(uint32_u *)(v45->f0x28_64 + (v44 << 2));
                v48 = (struct s_140f809e0_1 *)((((v42 >> 22) ^ ((v47 >> 17) & 0x3ff)) | ((v47 & v46) ^ v46)) == 0 ? v45->f0x8_32 * (uint32_t)v44 + v45->f0x0_64 : 0);
                sub_1407357e0(a1, a3, v48, v43); return;
            }
        }
        v48 = NULL;
        sub_1407357e0(a1, a3, v48, v43); return;
    case 6:
        v49 = a4->f0x4_32;
        v50 = (uint64_t)v49 & 0x1ffff;
        if (v50 != 0x1ffff) {
            v51 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3));
            if (v51 != NULL) {
                v52 = v51->f0x30_32;
                v53 = *(uint32_u *)(v51->f0x28_64 + (v50 << 2));
                v54 = (struct s_1439d2cb0_2 *)((((v49 >> 22) ^ ((v53 >> 17) & 0x3ff)) | ((v53 & v52) ^ v52)) == 0 ? v51->f0x8_32 * (uint32_t)v50 + v51->f0x0_64 : 0);
                sub_1439d2cb0(a1, a3, v54); return;
            }
        }
        v54 = NULL;
        sub_1439d2cb0(a1, a3, v54); return;
    default:
        __unreachable();
    }
    return;
}

void sub_1453ab9c0(struct s_1453abca0_0 *a1, void *a2, void *a3, struct s_144e258f0_0 *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_1453abca0(a1, a4, v1, 1);
    *(uint8_t *)a3 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) == 0;
    *(uint8_t *)a2 = (uint8_t)sub_1453aba30(a4, v1, 0, 0);
    return;
}

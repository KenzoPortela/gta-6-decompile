#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e93bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140075230.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452febe0.h"

int32_t sub_144e93bd0(struct s_144e93bd0_0 *a1, struct s_144e93bd0_1 *a2, struct s_144e93bd0_2 *a3, void *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint64_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint8_t a13)
{
    uint64_t v1, v10, v12, v18, v21, v22, v29, v30, v49, v51, v57, v61;
    uint32_t v2, v5, v11, v13, v14, v23, v25, v45, v50, v53, v55, v56, v59, v60, v62, v63;
    uint8_t v3, v4, v6, v7, v8, v9, v15, v19, v64;
    struct s_144e93bd0_32 *v16, *v24;
    void *v17, *v20, *v26, *v28, *v32, *v46, *v47, *v48, *v52, *v54, *v58;
    v256_t v27;
    uint128_t v31, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    struct s_144e93bd0_33 *v35;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = a9;
    v2 = a5;
    v3 = a6;
    v4 = a7;
    v5 = a8;
    v6 = a10;
    v7 = a11;
    v8 = a12;
    v9 = a13;
    v10 = a1->f0xe0_64;
    if (v10 != 0 && (int8_t)a2->f0x9_8 <= -1) {
        v11 = a3->f0x0_32;
        local_70 = (uint64_t)a1;
        local_78 = (uint64_t)a2;
        local_80 = (uint64_t)a3;
        v12 = sub_144db8000(v10);
        v13 = (__clobbered_r10 & 0xffffffffffffff00) | v4;
        if (((v4 & 1) == 0 || *(uint8_t *)(v12 + 98) == 1) && ((v11 & 0xf) - 9 > 1 || (*(uint8_t *)(v12 + 346) & 0xfd) != 0) && ((a3->f0x0_8 & 0x40) == 0 || *(uint8_t *)(v12 + 97) == 1)) {
            sub_144e93bd0(a1->f0xe0_64, a2, a3, a4, v2, v3, v4, v5, 0, v6, v7, 0, v9);
        }
    } else {
        v13 = v4;
    }
    if (v8 != 0) {
        return 0xffffffff;
    }
    if ((a3->f0x20_64 | a3->f0x18_64) == 0) {
        return 0xffffffff;
    }
    v14 = a1->f0x24_32;
    if (v14 == a1->f0x20_32) {
        return 0xffffffff;
    }
    if ((a2->f0x8_64 & 0xffffffffe0000) == 0) {
        return 0xffffffff;
    }
    v15 = a1->f0xe9_8;
    if ((v15 | v9) == 1) {
        v16 = (struct s_144e93bd0_32 *)a2->f0x0_64;
        if (v16 != NULL && v16->f0x12e_16 == 0xffff) {
            return 0xffffffff;
        }
    }
    v17 = (void *)a1->f0x28_64;
    a1->f0x24_32 = v14 + 1;
    v18 = (uint64_t)v14 * 96 + (uint64_t)v17;
    if (v17 == NULL) {
        v19 = v15;
    } else {
        *(uint64_u *)v18 = 0x3f800000;
        *(uint64_u *)((void *)v18 + 8) = 0;
        *(uint64_u *)(v18 + 16) = 0x3f80000000000000;
        *(uint64_u *)((void *)(v18 + 16) + 8) = 0;
        *(uint64_u *)(v18 + 32) = 0;
        *(uint64_u *)((void *)(v18 + 32) + 8) = 0x3f800000;
        *(uint128_t *)(v18 + 48) = 0;
        *(uint32_u *)(v18 + 64) = 0xff000000;
        v20 = (void *)(v18 + 72);
        *(uint64_u *)v20 = *(uint64_u *)v20 & 0x7ffffffff000000;
        *(uint64_u *)(v18 + 80) = 0;
        v19 = a1->f0xe9_8;
    }
    v21 = a3->f0x20_64;
    if (v21 == 0) {
        v21 = a3->f0x18_64;
    }
    *(uint64_u *)(v18 + 80) = v21;
    v22 = v1 != 0 ? v1 : (a2->f0x8_64 >> 17) & 0x7ffffffff;
    if (((v19 | v9) & 1) == 0) {
        *(uint32_u *)(v18 + 64) = ((uint32_t)*(uint8_t *)(v18 + 67) << 24) | (uint32_t)((v5 & 0x7f) + ((uint64_t)(a2->f0x10_32 & 0x1ffff0) << 3));
        v23 = (v2 & 0x3fff) | ((a2->f0x10_32 & 0xf) << 20);
    } else {
        v24 = (struct s_144e93bd0_32 *)a2->f0x0_64;
        if (v24 == NULL) {
            v25 = v5;
        } else {
            v25 = ((uint32_t)v7 << 23) | (((uint32_t)v24->f0x12e_16 << 10) | (v5 & 0x3ff));
        }
        *(uint32_u *)(v18 + 64) = (v25 & 0xffffff) | ((uint32_t)*(uint8_t *)(v18 + 67) << 24);
        v23 = v2 & 0xffffff;
    }
    v26 = (void *)(v18 + 72);
    *(uint64_u *)v26 = (*(uint64_u *)v26 & 0xffffffffff000000) | v23;
    v27 = *(v256_u *)a4;
    v28 = (void *)(v18 + 32);
    *(v256_u *)v28 = *(v256_u *)(a4 + 32);
    *(v256_u *)v18 = v27;
    v29 = a3->f0x38_64;
    v30 = v29 >> 48;
    if (v30 != 0xffff) {
        v31 = *(uint128_t *)v18;
        v32 = (void *)(v18 + 16);
        v33 = *(uint128_t *)v32;
        v34 = *(uint128_t *)v28;
        v35 = *(ptr_u *)(*(uint64_u *)&g_14840dcb0 + (v30 << 3));
        v36 = v35->f0x0_32;
        v37 = v35->f0x4_32;
        v38 = v35->f0x8_32;
        v39 = v35->f0x18_32;
        v40 = v35->f0x28_32;
        v41 = v35->f0x10_32;
        v42 = v35->f0x14_32;
        v43 = v35->f0x20_32;
        v44 = v35->f0x24_32;
        *(uint128_t *)v18 = v_fmuladd32x4(v34, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
        *(uint128_t *)v32 = v_fmuladd32x4(v34, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
        *(uint128_t *)v28 = v_fmuladd32x4(v34, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v31)));
    }
    v45 = a1->f0x10c_32;
    if (v45 != 0) {
        v46 = (void *)a1->f0x38_64;
        v47 = (void *)a1->f0x58_64;
        v48 = (void *)a1->f0x88_64;
        v49 = 0;
        v50 = v45;
        do {
            if (!((v22 >> (v49 & 0x3f)) & 1)) goto continue_b20;
            v51 = v49 << 2;
            v52 = v46 + v51;
            v53 = *(uint32_u *)v52;
            if (v53 >= *(uint32_u *)(v48 + v51)) {
                v22 = ~((uint64_t)1 << ((uint8_t)v49 & 0x3f)) & v22;
            } else {
                *(uint32_u *)v52 = v53 + 1;
                v54 = v47 + v51;
                *(uint32_u *)v54 = *(uint32_u *)v54 + 1;
                v50 = a1->f0x10c_32;
            }
        continue_b20:
            v49 = v49 + 1;
        } while (v49 < v50);
    }
    v55 = a1->f0x44_32;
    if (v55 == a1->f0x40_32) {
        v56 = (v55 > 1 ? v55 >> 1 : 1) + v55;
        sub_1452febe0((void *)a1 + 64, v56);
        v57 = a1->f0x44_32;
    } else {
        v57 = v55;
    }
    v58 = (void *)a1->f0x48_64;
    a1->f0x44_32 = v57 + 1;
    *(uint16_u *)(v58 + ((uint64_t)(uint32_t)v57 << 1)) = (uint16_t)(v29 >> 48);
    v59 = (a2->f0x10_32 >> 22) & 2;
    if ((a1->f0xeb_8 & (v6 ^ 1)) != 0) {
        v60 = 4;
    } else {
        v60 = 0;
    }
    v61 = (*(uint64_u *)v26 & 0x7ffffffffffffff) | ((uint64_t)(v59 | (v3 | v60)) << 59);
    *(uint64_u *)v26 = v61;
    if (a1->f0xe8_8 != 0) {
        v62 = a2->f0x10_32;
        v63 = (v62 >> 22) & 1 ? (uint32_t)((uint8_t)((uint32_t)0xffffffff << ((uint8_t)f32_to_i64_trunc((float)(int32_t)(v62 >> 24) * 0.027450982f) & 0x1f)) & 0x7f) : 0;
        v64 = ((uint8_t)v63 | ((uint8_t)v13 & 0x80)) ^ 0x7f;
    } else {
        v64 = v13;
    }
    *(uint8_t *)(v18 + 67) = v64;
    *(uint64_u *)v26 = (v61 & 0xf800000000ffffff) | ((v22 << 24) & 0x7ffffffff000000);
    a1->f0xed_8 = a1->f0xed_8 | v6;
    return a1->f0x24_32 - 1;
}

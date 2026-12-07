#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140053b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/network/network_140743910.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/physics/physics_144f60190.h"
#include "americas/src/sub_story/game/peds/peds_14540c4c0.h"

void sub_140053b90(struct s_140053b90_0 *a1)
{
    struct s_140053b90_32 *v1;
    uint32_t v2, v5, v6, v48;
    uint64_t v3, v8, v24, v50, v51, v54;
    struct s_140053b90_33 *v4;
    void *v7, *v9, *v23, *v52;
    uint8_t v10;
    struct s_140053b90_34 *v11;
    struct s_140053b90_35 *v12;
    struct s_144e25940_0 *v13;
    struct s_140053b90_36 *v14;
    struct s_140053b90_37 *v15;
    int32_t v16, v21, v22;
    uint128_t v17, v18, v19, v20, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47;
    struct s_140053b90_38 *v49;
    uint16_t v53;
    uint8_t local_100[6];
    uint8_t local_f8[64];
    uint8_t local_b8[64];

    v1 = (struct s_140053b90_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v3 * v4->f0x8_32;
    v9 = v7 + v8;
    v10 = v1->f0x0_8;
    if ((uint8_t)(((v8 & 0xffffffffffffff00) | v10) - 3) > 1) {
        if (v10 == 6) {
            v11 = (struct s_140053b90_34 *)v1->f0x8_64;
            if (v11 == NULL || (v11->f0xec_8 & 0x10) != 0) {
                return;
            }
        }
    } else if ((uint8_t)sub_144f60190(*(uint32_u *)(v9 + 156)) == 0) {
        return;
    }
    v12 = (struct s_140053b90_35 *)sub_144e258f0(v9);
    if (v12 == NULL) {
        a1->f0x25d_8 = a1->f0x25d_8 & 0xfd;
        return;
    }
    v13 = (struct s_144e25940_0 *)v12->f0x170_64;
    v14 = (struct s_140053b90_36 *)sub_144e98ae0(v13);
    v15 = (struct s_140053b90_37 *)sub_144e25940(v13, v12->f0x1a0_64);
    if (((v15 == NULL) | (v14 == NULL)) != 0) {
        a1->f0x25d_8 = a1->f0x25d_8 & 0xfd;
        return;
    }
    v16 = v1->f0x10_32;
    if ((int32_t)v15->f0x1d4_32 <= v16) {
        a1->f0x25d_8 = a1->f0x25d_8 & 0xfd;
        return;
    }
    if (((uint32_t)28 >> (*(uint32_u *)(v9 + 48) & 0x1f)) & 1) {
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_1400b6b80)(*(uint64_u *)(v9 + 32), 28)   == 0) {
            v17 = 0x3f800000;
            v18 = 0x3f80000000000000;
            v19 = u128(0x3f800000, 0x0);
            v20 = 0;
        } else {
            v21 = v15->f0x1d0_32;
            v22 = v16 - v21;
            if (v16 >= v21) {
                v23 = (void *)v15 + 416;
            } else {
                v23 = (void *)(v15->f0x18_64 + 48);
                v22 = v16;
            }
            v24 = *(uint64_u *)v23 + ((int64_t)v22 << 6);
            v17 = *(uint128_t *)v24;
            v18 = *(uint128_t *)(v24 + 16);
            v19 = *(uint128_t *)(v24 + 32);
            v20 = *(uint128_t *)(v24 + 48);
        }
    } else {
        v17 = 0x3f800000;
        v18 = 0x3f80000000000000;
        v19 = u128(0x3f800000, 0x0);
        v20 = 0;
    }
    sub_144ec0a70(v15, (uint32_t)v16, local_b8);
    v25 = *(uint128_t *)local_b8;
    v26 = *(uint128_t *)&local_b8[16];
    v27 = (uint32_t)v17;
    v28 = *(uint128_t *)&local_b8[32];
    v29 = a1->f0x64_32;
    v30 = (uint32_t)v18;
    v31 = v_fmuladd32x4(v28, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v25, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
    v32 = (uint32_t)v19;
    v33 = v_fmuladd32x4(v28, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v25, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
    v34 = v_fmuladd32x4(v28, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v25, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
    v35 = (uint32_t)v20;
    v36 = a1->f0x34_32;
    v37 = a1->f0x38_32;
    v38 = a1->f0x68_32;
    v39 = a1->f0x30_32;
    v40 = a1->f0x48_32;
    v41 = a1->f0x58_32;
    v42 = a1->f0x40_32;
    v43 = v_fmuladd32x4(v34, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmuladd32x4(v25, v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)&local_b8[48]))))));
    v44 = a1->f0x44_32;
    v45 = a1->f0x50_32;
    v46 = a1->f0x54_32;
    v47 = a1->f0x60_32;
    *(uint128_t *)local_f8 = v_fmuladd32x4(v34, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v31)));
    *(uint128_t *)&local_f8[16] = v_fmuladd32x4(v34, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v31)));
    *(uint128_t *)&local_f8[32] = v_fmuladd32x4(v34, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v31)));
    *(uint128_t *)&local_f8[48] = v43;
    sub_14540c4c0(v12, local_100, (uint32_t)v16);
    v48 = *(uint32_u *)local_100;
    v49 = *(ptr_u *)&g_14abbf348;
    v50 = ((uint64_t)v49 & 0xffffffffffff0000) | 0xffff;
    v51 = v49->f0x28_64 + ((uint32_t)(uint16_t)v48 << 4);
    if (*(uint16_u *)(v51 + 8) == (uint16_t)(v48 >> 16)) {
        v52 = *(ptr_u *)v51;
        if (v52 != NULL) {
            v53 = *(uint16_u *)&local_100[4];
            if (v53 == 0xfffe) {
                v50 = ((uint64_t)v49 & 0xffffffffffff0000) | 0xfffe;
            } else {
                v50 = (uint32_t)sub_1403dc2f0(v52, v53);
            }
        }
    }
    v54 = sub_1447f2db0(v14, v50);
    if ((uint32_t)v54 != 0xffff) {
        sub_140743910(v14->f0x78_64, v14->f0x140_64, (uint32_t)v54, local_f8, (void *)a1 + 400);
    }
    a1->f0x25d_8 = a1->f0x25d_8 & 0xfd;
    return;
}

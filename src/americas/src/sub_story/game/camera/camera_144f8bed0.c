#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144f8bed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_140d61750.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t sub_144f8bed0(struct s_144f8bed0_0 *a1, struct s_144f8bed0_1 *a2)
{
    uint32_t v1, v5, v9, v13, v27, v35, v40;
    uint64_t v2, v6, v10, v12, v14, v16, v22;
    struct s_1450bb7f0_0 *v3;
    struct s_144f8bed0_33 *v4;
    struct s_1450bb7f0_0 *v7;
    struct s_144f8bed0_35 *v8;
    struct s_1450bb7f0_0 *v11;
    struct s_1450bb7f0_0 *v15;
    bool v17, v19, v26, v36;
    int8_t v18, v20, v24, v25, v28, v30, v34, v37, v38;
    uint16_t v21, v23;
    struct s_144f8bed0_38 *v29;
    uint128_t v31, v32, v33, v43, v44, v45;
    void *v39, *v42;
    struct s_144f8bed0_39 *v41;

    if ((void *)a1 == a2) {
        return 0;
    }
    v1 = a1->f0x8_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)), 0)) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)v2;
    }
    v4 = (struct s_144f8bed0_33 *)sub_144f8c2c0(v3);
    v5 = a1->f0x0_32;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)), 0)) {
        v7 = NULL;
    } else {
        v7 = *(ptr_u *)v6;
    }
    v8 = (struct s_144f8bed0_35 *)sub_144f8c2c0(v7);
    v9 = a2->f0x8_32;
    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
    if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) {
        v11 = NULL;
    } else {
        v11 = *(ptr_u *)v10;
    }
    v12 = sub_144f8c2c0(v11);
    v13 = a2->f0x0_32;
    v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
    if (*(uint16_u *)(v14 + 8) != (uint16_t)(v13 >> 16)) {
        v15 = NULL;
    } else {
        v15 = *(ptr_u *)v14;
    }
    v16 = sub_144f8c2c0(v15);
    v17 = (uint64_t)v8 == v16;
    v18 = ((uint64_t)v8 == v12) | v17;
    v19 = (uint64_t)v4 == v16;
    v20 = ((uint64_t)v4 == v12) | v19;
    if (v18 == 0 && v20 == 0) {
        return 0;
    }
    if (v20 == v18) {
        v21 = a1->f0x74_16;
        if (v21 == 0) {
            v22 = v21;
        } else {
            v23 = a2->f0x74_16;
            v24 = v23 != 0;
            v25 = v21 != v23;
            if ((v24 & v25) != 0) {
                return 0;
            }
            v22 = ((uint64_t)v21 & 0xffffffffffffff00) | v25;
        }
        v26 = v8 == NULL;
        if (!v26 && (uint64_t)v8 == v16 && v8->f0x30_8 == 3) {
            if (a1->f0x54_32 != a2->f0x54_32) {
                return 0;
            }
            v27 = a2->f0x58_32;
            if (a1->f0x58_32 != v27) {
                return 0;
            }
            v22 = 0;
        }
        v28 = a1->f0x7c_8;
        v29 = (struct s_144f8bed0_38 *)((v22 & 0xffffffffffffff00) | v28);
        v30 = 1;
        v31 = v_fmul32x4(v_fsub32x4(v_fadd32x4(*(uint128_t *)((void *)a1 + 48), *(uint128_u *)((void *)a1 + 64)), v_fadd32x4(*(uint128_t *)((void *)a2 + 64), *(uint128_u *)((void *)a2 + 48))), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        if (*(uint8_t *)&g_149d171d7 == 0) {
            if ((v28 & 8) != 0) {
                v34 = (a2->f0x7c_8 & 8) >> 3;
            } else {
                v34 = 0;
            }
        } else {
            v34 = 1;
        }
        if (*(uint8_t *)&g_149d171d8 == 0) {
            if ((v28 & 8) != 0) {
                v30 = (a2->f0x7c_8 & 8) >> 3;
            } else {
                v30 = 0;
            }
        }
        v35 = movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), u128(0x3e8000003e800000, 0x3e8000003e800000)));
        v36 = v35 == 0;
        if ((v28 & 0x10) != 0) {
            v37 = ((uint8_t)v35 == 0) | v34;
            v34 = (a2->f0x7c_8 & 0x10) != 0 ? (uint32_t)v37 : (uint32_t)v34;
            v29 = (struct s_144f8bed0_38 *)(uint64_t)v37;
        }
        v38 = v30 | v36;
        if (!v26 && v8->f0x30_8 == 4) {
            v29 = (struct s_144f8bed0_38 *)a1->f0x20_64;
            v39 = *(ptr_u *)((void *)a2 + ((uint64_t)((uint64_t)v8 != v16) << 3) + 32);
            if ((((v29 == v39) | v34) & 1) == 0) {
                return 0;
            }
            if (((~*(uint8_t *)&g_149d171dc | ((a1->f0x0_64 & 0xffffffffffff) == (*(uint64_u *)(v17 ? (uint64_t)a2 : (uint64_t)&a2->f0x8_32) & 0xffffffffffff)) | v38) & 1) == 0) {
                if (v29 != v39 || (v29->f0x4_32 & 0x300000) == 0x100000) {
                    return 0;
                }
            }
        }
        v40 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
        if (v4 == NULL || v4->f0x30_8 != 4) {
            return v40;
        }
        v41 = (struct s_144f8bed0_39 *)a1->f0x28_64;
        v42 = *(ptr_u *)((void *)a2 + ((uint64_t)((uint64_t)v4 != v16) << 3) + 32);
        if ((((v41 == v42) | v34) & 1) == 0) {
            return 0;
        }
        if (((~*(uint8_t *)&g_149d171dc | ((a1->f0x8_64 & 0xffffffffffff) == (*(uint64_u *)(v19 ? (uint64_t)a2 : (uint64_t)&a2->f0x8_32) & 0xffffffffffff)) | v38) & 1) != 0) {
            return v40;
        }
        if (v41 == v42 && (v41->f0x4_32 & 0x300000) != 0x100000) {
            return v40;
        }
    } else if ((a1->f0x7c_8 & 0x10) != 0 && (a2->f0x7c_8 & 0x10) != 0) {
        v43 = v_fmul32x4(v_fsub32x4(v_fadd32x4(*(uint128_t *)((void *)a1 + 48), *(uint128_u *)((void *)a1 + 64)), v_fadd32x4(*(uint128_t *)((void *)a2 + 64), *(uint128_u *)((void *)a2 + 48))), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), u128(0x3dfae1473dfae147, 0x3dfae1473dfae147)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

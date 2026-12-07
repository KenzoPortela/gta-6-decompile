#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a76f90.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/physics/physics_14060a8c0.h"
#include "americas/src/sub_story/game/physics/physics_14060a900.h"
#include "americas/src/sub_story/game/scene/scene_14060a940.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/network/network_140e1daf0.h"
#include "americas/src/sub_story/game/task/ai_14160b030.h"
#include "americas/src/sub_story/game/system/system_144e9b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/network/network_1455c3c00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_143a76f90(struct s_143a76f90_0 *a1, uint64_t a2)
{
    int32_t v1, v2, v22, v27, v29, v47, v51, v60;
    struct s_14060a940_0 *v3, *v6, *v8;
    void *v4, *v39, *v49, *v52, *v54, *v55, *v68;
    int64_t v5, v7, v23, v36;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v30, v40, v45, v56;
    uint32_t v24, v26, v42, v43, v65, v66;
    uint64_t v25, v31, v34, v35, v37, v38, v41, v44, v46, v53, v57, v58, v61, v62, v63, v67;
    struct s_143a76f90_32 *v28, *v32;
    struct s_143a76f90_0 *v33;
    float v48;
    struct s_143a76f90_34 *v50;
    struct s_143a76f90_35 *v59;
    struct s_143a76f90_36 *v64;
    uint8_t local_17f58[83];
    uint8_t local_17f05[21];
    uint64_t local_17ef0;
    uint128_t local_17ee8;
    uint128_t local_17ed8;
    uint128_t local_17ec8;
    uint128_t local_17eb8;
    uint128_t local_17ea8;
    uint8_t local_17e98[1200];
    uint8_t local_179e8[8224];
    uint8_t local_159c8[88352];

    __chkstk();
    *(uint64_u *)&local_179e8[8216] = a2;
    *(uint8_t *)&local_179e8[8208] = 0;
    *(uint32_u *)&local_179e8[8192] = 0;
    *(uint16_u *)&local_179e8[8209] = 0;
    *(ptr_u *)&local_17e98[1184] = a1;
    *(uint64_u *)&local_17e98[1192] = a2;
    v1 = a1->f0x20d0_32;
    v2 = v1 < 128 ? v1 : 128;
    if (v1 < 2) {
        return 0x17f01;
    }
    v3 = (void *)a1 + 8416;
    v4 = (void *)a1 + 208;
    a1->f0x40e0_32 = v2;
    memcpy(v3, v4, (uint32_t)(v2 << 6));
    a1->f0x44f0_32 = v2;
    v5 = 0;
    do {
        *(uint64_u *)((void *)a1 + (v5 << 3) + 0x40f0) = 0;
        v5 = v5 + 1;
    } while (v5 < (int32_t)a1->f0x44f0_32);
    if ((a1->f0x44fc_8 & 0x40) == 0 && (int32_t)a1->f0x40e0_32 >= 2) {
        v6 = v3;
        v7 = 0;
        do {
            v8 = (void *)v6 + 64;
            v9 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)v8, *(uint128_u *)v6), 0, 0, 1, 6, 3);
            v10 = v_fmul32x4(v9, v9);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 1e-6f)) {
                v11 = 0x3f800000;
            } else {
                v12 = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = rsqrtps(v14);
                v16 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v9);
                v17 = v_shuffle32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v16, v16, 1, 2, 4, 7))), 0, 0, 1, 6, 3);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rsqrtps(v20);
                v11 = v_fcmp_olt32x4(0, v20) & v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
            }
            v7 = v7 + 1;
            local_17ec8 = v11;
            sub_14160b030(v6, &local_17ec8);
            v22 = a1->f0x40e0_32;
            v23 = (int64_t)v22 - 1;
            v6 = v8;
        } while (v7 < v23);
        if (v22 >= 2) {
            sub_14060a940((void *)v3 + ((uint64_t)(uint32_t)v23 << 6), *(uint32_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)((void *)v3 + ((uint64_t)(uint32_t)(v22 - 2) << 6) + 50) << 4)));
        }
    }
    *(uint64_u *)&local_17e98[112] = 0;
    *(uint32_u *)&local_17e98[120] = 0;
    *(uint16_u *)&local_17e98[133] = 256;
    *(uint64_u *)&local_17e98[124] = 0x3e99999a40800000;
    *(uint16_u *)&local_17e98[136] = 0;
    *(uint8_t *)&local_17e98[138] = 0;
    *(ptr_u *)local_17e98 = (void *)&g_146526340;
    *(ptr_u *)&local_17e98[144] = a1;
    *(uint32_u *)&local_17e98[1176] = v2;
    v24 = a1->f0x44fc_32;
    *(uint8_t *)&local_17e98[132] = (uint8_t)v24 & 1;
    *(uint8_t *)&local_17e98[135] = ((uint8_t)v24 >> 2) & 1;
    v25 = ((v24 << 10) & 0x20000) | (((uint64_t)(v24 & 0x20) << 27) | ((((v24 << 13) & 0x200000) | (((v24 & 8) << 16) | (uint32_t)(((v24 & 2) << 7) + ((uint64_t)(v24 & 0x10) << 1)))) ^ 0x100));
    if ((v24 & 0x1ba) != 2) {
        *(uint64_u *)&local_17e98[112] = v25;
    }
    v26 = a1->f0x28_32;
    a1->f0x44f8_32 = v2;
    *(uint64_u *)&local_17f05[13] = v25;
    v27 = a1->f0x20d0_32;
    *(uint64_u *)&local_17f05[5] = (uint32_t)v2;
    *(uint32_u *)&local_17f05[1] = v26;
    if (v27 < 1) {
        v28 = (struct s_143a76f90_32 *)(uint64_t)(uint32_t)v2;
        v29 = v2;
    } else {
        *(uint64_u *)&local_17e98[152] = 0;
        v30 = *(uint128_t *)v4;
        local_17ea8 = v30;
        v31 = sub_145104670(&local_17ea8);
        v32 = (struct s_143a76f90_32 *)sub_144f0eb80((uint32_t)v31, v26);
        if (v32 == NULL) {
            v29 = 0;
            v33 = a1;
        } else {
            local_17ee8 = v_fadd32x4(v30, u128(0x40000000, 0x0));
            v28 = (struct s_143a76f90_32 *)sub_144e9b6c0(v32, &local_17ee8, local_159c8, 4.0f);
            if ((uint32_t)(uint64_t)v28 != 0xffff) {
                v28 = (struct s_143a76f90_32 *)((uint64_t)((uint32_t)(uint64_t)v28 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v32->f0x98_64 + 16) + (((uint32_t)(uint64_t)v28 / 372) << 4)));
                *(ptr_u *)&local_17e98[152] = v28;
            }
            if ((int32_t)a1->f0x20d0_32 < 2) {
                v29 = v2;
                goto L_b30;
            }
            v34 = 0;
            v33 = a1;
            v35 = 2;
            v36 = 1;
            for (;;) {
                v37 = (uint64_t)local_17f58 + v34;
                v38 = v37 + 352;
                *(uint64_u *)v38 = 0;
                v39 = (void *)v33 + (v34 << 3);
                v40 = *(uint128_t *)(v39 + 272);
                local_17ed8 = v40;
                v41 = sub_145104670(&local_17ed8);
                v42 = *(uint32_u *)&local_17f05[1];
                v32 = (struct s_143a76f90_32 *)sub_144f0eb80((uint32_t)v41, v42);
                if (v32 == NULL) {
                    v29 = v36;
                    break;
                }
                local_17ee8 = v_fadd32x4(v40, u128(0x40000000, 0x0));
                v43 = (uint32_t)sub_144e9b6c0(v32, &local_17ee8, local_159c8, 4.0f);
                if (v43 != 0xffff) {
                    v28 = (struct s_143a76f90_32 *)((uint64_t)(v43 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v32->f0x98_64 + 16) + ((v43 / 372) << 4)));
                } else {
                    v44 = *(uint64_u *)&local_17e98[1192] + 0x1ca060;
                    *(uint32_u *)v44 = *(uint32_u *)v44 + 1;
                    v45 = *(uint128_t *)(v39 + 208);
                    v46 = *(uint64_u *)(v37 + 344);
                    local_17eb8 = v45;
                    local_17ef0 = v_fsub32x4(v40, v45);
                    v28 = (struct s_143a76f90_32 *)sub_140e1daf0(local_179e8, &local_17eb8, &local_17ef0, local_159c8, v46, 0, 0, v42, local_17f05);
                }
                *(ptr_u *)v38 = v28;
                v47 = *(uint32_u *)&local_17e98[1176];
                if (v35 >= *(uint64_u *)&local_17f05[5]) {
                    v29 = v47;
                    goto L_b30;
                }
                if ((int64_t)v35 >= v47) {
                    v28 = (struct s_143a76f90_32 *)(uint64_t)v47;
                    v29 = v47;
                    goto L_b30;
                }
                v33 = *(ptr_u *)&local_17e98[1184];
                v36 = v36 + 1;
                v28 = (struct s_143a76f90_32 *)(uint64_t)(int32_t)v33->f0x20d0_32;
                if (v36 >= (int64_t)v28) {
                    v29 = v47;
                    goto L_b30;
                }
                v34 = v34 + 8;
                v35 = v35 + 1;
            }
        }
        v33->f0x40e0_32 = v29;
        *(uint32_u *)&local_17e98[1176] = v29;
        v33->f0x44f8_32 = v29;
        v28 = v32;
    }
L_b30:
    v48 = *(float_u *)&g_1492496b8;
    if (v48 != -1.0f) {
        v49 = *(ptr_u *)&local_17e98[1192];
        v28 = (struct s_143a76f90_32 *)(*(uint64_u *)&local_17f05[13] | 0x8000000);
        *(ptr_u *)&local_17e98[112] = v28;
        *(float_u *)((uint64_t)v49 + 0x1df124) = v48;
    }
    if ((int32_t)a1->f0x40e0_32 >= 2) {
        sub_1455c3c00(local_159c8, *(uint64_u *)&local_17e98[1192]);
        v50 = *(ptr_u *)&local_17e98[1184];
        if ((uint8_t)sub_1400614a0(local_159c8, local_17e98, *(uint32_u *)&local_17f05[1], v50) == 0) {
            return 0;
        }
        v51 = v50->f0x40e0_32;
        if (v51 < 3) {
            v28 = (struct s_143a76f90_32 *)(uint64_t)v51;
        } else {
            v52 = (void *)v50 + ((int64_t)v51 << 6) + 8399;
            v53 = (int64_t)v51 + 1;
            do {
                v54 = v52 - 47;
                v55 = v52 - 64;
                v56 = insert128(__clobbered_xmm4, as_u32(f32_min_x86((float)(int32_t)(uint32_t)*(uint8_t *)v52 * 0.0625f, (float)(int32_t)(uint32_t)*(uint8_t *)v55 * 0.0625f)), 0, 32);
                sub_14060a900(v54, insert128(__clobbered_xmm4, as_u32(f32_min_x86((float)(int32_t)(uint32_t)*(uint8_t *)(v52 - 1) * 0.0625f, (float)(int32_t)(uint32_t)*(uint8_t *)(v52 - 65) * 0.0625f)), 0, 32));
                v28 = (struct s_143a76f90_32 *)sub_14060a8c0(v54, v56);
                v53 = v53 - 1;
                v52 = v55;
            } while (v53 > 3);
        }
        v29 = *(uint32_u *)&local_17e98[1176];
    }
    v57 = *(uint64_u *)&local_17f05[5];
    v58 = ((uint64_t)v28 & 0xffffffffffffff00) | 1;
    if (v29 < 1) {
        return v58;
    }
    v59 = *(ptr_u *)&local_17e98[1184];
    v60 = v59->f0x20d0_32;
    v61 = (uint32_t)(~(v60 >> 31) & v60);
    v62 = 0;
    do {
        if (v61 == v62) {
            return v58;
        }
        v63 = v62 << 3;
        v64 = *(ptr_u *)(local_17f58 + v63 + 344);
        if (v64 != NULL) {
            v65 = v64->f0x18_32;
            v66 = v64->f0x8_32 & 0x80;
            v67 = (((v65 >> 1) & 0x100) | (((v65 >> 25) & 0x10) | (((v65 >> 20) & 0x400) | ((v64->f0x24_32 >> 6) & 0x800)))) + ((uint64_t)v66 << 2);
            v68 = (void *)v59 + v63;
            *(uint32_u *)(v68 + 0x40f0) = ((v65 >> 12) & 0x2000) | (v66 == 0 ? (uint32_t)v67 : ((v65 & 0xe0000) < 0x60000 ? (uint32_t)v67 : (uint32_t)(v67 + 0x4000)));
            *(uint32_u *)(v68 + 0x40f4) = 0;
            v29 = *(uint32_u *)&local_17e98[1176];
        }
        v62 = v62 + 1;
        if (v62 >= v57) {
            return v58;
        }
    } while ((int64_t)v62 < v29);
    return v58;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145430620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140b44540.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3110.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430d20.h"
#include "americas/src/sub_story/game/task/ai_145430d40.h"
#include "americas/src/sub_story/game/frontend/frontend_145430dc0.h"

void sub_145430620(struct s_145430620_0 *a1, struct s_145430620_1 *a2, struct s_145430620_2 *a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1, v17, v25, v34, v42, v43, v44, v45, v46, v49, v50, v51, v55, v57, v58, v60, v61;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v31, v41;
    uint32_t v16, v20, v21, v22, v26, v27, v28, v30, v32, v37, v40, v52;
    struct s_145430620_33 *v18;
    struct s_145430620_32 *v19;
    struct s_145430620_34 *v23;
    struct s_145430620_35 *v24;
    uint8_t v29, v38;
    void *v33, *v56;
    struct s_145430620_36 *v35;
    struct s_145430620_37 *v36;
    struct s_145430620_2 *v39;
    struct s_145430620_44 *v47;
    int16_t v48;
    struct s_145430620_39 *v53;
    uint16_t v54;
    struct s_145430620_41 *v59;
    struct s_145430620_42 *v62;
    int32_t v63;
    uint8_t local_214[12];
    uint8_t local_208[64];
    uint8_t local_1c8[64];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[40];

    v1 = sub_145430d20(a3);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint128_t *)(v1 + 112);
    }
    v3 = v_fadd32x4(v2, u128(0x3f800000, 0x0));
    v4 = *(uint128_t *)((void *)a3 + 112);
    local_168 = v4;
    sub_144dc3790(&local_168, &local_c8);
    v5 = *(uint128_t *)((void *)a3 + 64);
    v6 = (uint32_t)v3;
    v7 = *(uint128_t *)((void *)a3 + 80);
    v8 = *(uint128_t *)((void *)a3 + 96);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), local_c8))), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v9, v9, 1, 3)), 0x4200000042000000, v_fneg32x4(v4)));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v5), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v10, v7), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v10, v8), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v11, v12, 0, 2, 4, 6), v_shuffle32x4(v11, v12, 1, 3, 5, 7));
    local_c8 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7));
    local_d8 = local_c8;
    sub_145430d40(local_208, a3, &local_d8, 1);
    a1->f0xd_64 = *(uint64_u *)&local_208[13];
    *(uint128_t *)a1 = *(uint128_t *)local_208;
    v16 = *(uint32_u *)&local_208[40];
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 == 0x1ffff) {
        v18 = NULL;
    } else {
        v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
        if (v19 == NULL) {
            v18 = NULL;
        } else {
            v20 = v19->f0x30_32;
            v21 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
            v18 = (struct s_145430620_33 *)((((v16 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v19->f0x8_32 * (uint32_t)v17 + v19->f0x0_64 : 0);
        }
    }
    v22 = a1->f0x28_32;
    v23 = (struct s_145430620_34 *)((uint64_t)v22 & 0x1ffff);
    if ((uint64_t)v23 != 0x1ffff) {
        v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
        if (v24 == NULL) {
            v25 = 0;
        } else {
            v26 = v24->f0x30_32;
            v27 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v23 << 2));
            v25 = (((v22 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v24->f0x8_32 * (uint32_t)(uint64_t)v23 + v24->f0x0_64 : 0;
        }
    } else {
        v25 = 0;
    }
    if (v25 != (uint64_t)v18) {
        if (v18 == NULL) {
            v28 = 0x1ffff;
        } else {
            v29 = v18->f0x30_8;
            v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3));
            v30 = (uint32_t)(((uint64_t)v18 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
            v28 = (((uint32_t)v29 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x28_32 = v28;
    }
    v31 = a1->f0x2c_32;
    v32 = *(uint32_u *)&local_208[44];
    local_188 = v32;
    local_178 = v31;
    if ((uint8_t)sub_144fdb170(&local_178, &local_188) != 0) {
        a1->f0x2c_32 = v32;
    }
    a1->f0x30_64 = *(uint64_u *)&local_208[48];
    if (a3->f0x30_8 != 2) {
        return;
    }
    v33 = (void *)a1 + 24;
    v34 = sub_145430dc0(a2->f0x9c_32, (__clobbered_rdx & 0xffffffffffffff00) | 1, ((uint64_t)v23 & 0xffffffffffffff00) | 1, 0);
    if (a4 != -1) {
        v35 = (struct s_145430620_36 *)sub_144da6540(a2->f0x9c_32);
        if (v35 == NULL) {
            *(uint64_u *)&local_214[4] = 0;
        } else {
            *(uint64_u *)&local_214[4] = v35->f0x10a0_64;
        }
        *(v256_u *)local_208 = v256(0, 0, 0, 0);
        *(v256_u *)&local_208[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_208 = 0x3f800000;
        *(uint32_u *)&local_208[20] = 0x3f800000;
        *(uint32_u *)&local_208[40] = 0x3f800000;
        v36 = (struct s_145430620_37 *)sub_1450e1790(a3, a4);
        if (v36 == NULL) {
            v37 = 0xffffffff;
        } else {
            v37 = (int16_t)v36->f0x34_16;
        }
        *(uint32_u *)local_214 = v37;
        v38 = a3->f0x30_8;
        v39 = v38 == 2 ? a3 : NULL;
        if (v38 == 2) {
            v40 = *(uint32_u *)(a3->f0x20_64 + 92);
            if ((uint8_t)sub_144fc6490(v40) == 0) {
                if ((uint8_t)sub_144fc64b0(v40) == 0) goto L_145430b15;
            }
            *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_1c8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_1c8 = 0x3f800000;
            *(uint32_u *)&local_1c8[20] = 0x3f800000;
            *(uint32_u *)&local_1c8[40] = 0x3f800000;
            if ((uint8_t)sub_143859d90(a3, local_1c8, a4) == 0) goto L_145430c66;
            local_e8 = *(uint128_t *)&local_1c8[48];
            sub_145430d40(&local_b8, a3, &local_e8, 1);
            v41 = local_b8;
            v42 = (uint64_t)&local_b8;
            v43 = (uint64_t)local_a0;
            goto L_b51;
        }
    L_145430b15:
        if (a5 != 0 && (int32_t)v37 >= 0) {
            local_f8 = 0;
            v44 = (uint64_t)local_1c8;
            v45 = v37;
            v46 = (uint64_t)&local_f8;
            v42 = (uint64_t)local_1c8;
            sub_141fd3110(v44, a3, v45, v46);
            v41 = *(uint128_t *)v42;
            v43 = (uint64_t)&local_1c8[24];
            goto L_b51;
        }
        v47 = (struct s_145430620_44 *)sub_14096f9f0(v39, a4);
        if (v47 != NULL) {
            v48 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v39->f0x20_64 + 248) + ((int64_t)(int16_t)v47->f0x64_16 << 1));
            if (v48 >= 0) {
                local_108 = 0;
                v49 = (uint64_t)local_1c8;
                v50 = (uint32_t)v48;
                v51 = (uint64_t)&local_108;
                v42 = (uint64_t)local_1c8;
                sub_141fd3110(v49, a3, v50, v51);
                v41 = *(uint128_t *)v42;
                v43 = (uint64_t)&local_1c8[24];
                goto L_b51;
            }
        }
    L_145430c66:
        if ((uint8_t)sub_143859f00(a2, a3, *(uint64_u *)&local_214[4], local_208, local_214, a4, 0) == 0) {
            return;
        }
        v52 = *(uint32_u *)local_214;
        if (v52 == -1) {
            local_128 = *(uint128_t *)&local_208[48];
            sub_14096b6e0(a1, a3, &local_128, 1);
            return;
        }
        local_118 = 0;
        sub_141028f90(a1, a3, v52, &local_118);
        return;
    }
    if (((uint8_t)v34 & (uint8_t)sub_145430cf0(a3, 23)) == 1) {
        v53 = (struct s_145430620_39 *)sub_144eb3780(a3->f0x9c_32);
        if (v53 == NULL) {
            v54 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a3->f0x20_64 + 248) + 256);
            v55 = 0xffffffff;
        } else {
            v56 = (void *)sub_144db62a0(v53->f0x8_64);
            v54 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a3->f0x20_64 + 248) + 256);
            if (v56 == NULL) {
                v55 = 0xffffffff;
            } else {
                v55 = sub_140970550(v56, (uint32_t)(int8_t)v53->f0x40_8);
            }
        }
        if ((int16_t)v54 < 0) {
            if ((int32_t)v55 < 0) {
                return;
            }
            v57 = (uint64_t)local_148;
            v58 = (uint32_t)v55;
        } else {
            v57 = (uint64_t)local_138;
            v58 = v54;
        }
    } else {
        if ((uint8_t)sub_145430cf0(a3, 35) == 0) {
            return;
        }
        v59 = (struct s_145430620_41 *)sub_144eb3780(a3->f0x9c_32);
        if (v59 == NULL) {
            v60 = 0xffffffff;
        } else {
            v60 = (uint32_t)(int8_t)v59->f0x40_8;
        }
        v61 = sub_1450e1670(a3, v60, 13);
        v62 = (struct s_145430620_42 *)sub_14096f9f0(a3, (uint32_t)v61);
        if (v62 == NULL) {
            return;
        }
        v63 = *(uint32_u *)(v62->f0x8_64 + 48);
        if (v63 < 0) {
            return;
        }
        v57 = (uint64_t)local_158;
        v58 = (uint32_t)v63;
    }
    *(uint128_t *)v57 = 0;
    sub_141fd3110(local_208, a3, v58, v57);
    v41 = *(uint128_t *)local_208;
    v42 = (uint64_t)local_208;
    v43 = (uint64_t)&local_208[24];
L_b51:
    *(uint128_t *)a1 = v41;
    a1->f0xd_64 = *(uint64_u *)(v42 + 13);
    sub_1453c60b0(v33, v43);
    a1->f0x30_64 = *(uint64_u *)(v43 + 24);
    return;
}

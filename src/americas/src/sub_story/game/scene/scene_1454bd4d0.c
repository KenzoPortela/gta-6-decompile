#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1454bd4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14005aef0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/network/network_140d5c0f0.h"
#include "americas/src/sub_story/game/network/network_140d5c120.h"
#include "americas/src/sub_story/game/network/network_140d5c160.h"
#include "americas/src/sub_story/game/network/network_140d5c1b0.h"
#include "americas/src/sub_story/game/network/network_140d5c350.h"
#include "americas/src/sub_story/game/audio/audio_142424670.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144da3250.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1454bd4d0(struct s_1454bd4d0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1454bd4d0_32 *v1;
    float v2, v7, v8, v46, v47, v48, v49, v53, v54, v55;
    struct s_144e40a00_0 *v3;
    uint128_t v4, v5, v6, v38, v40, v41, v42, v43, v44, v45, v50, v51, v52;
    uint64_t v9, v10, v20, v21, v34, v35, v36;
    void *v11, *v31, *v32, *v37, *v39, *v57;
    uint8_t v12, v13, v14, v15, v16, v17, v18;
    struct s_1454bd4d0_33 *v19;
    uint32_t v22, v23, v24, v25, v28, v30, v33, v56, v58;
    uint16_t v26, v27;
    struct s_1454bd4d0_34 *v29;
    uint8_t local_158[16];
    uint64_t local_148;
    uint8_t local_140[20];
    uint8_t local_128[32];
    uint32_t local_108;
    uint8_t local_e0[32];
    uint32_t local_c0;
    uint8_t local_bc[4];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = (struct s_1454bd4d0_32 *)sub_144da3250(a1->f0x40_64);
    if (v1 == NULL) {
        return;
    }
    sub_144dece10(local_bc, v1);
    if (v1->f0x30_8 != 3) {
        v2 = 0.0f;
    } else {
        v3 = (struct s_144e40a00_0 *)sub_144e63d10(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0.0f;
        } else {
            sub_144e40a00(v3, local_128);
            v4 = *(uint128_t *)local_128;
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            v2 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7));
        }
    }
    v9 = sub_144d9fa40(v1->f0x9c_32);
    if (v9 == 0) {
        return;
    }
    v10 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v11 = (void *)(v9 + v10);
    v12 = *(uint8_t *)(v11 + 24);
    if (v12 == 30) {
        v13 = *(uint8_t *)(v11 + 25);
        if (v13 != 30) {
            v14 = v13;
        } else {
            v15 = *(uint8_t *)(v11 + 26);
            if (v15 != 30) {
                v14 = v15;
            } else {
                v16 = *(uint8_t *)(v11 + 27);
                if (v16 != 30) {
                    v14 = v16;
                } else {
                    v17 = *(uint8_t *)(v11 + 28);
                    if (v17 != 30) {
                        v14 = v17;
                    } else {
                        v18 = *(uint8_t *)(v11 + 29);
                        if (v18 == 30) {
                            return;
                        }
                        v14 = v18;
                    }
                }
            }
        }
    } else {
        v14 = v12;
    }
    v19 = *(ptr_u *)(v9 + ((uint64_t)v14 << 3) + 160);
    if (v19 == NULL) {
        return;
    }
    v20 = sub_140d5c350(v19->f0x8_64);
    v21 = ((uint64_t)(uint32_t)v20 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v22 = a1->f0x1394_32;
    local_148 = (uint64_t)a1 + 5016;
    local_c0 = v22;
    sub_140d5c0f0(local_140, local_158 - v21, (uint32_t)v20);
    *(ptr_u *)local_128 = local_e0;
    *(ptr_u *)&local_128[8] = (void *)sub_142424670;
    *(ptr_u *)&local_158[8] = &local_108;
    *(ptr_u *)&local_128[16] = (void *)sub_1401167b0;
    *(uint64_u *)local_158 = 4;
    *(ptr_u *)local_e0 = local_158;
    *(ptr_u *)&local_128[24] = (void *)sub_140004380;
    sub_14005aef0(v19->f0x8_64, 255, local_128);
    *(ptr_u *)local_e0 = local_158;
    *(ptr_u *)&local_e0[8] = &local_c0;
    *(ptr_u *)&local_e0[16] = &local_148;
    *(ptr_u *)&local_e0[24] = local_140;
    sub_140d5c1b0(local_e0, 0xbfffe9f1);
    v23 = *(uint32_u *)&local_140[16];
    if (v23 == 0) {
        sub_140d5c1b0(local_e0, 0x89ddc1f5);
        v24 = *(uint32_u *)&local_140[16];
        if (v24 == 0) {
            return;
        }
        v25 = v24;
    } else {
        v25 = v23;
    }
    v26 = *(uint16_u *)local_bc;
    v27 = *(uint16_u *)&local_bc[2];
    v28 = 0;
    do {
        local_108 = 0;
        sub_140d5c120(local_140, local_e0, v28, &local_108);
        v29 = (struct s_1454bd4d0_34 *)sub_140d5c160(a1, local_108);
        if (v29 == NULL) goto continue_b24;
        if (*(uint8_t *)(v29->f0x110_64 + 24) != 0) {
            if ((uint8_t)sub_144d9d7a0(v26, v27) != 0) goto continue_b24;
        }
        v29->f0x12c_8 = 1;
        v30 = *(uint32_u *)&local_e0[8];
        if (v30 == 0) goto continue_b24;
        v31 = *(ptr_u *)local_e0;
        v32 = (void *)v29 + 16;
        v33 = v29->f0x4_32;
        v34 = 0;
        v35 = 16;
        do {
            v36 = v33;
            if (v34 < v36) {
                v37 = v31 + v35;
                v38 = *(uint128_t *)v37;
                v39 = (void *)v29 + (v35 << 1);
                v40 = *(uint128_t *)(v39 + 16);
                v41 = v_shuffle32x4(v_fmul32x4(v40, v38), 0, 0, 1, 2, 7);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)))) {
                    v43 = v_fsub32x4(v40, v38);
                    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
                    v47 = as_f32(rsqrtss(as_u32(v46)));
                    v48 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v46) & as_u32(f32_fma(f32_fma(-0.5f, v47 * v47 * v46, 0.5f), v47, v47) * v46));
                    v49 = f32_max_x86(as_f32(as_u32(v48) ^ 0x80000000), v48);
                } else {
                    v49 = 0.0f;
                }
                *(float_u *)(v39 + 36) = v49;
                v50 = *(uint128_t *)v37;
                v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
                v54 = as_f32(rsqrtss(as_u32(v53)));
                v55 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v53) & as_u32(f32_fma(f32_fma(-0.5f, v54 * v54 * v53, 0.5f), v54, v54) * v53)) - v2;
                *(float_u *)(v39 + 40) = f32_max_x86(as_f32(as_u32(v55) ^ 0x80000000), v55);
                *(v256_u *)v39 = *(v256_u *)(v37 - 16);
            } else if (v33 != v29->f0x0_32) {
                v56 = v33 + 1;
                *(v256_u *)local_128 = *(v256_u *)(v31 + v35 - 16);
                v29->f0x4_32 = v56;
                v57 = v32 + (v36 << 6);
                *(uint128_t *)v57 = 0;
                *(v256_u *)(v57 + 16) = *(v256_u *)local_128;
                *(uint64_u *)(v57 + 48) = 0x4cbebc20;
                *(uint32_u *)(v57 + 56) = 0;
                v33 = v56;
            }
            v34 = v34 + 1;
            v35 = v35 + 32;
        } while (v30 != v34);
    continue_b24:
        v58 = v28 + 1;
        v28 = v58;
    } while (v28 != v25);
    return;
}

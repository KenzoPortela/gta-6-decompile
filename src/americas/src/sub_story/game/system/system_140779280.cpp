#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140779280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/task/ai_140060170.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/streaming/streaming_140606b60.h"
#include "americas/src/sub_story/game/scene/scene_140638690.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a15b0.h"
#include "americas/src/sub_story/game/network/network_1416e7ca0.h"
#include "americas/src/sub_story/game/system/system_141c716b0.h"
#include "americas/src/sub_story/game/system/system_141c716f0.h"
#include "americas/src/sub_story/game/physics/physics_14210f750.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/system/system_14339c6c0.h"
#include "americas/src/sub_story/game/system/system_14339c830.h"
#include "americas/src/sub_story/game/renderer/renderer_144768280.h"
#include "americas/src/sub_story/game/system/system_144769740.h"
#include "americas/src/sub_story/game/renderer/renderer_14476cc30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144f680e0.h"
#include "americas/src/sub_story/game/scene/scene_144f80f00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd2940.h"
#include "americas/src/sub_story/game/system/system_145030dd0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/scene/scene_14509f620.h"
#include "americas/src/sub_story/game/scene/scene_14509fb10.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/script/script_145171220.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/audio/audio_1451d95b0.h"
#include "americas/src/sub_story/game/system/system_1451f9a80.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/scene/scene_14534fd20.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_145ef7db0.h"

void sub_140779280(uint64_t a1, struct s_140779280_1 *a2)
{
    struct s_140779280_33 *v1;

    v1 = ((struct class_1462e6510 *)(*(ptr_u *)(a2->f0xb0_64 + 72)));
    if ((uint8_t)sub_1451d95b0(v1) != 0) {
        return;
    }
    sub_1407792d0(v1->f0x9c_32);
    sub_140779600(a2); return;
}

void sub_1407792d0(uint32_t a1)
{
    if ((uint8_t)sub_144f680e0(a1) == 0) {
        return;
    }
    sub_140779da0(((struct s_140779da0_0 *)(sub_1453c0100(a1)))); return;
}

void sub_140779300(struct s_140779300_0 *a1, void *a2, uint128_t a3)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v18, v19;
    float v13;
    uint8_t v14;
    uint64_t v16, v17, v22, v23, v24, v27;
    uint32_t v20, v21, v25, v26;
    uint8_t local_c8[12];
    uint8_t local_b8[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_38 = xmm8;
    local_48 = xmm7;
    local_58 = xmm6;
    VCALL(a1, 2)(a1, a3);
    if ((a1->f0x1bc_8 & 0x10) != 0) {
        v1 = (uint32_t)a3;
        local_a8 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
        local_98 = *(uint128_t *)a2;
        sub_14476cc30(a1, &local_98, &local_a8);
        sub_141c716f0(a1);
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 240);
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 256);
        v4 = *(uint128_t *)&g_149e44ed0;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 14))(a1)   != 2) {
            v5 = v_fadd32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v6 = v_fadd32x4(v2, u128(0xbf000000bf000000, 0xbf000000bf000000));
            v7 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v5, v6), v4);
            v8 = v_fmul32x4(v_fsub32x4(v5, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v14 = (a1->f0x1b8_8 == 0) & a1->f0x1bc_8;
            if ((!(v13 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) | v14) == 0) {
                if (!(9.0f > v13)) {
                    a1->f0x184_32 = 0;
                    v15 = *(uint128_t *)a2;
                    v16 = (uint64_t)local_68;
                    v17 = 0;
                    goto L_b14;
                }
            } else if (v14 == 0) {
                a1->f0x184_32 = 0;
                v15 = *(uint128_t *)a2;
                v16 = (uint64_t)local_68;
                v17 = 0;
                goto L_b14;
            }
        } else {
            if ((a1->f0x1bc_8 & 1) == 0) {
                a1->f0x184_32 = 0;
                v15 = *(uint128_t *)a2;
                v16 = (uint64_t)local_68;
                v17 = 0;
                goto L_b14;
            }
            if (a1->f0x1b8_8 != 0) {
                a1->f0x184_32 = 0;
                v15 = *(uint128_t *)a2;
                v16 = (uint64_t)local_68;
                v17 = 0;
                goto L_b14;
            }
        }
        if (*(uint64_u *)(a1->f0xb0_64 + 256) == 0) {
            a1->f0x184_32 = 0;
            v15 = *(uint128_t *)a2;
            v16 = (uint64_t)local_68;
            v17 = 0;
        } else {
            sub_14517fa40(a1);
            v18 = *(uint128_t *)(((char *)((void *)a1)) + 272);
            v19 = v_fadd32x4(v18, v18);
            if (50.0f >= f32_max_x86(f32_max_x86(as_f32((uint32_t)v19), as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v19, v19, 2, 2, 6, 6))) - a1->f0xa0_f32) {
                sub_144769740(a1);
                v20 = a1->f0x34_32;
                v21 = v20 & 0xff;
                if (v21 == 0) {
                    v22 = 0;
                    v23 = (uint64_t)local_c8;
                } else {
                    v24 = (uint32_t)(uint8_t)v20 << 4;
                    __chkstk();
                    v22 = (uint64_t)local_c8 - v24;
                    v23 = v22;
                }
                v25 = a1->f0x14_32;
                v26 = v25 & 0xff;
                if (v26 != 0) {
                    v27 = (uint32_t)(((uint64_t)(uint8_t)v25 << 3) + 15) & 0xfffffff0;
                    __chkstk();
                    v23 = v23 - v27;
                }
                __chkstk();
                v17 = v23 - 48;
                *(uint64_u *)local_c8 = __clobbered_r10;
                *(uint32_u *)&local_c8[8] = v26;
                *(uint64_u *)local_b8 = v22;
                *(uint32_u *)&local_b8[8] = v21;
                sub_145030dd0(((struct s_1412da9b0_32 *)(v17)), a1, ((struct s_140004ce0_1 *)(local_b8)), ((struct s_140004ce0_1 *)(local_c8)));
                v15 = *(uint128_t *)a2;
                v16 = (uint64_t)local_78;
            } else {
                sub_141c716b0(a1);
                a1->f0x184_32 = 0;
                v15 = *(uint128_t *)a2;
                v16 = (uint64_t)local_68;
                v17 = 0;
            }
        }
    L_b14:
        *(uint128_t *)v16 = v15;
        sub_14507cd50(a1, ((void *)(v16)), ((struct s_14002dec0_2 *)(v17)));
        a1->f0x1bd_8 = a1->f0x1bd_8 & 0xfd;
    } else {
        sub_141c716f0(a1);
        sub_14210f750(a1);
    }
    local_88 = *(uint128_t *)a2;
    VCALL(a1, 3)(a1, &local_88);
    sub_144768280(((uint64_t)(a1)));
    VCALL(a1, 11)(a1);
    return;
}

void sub_140779600(struct s_140779600_0 *a1)
{
    uint64_t r15;
    uint64_t r14;
    float v1, v32, v33, v55, v56;
    bool v2;
    uint64_t v3, v4, v8, v9, v10;
    uint8_t v5, v6, v11, v12;
    void *v7, *v13, *v14, *v16, *v35, *v36, *v38;
    uint128_t v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v34, v37,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v57, v58;
    uint128_t local_108;
    uint8_t local_f0[8];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    sub_140779a10(((struct s_140779a10_0 *)(sub_1453c0100(*(uint32_u *)(*(uint64_u *)(a1->f0xb0_64 + 72) + 156)))));
    v1 = a1->f0xd0_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (!f32_lessgreater(v1, 0.0f) && !v2) {
        return;
    }
    v3 = (r15 & 0xffffffffffffff00) | 255;
    v4 = (r14 & 0xffffffffffffff00) | 255;
    v5 = a1->f0x14_32;
    v6 = v5 - 1;
    if (v5 != 0) {
        v7 = (void *)(a1->f0x18_64 + 72);
        v8 = 0;
        do {
            if ((uint8_t)v3 == 255) {
                if (!(*(float_u *)v7 > 0.0f)) {
                    v3 = (v3 & 0xffffffffffffff00) | 255;
                } else {
                    v3 = (uint32_t)v8;
                }
            }
            if ((uint8_t)v4 != 255) goto continue_b13;
            if (!(*(float_u *)(((char *)(v7)) - 4) > 0.0f)) {
                v4 = (v4 & 0xffffffffffffff00) | 255;
            } else {
                v4 = (uint32_t)v8;
            }
        continue_b13:
            v8 = v8 + 1;
            v7 = ((char *)(v7)) + 80;
        } while (v5 != v8);
        if (v6 <= 1) goto L_b6;
    }
    v9 = 80;
    v10 = (uint64_t)v6 - 1;
    do {
        local_108 = *(uint128_t *)(a1->f0x18_64 + v9);
        sub_14534fd20(&local_108, local_f0);
        v9 = v9 + 80;
        v10 = v10 - 1;
    } while (v10 != 0);
L_b6:
    v11 = v3 - 1;
    if (v11 > 253) {
        v12 = v4 - 1;
        if (v12 <= 253) {
            v13 = (void *)a1->f0x18_64;
            v14 = ((char *)(v13)) + ((uint32_t)((uint64_t)v12 * 5) << 4);
            v15 = *(uint128_t *)v14;
            v16 = ((char *)(v13)) + ((uint32_t)((uint64_t)(uint8_t)v4 * 5) << 4);
            v17 = *(uint128_t *)v16;
            v18 = *(uint32_u *)(((char *)(v14)) + 68);
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = *(uint128_t *)(((char *)(v16)) + 16);
            v21 = v_fsub32x4(v17, v15);
            v22 = (uint128_t)as_u32(*(float_u *)(((char *)(v16)) + 68) - as_f32((uint32_t)v19));
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v28 = rcpps(v23);
            local_d8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v21), 0x3f800000);
            v29 = v_fsub32x4(v20, v17);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            local_e8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v28, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v28, v_fneg32x4(v28)), v_fmul32x4(v21, v19), v15);
            v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
            v33 = as_f32(rsqrtss(as_u32(v32)));
            v34 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v32), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32), 0, 32);
            sub_14339c830(&local_e8, &local_d8, insert128(v34, as_u32(as_f32((uint32_t)v34) / *(float_u *)&g_14abbef4c), 0, 32));
        }
    } else {
        v35 = (void *)a1->f0x18_64;
        v36 = ((char *)(v35)) + ((uint32_t)((uint64_t)v11 * 5) << 4);
        v37 = *(uint128_t *)v36;
        v38 = ((char *)(v35)) + ((uint32_t)((uint64_t)(uint8_t)v3 * 5) << 4);
        v39 = *(uint128_t *)v38;
        v40 = *(uint32_u *)(((char *)(v36)) + 72);
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = v_fsub32x4(v39, v37);
        v43 = (uint128_t)as_u32(*(float_u *)(((char *)(v38)) + 72) - as_f32((uint32_t)v41));
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = rsqrtps(v47);
        v49 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v47), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v42), 0x3f800000);
        v50 = v_fsub32x4(*(uint128_t *)(((char *)(v38)) + 16), v39);
        v51 = rcpps(v44);
        v52 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v51, v44, u128(0xbf800000bf800000, 0xbf800000bf800000)), v51, v_fneg32x4(v51)), v_fmul32x4(v42, v41), v37);
        v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
        v56 = as_f32(rsqrtss(as_u32(v55)));
        v57 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v55), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v56 * v56 * v55, -0.5f, 0.5f), v56, v56) * v55), 0, 32);
        v58 = insert128(v57, as_u32(as_f32((uint32_t)v57) / *(float_u *)&g_14abbef4c), 0, 32);
        if ((uint8_t)v4 == 255) {
            local_98 = v49;
            local_a8 = v54;
            sub_14339c6c0(&local_a8, &local_98, v58);
        }
        local_b8 = v49;
        local_c8 = v54;
        sub_14339c9a0(a1, &local_c8, &local_b8, v58);
    }
    return;
}

void sub_140779a10(struct s_140779a10_0 *a1)
{
    float v1, v4, v6, v12;
    struct s_140779a10_32 *v2;
    void *v3, *v11;
    uint32_t v5, v9;
    uint8_t v7;
    struct s_140779a10_33 *v8;
    struct s_140779a10_34 *v10;
    uint128_t v13, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint64_t v14, v16;
    int32_t v15, v32;
    uint8_t local_119;
    uint8_t local_118[48];
    uint128_t local_e8;
    uint8_t local_d0[24];

    v1 = a1->f0x34_f32;
    v2 = (struct s_140779a10_32 *)a1->f0x18_64;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 > 0.0f) {
        v4 = v1 - *(float_u *)&g_14abbef4c;
        a1->f0x34_f32 = v4;
        if (0.0f >= v4) {
            a1->f0x34_32 = 0;
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v3))->class_14633e180__vf79_off1();
        }
    }
    v5 = v2->f0x25c_32;
    if (v5 == 0) {
        return;
    }
    if ((uint8_t)sub_1451f9a80(*(uint32_u *)(((char *)(v3)) + 156)) != 0) {
        return;
    }
    v6 = v2->f0xa0_f32;
    if (v6 == 0.0f) {
        return;
    }
    v7 = *(uint8_t *)(((char *)(v3)) + 48);
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
    v9 = (uint32_t)(((uint64_t)v3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_d0 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_d0[20] = 0;
    *(uint128_u *)&local_d0[4] = 0;
    v10 = (struct s_140779a10_34 *)sub_140058310(((struct s_140001830_35 *)(local_d0)), v5, &local_119, 0, 0, 0);
    if (v10 == NULL) {
        return;
    }
    v10->f0x42b_8 = 1;
    local_e8 = *(uint128_t *)v2->f0x18_64;
    sub_140d507d0(v10, &local_e8);
    v11 = ((char *)((void *)v10)) + 768;
    *(uint128_t *)v11 = v_shuffle32x4(v_fmul32x4(v_sitof32x4(v_zext8to32x4(v2->f0x260_32)), u128(0x3b8080813b808081, 0x3b8080813b808081)), *(uint128_u *)v11, 0, 1, 2, 7);
    v12 = v2->f0x268_f32;
    v10->f0x35c_32 = ~(uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f) & insert128(0x42480000, as_u32(f32_min_x86(50.0f, v12)), 0, 32);
    if (v2->f0x14_8 >= 3) {
        v13 = v2->f0x264_32;
        v14 = 160;
        v15 = 1;
        do {
            v16 = v2->f0x18_64 + v14;
            v17 = *(uint128_t *)(v16 - 80);
            v18 = v_fsub32x4(*(uint128_t *)v16, v17);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
            v24 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v26 = 0x3f800000;
            } else {
                v26 = u128(0x3f800000, 0x0);
            }
            v27 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
            v28 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
            v29 = v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v27));
            v30 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v29, v29, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 1, 2, 4, 7), v28)), v17);
            v31 = v_fmul32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v23);
            *(uint128_t *)local_118 = v_fsub32x4(v30, v31);
            *(uint128_t *)&local_118[16] = v_fadd32x4(v30, v31);
            *(uint128_t *)&local_118[32] = v_fmuladd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v29, v30);
            sub_1408c3170(v10, local_118);
            v32 = v15 + 1;
            v14 = v14 + 80;
            v15 = v32;
        } while ((int32_t)((uint32_t)v2->f0x14_8 - 1) > v15);
    }
    if (local_119 != 0) {
        sub_140b6c9d0(v10);
    }
    return;
}

void sub_140779da0(struct s_140779da0_0 *a1)
{
    uint128_t xmm10;
    struct s_140779da0_32 *v1;
    struct s_140779da0_33 *v2;
    struct s_140779da0_34 *v3;
    bool v4, v7, v160, v172;
    uint8_t v5, v19, v26, v52, v53, v131, v165, v166;
    float v6, v20, v35, v55, v56, v63, v64, v98, v100, v101, v134, v140, v148, v176, v183;
    uint128_t v8, v9, v13, v16, v17, v18, v25, v27, v28, v30, v31, v32, v33, v34, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v90, v91,
        v92, v93, v94, v95, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v125, v126, v130, v136, v137, v177, v191;
    uint32_t v10, v12, v54, v57, v60, v96, v133, v141, v142, v147, v154, v158, v159, v170, v171, v174,
        v178, v179, v181, v185, v186, v187, v188, v189, v193, v198, v207;
    uint64_t v11, v15, v22, v23, v29, v58, v61, v62, v97, v99, v144, v145, v150, v153, v163, v175, v180,
        v184, v194, v202, v203;
    struct s_140779da0_35 *v14;
    void *v21, *v24, *v59, *v124, *v127, *v128, *v129, *v138, *v143, *v151, *v162, *v190, *v195, *v199,
        *v204, *v206;
    struct s_140779da0_36 *v89;
    struct s_140779da0_37 *v132;
    struct s_140779da0_38 *v135;
    struct s_140779da0_39 *v139;
    struct s_140779da0_40 *v146;
    struct s_140779da0_42 *v149;
    uint16_t v152, v164;
    struct s_140779da0_43 *v155, *v156, *v157, *v161;
    struct s_140779da0_44 *v167, *v168, *v169, *v173;
    struct s_140779da0_45 *v182;
    struct s_140779da0_47 *v192;
    struct s_140779da0_49 *v196;
    struct s_140779da0_50 *v197;
    struct s_140779da0_51 *v200;
    struct s_140779da0_52 *v201;
    struct s_140779da0_53 *v205;
    uint8_t local_250[8];
    uint32_t local_248;
    uint32_t local_244;
    uint64_t local_240;
    uint8_t local_238[16];
    uint32_t local_224;
    uint8_t local_220[40];
    uint8_t local_1f8[192];
    uint8_t local_138[29];
    uint128_t local_f8;

    v1 = (struct s_140779da0_32 *)a1->f0x18_64;
    if (sub_140060170(v1->f0x25c_32) == 0) {
        return;
    }
    v2 = (struct s_140779da0_33 *)sub_1416e83f0();
    v3 = (struct s_140779da0_34 *)sub_1416e8400(((struct s_140057970_32 *)(v2->f0x8_64)), v2->f0x10_16, v1->f0x270_32);
    v4 = v3 == NULL;
    if (v4) {
        v5 = 0;
    } else {
        v5 = v3->f0x0_8;
    }
    v6 = v1->f0xa0_f32;
    if (v6 != 0.0f) {
        if ((v1->f0x2a2_8 & 0x20) == 0) {
            v7 = v5 == 0;
            if (v7) {
                v8 = 0;
            } else {
                v9 = v3->f0x4_32;
                v8 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            }
            v10 = v1->f0x26c_32;
            if (v10 != -1) {
                v11 = v10;
            } else {
                v11 = v1->f0x14_8 - (uint32_t)v1->f0x44_8;
            }
            if (v4) {
                v12 = 0;
            } else {
                v12 = v3->f0x100_32;
            }
            *(uint32_u *)local_250 = v12;
            v13 = *(uint128_t *)(((char *)((void *)v1)) + 256);
            v14 = (struct s_140779da0_35 *)v1->f0x220_64;
            local_240 = (uint64_t)v3;
            if (v14 == NULL) {
                v15 = 0;
            } else {
                v15 = *(uint32_u *)v14->f0x20_64;
            }
            v16 = v_fadd32x4(v13, *(uint128_u *)(((char *)((void *)v1)) + 240));
            v17 = v1->f0x264_32;
            local_248 = v1->f0x260_32;
            sub_144e523e0(local_220, v15);
            v18 = sinf((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f);
            if ((int32_t)v11 < 1) {
                return;
            }
            v19 = v1->f0x14_8;
            *(uint128_t *)local_238 = v_fmul32x4(v16, u128(0x3f0000003f000000, 0x3f0000003f000000));
            if (v19 < 4) {
                v20 = v6;
            } else {
                v21 = (void *)v1->f0x18_64;
                v22 = (uint64_t)((uint32_t)v19 - 1) * 80 - 160;
                v23 = 0;
                v20 = v6;
                do {
                    v24 = ((char *)(v21)) + v23;
                    if (*(uint8_t *)(((char *)(v24)) + 224) != 0 || *(uint8_t *)(((char *)(v24)) + 144) == 1) {
                        v20 = v20 - *(float_u *)(((char *)(v24)) + 236) + *(float_u *)(((char *)(v24)) + 156);
                    }
                    v23 = v23 + 80;
                } while (v22 != v23);
            }
            local_f8 = *(uint128_t *)local_238;
            VCALL(v1, 6)(v1, local_1f8, &local_f8);
            if (v7) {
                v25 = 0;
            } else {
                v25 = *(uint128_t *)(local_240 + 96);
            }
            v26 = v1->f0x14_32;
            if ((v26 & 0xfe) == 0) {
                v27 = 0;
            } else {
                v28 = *(uint128_t *)local_1f8;
                v29 = *(uint64_u *)local_220;
                v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = rsqrtps(v32);
                v34 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33);
                v35 = v20 / (float)(int32_t)(v11 + 1);
                *(uint128_t *)&local_1f8[64] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v32), v_fmul32x4(v34, v28), 0x3f800000);
                v36 = v_shuffle32x4(v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25, 0, 1, 2, 7);
                v37 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
                v38 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
                *(uint128_t *)&local_1f8[96] = v36;
                v39 = v_fneg32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7));
                v40 = v_fmuladd32x4(v39, v_shuffle32x4(u128(0x8000000080000000, 0x8000000080000000), v37, -1, 4, -1, -1), v_fmul32x4(v38, v_shuffle32x4(0, v37, 4, 1, 2, 3)));
                v41 = v_fadd32x4(v40, v40);
                v42 = v_shuffle32x4(v25, v25, 3, 3, 7, 7);
                v43 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
                *(uint128_t *)&local_1f8[80] = v_fadd32x4(v_fmuladd32x4(v42, v41, v_shuffle32x4(u128(0x8000000080000000, 0x8000000080000000), v37, -1, -1, 4, -1)), v_fmuladd32x4(v39, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v38)));
                v44 = v_fadd32x4(v25, v25);
                v45 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
                v46 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
                xmm10 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
                v47 = v_fmuladd32x4(v_fneg32x4(v42), xmm10, v_fmul32x4(v43, v44));
                v48 = v_fmuladd32x4(v45, v44, v_fmul32x4(v46, v42));
                v49 = v_fmuladd32x4(v_fneg32x4(v45), xmm10, v_fneg32x4(v_fmuladd32x4(v46, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v50 = (uint32_t)v49;
                local_224 = as_u32(as_f32(as_u32(as_f32((uint32_t)v34) * as_f32((uint32_t)v32)) & (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v32))) * *(float_u *)local_250);
                *(uint128_t *)&local_220[24] = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v8);
                *(uint128_t *)&local_220[8] = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
                *(uint128_t *)&local_1f8[176] = v_shuffle32x4(v48, v48, 1, 1, 5, 5);
                v51 = (uint32_t)v48;
                *(uint128_t *)&local_1f8[160] = v_shuffle32x4(v47, v47, 2, 2, 6, 6);
                *(uint128_t *)&local_1f8[144] = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                *(uint128_t *)&local_1f8[128] = v_shuffle32x4(v47, v47, 1, 1, 5, 5);
                *(uint128_t *)&local_1f8[112] = v_shuffle32x4(v49, v49, 2, 2, 6, 6);
                *(uint128_t *)&local_1f8[16] = v18;
                *(uint64_u *)&local_1f8[48] = 0x8000000080000000;
                *(uint64_u *)&local_1f8[56] = 0x8000000080000000;
                *(uint128_t *)&local_1f8[32] = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
                local_244 = as_u32(v35);
                v52 = 1;
                v53 = v26;
                v54 = 1;
                v55 = 0.0f;
                v56 = v35;
                v27 = 0;
                v57 = 0;
                do {
                    v58 = v52;
                    v59 = (void *)v1->f0x18_64;
                    v60 = v58 - 1;
                    v61 = ((uint32_t)(v58 * 5) << 4) + (uint64_t)v59;
                    v62 = ((uint32_t)((uint64_t)(uint8_t)v60 * 5) << 4) + (uint64_t)v59;
                    if (v52 != 1 && (uint32_t)v53 - 1 != v54) {
                        if (*(uint8_t *)(v61 + 64) != 0 || *(uint8_t *)(v62 + 64) == 1) {
                            v55 = v55 + *(float_u *)(v61 + 76) - *(float_u *)(v62 + 76);
                            goto L_b44;
                        }
                    }
                    v63 = *(float_u *)(v61 + 76);
                    if (v63 - v55 >= v56) {
                        v64 = *(float_u *)(v62 + 76);
                        v65 = *(uint128_t *)v62;
                        v66 = *(uint128_t *)(v62 + 48);
                        v67 = (uint128_t)as_u32((v55 + v56 - v64) / (v63 - v64));
                        v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
                        v69 = v_fmuladd32x4(v68, v_fsub32x4(*(uint128_t *)(v61 + 48), v66), v66);
                        v70 = v_fsub32x4(*(uint128_t *)v61, v65);
                        v71 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                        v74 = rsqrtps(v73);
                        v75 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000))), v74, v_fneg32x4(v74)), v69);
                        v76 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                        v79 = rsqrtps(v78);
                        v80 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v70);
                        v81 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v78);
                        v82 = v_select32x4(v81, v80, 0x3f800000);
                        v83 = v_select32x4(v81, v80 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x3f800000);
                        v84 = v75 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v84), v83) & v_fcmp_ole32x4(v83, v_fadd32x4(v84, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                            v82 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
                        }
                        v85 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
                        v86 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
                        v87 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
                        v88 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
                        xmm10 = v_fmuladd32x4(v_fneg32x4(v88), v87, v_fmul32x4(v86, v85));
                        v89 = ((struct s_1400720b0_37 *)(*(ptr_u *)(a1->f0x28_64 + ((uint64_t)v57 << 3))));
                        v90 = v_shuffle32x4(v_fmul32x4(xmm10, xmm10), 0, 0, 1, 2, 7);
                        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                        v93 = rsqrtps(v92);
                        v94 = v_fmul32x4(xmm10, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93));
                        if (!(*(float_u *)local_250 > 0.0f)) {
                            v95 = *(uint128_t *)v89;
                        } else {
                            v95 = *(uint128_t *)v89;
                            if ((v1->f0x1bc_8 & 0x10) != 0) {
                                v96 = *(uint128_t *)&local_1f8[32];
                                v97 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                                v98 = f32_fma((float)(int32_t)((uint32_t)v97 & 0x7fffff), 1.0728836e-7f, 0.1f);
                                v99 = (uint64_t)(uint32_t)v97 * 0x5cdcfaa7 + (v97 >> 32);
                                v100 = f32_fma((float)(int32_t)((uint32_t)v99 & 0x7fffff), 8.34465e-8f, 0.05f);
                                v29 = (uint64_t)(uint32_t)v99 * 0x5cdcfaa7 + (v99 >> 32);
                                *(uint64_u *)local_220 = v29;
                                if (((uint8_t)v29 & 1) == 0) {
                                    v101 = as_f32(v96);
                                } else {
                                    v101 = as_f32((uint32_t)*(uint128_t *)&local_1f8[16]);
                                }
                                v102 = v_shuffle32x4(v_fmul32x4(v94, *(uint128_u *)&local_1f8[64]), 0, 0, 1, 2, 7);
                                v103 = (uint128_t)as_u32(f32_fma(v101, v100, v98) * as_f32(local_224));
                                v104 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                                v105 = v_fmuladd32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)), v94), v_shuffle32x4(v103, v103, 0, 0, 0, 0), v75);
                                v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
                                v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                                v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                                v109 = rsqrtps(v108);
                                v110 = *(uint32_u *)&g_14ab5d01c;
                                v111 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v105), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), v95)), v_shuffle32x4(v110, v110, 0, 0, 0, 0), v95);
                                v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                                v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                                v115 = rsqrtps(v114);
                                v75 = v_fmul32x4(v111, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115));
                                v85 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
                                v87 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
                                v116 = v_fmuladd32x4(v87, v88 ^ *(uint128_u *)&local_1f8[48], v_fmul32x4(v86, v85));
                                v117 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
                                v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                                v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                                xmm10 = rsqrtps(v119);
                                v94 = v_fmul32x4(v116, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(xmm10, xmm10), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), xmm10, xmm10));
                            }
                        }
                        v120 = v_fmuladd32x4(v_fneg32x4(v85), v_shuffle32x4(v94, v94, 2, 0, 5, 7), v_fmul32x4(v87, v_shuffle32x4(v94, v94, 1, 2, 4, 7)));
                        v121 = v_fmul32x4(v120, *(uint128_u *)&local_1f8[144]);
                        v122 = v_fmul32x4(v120, *(uint128_u *)&local_220[8]);
                        v123 = v_fsub32x4(v_fmuladd32x4(v75, *(uint128_u *)&local_220[24], v_fmuladd32x4(v70, v68, v65)), *(uint128_u *)local_238);
                        *(uint128_t *)v89 = v_shuffle32x4(v75, v95, 0, 1, 2, 7);
                        v124 = ((char *)((void *)v89)) + 16;
                        v125 = v_fmuladd32x4(v75, *(uint128_u *)&local_1f8[112], v_fmuladd32x4(v94, *(uint128_u *)&local_1f8[128], v121));
                        v126 = v_fmuladd32x4(v75, *(uint128_u *)&local_1f8[160], v_fmuladd32x4(v94, *(uint128_u *)&local_1f8[176], v122));
                        *(uint128_t *)v124 = v_shuffle32x4(v123, *(uint128_u *)v124, 0, 1, 2, 7);
                        v127 = ((char *)((void *)v89)) + 32;
                        *(uint128_t *)v127 = v_shuffle32x4(v125, *(uint128_u *)v127, 0, 1, 2, 7);
                        v128 = ((char *)((void *)v89)) + 48;
                        *(uint128_t *)v128 = v_shuffle32x4(v126, *(uint128_u *)v128, 0, 1, 2, 7);
                        v129 = (void *)v89->f0x48_64;
                        if (v129 != NULL) {
                            v130 = *(uint128_t *)&local_1f8[96];
                            *(uint128_t *)v129 = v_shuffle32x4(*(uint128_t *)&local_1f8[80], *(uint128_u *)v129, 0, 1, 2, 7);
                            *(uint128_t *)(v89->f0x48_64 + 16) = v130;
                        }
                        v52 = v60;
                        v53 = v1->f0x14_8;
                        v57 = v57 + 1;
                        v56 = v56 + as_f32(local_244);
                        v27 = v_fadd32x4(v123, v27);
                    }
                L_b44:
                    v131 = v52 + 1;
                    v52 = v131;
                    if (v131 >= v53) break;
                    v54 = v131;
                } while ((int32_t)v57 < (int32_t)v11);
            }
            v132 = (struct s_140779da0_37 *)local_240;
            if (v132 == NULL) {
                return;
            }
            v133 = a1->f0x24_32;
            if (v133 != 0) {
                if (v132->f0x0_8 == 1 && v132->f0x80_8 == 1) {
                    v134 = (float)(int32_t)v11;
                    v135 = ((struct s_140168500_37 *)(*(ptr_u *)(a1->f0x28_64 + ((uint64_t)(v133 - 1) << 3))));
                    v136 = (uint128_t)as_u32(1.0f / v134);
                    v137 = v_shuffle32x4(v136, v136, 0, 0, 0, 0);
                    v138 = ((char *)((void *)v135)) + 16;
                    *(uint128_t *)v138 = v_shuffle32x4(v_fmuladd32x4(v27, v137, v_fneg32x4(v_shuffle32x4(v137, (uint128_t)v132->f0x84_32, -1, -1, 4, -1))), *(uint128_u *)v138, 0, 1, 2, 7);
                    v139 = (struct s_140779da0_39 *)sub_145162130(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
                    if (v139 == NULL) {
                        v140 = 0.0f;
                    } else {
                        v141 = v139->f0x2c_32;
                        if (v141 == 0) {
                            v142 = 0;
                        } else {
                            v143 = (void *)v139->f0x30_64;
                            v144 = (uint64_t)v141 << 3;
                            v145 = 0;
                            v142 = 0;
                            do {
                                v146 = ((struct s_140075fa0_32 *)(*(ptr_u *)(((char *)(v143)) + v145)));
                                if ((uint64_t)v135 != v146->f0xe0_64) {
                                    v142 = v142 + ((uint8_t)sub_14509fb10(((struct s_14006aa70_0 *)(v146))) ^ 1);
                                }
                                v145 = v145 + 8;
                            } while (v144 != v145);
                        }
                        v140 = (float)(int64_t)(uint64_t)v142;
                    }
                    v135->f0x2c_f32 = v140 * *(float_u *)(local_240 + 144) / v134;
                }
            }
            v147 = v1->f0x274_32;
            if (v147 == 0) {
                return;
            }
            v148 = v1->f0x278_f32;
            v149 = (struct s_140779da0_42 *)sub_1413a1600(((struct s_140001550_33 *)(sub_142e7d000())), v147);
            if (v149 == NULL) {
                return;
            }
            v150 = v149->f0x18_64;
            v151 = (void *)v149->f0x20_64;
            v152 = v149->f0x3a_16;
            *(uint32_u *)local_250 = v149->f0x38_16;
            v153 = ((uint64_t)(sub_144fd2940(v150, v151)));
            *(uint64_u *)local_238 = v153;
            if (v153 == 0) {
                return;
            }
            if (v149->f0x3f_8 != 28) {
                return;
            }
            v154 = ((uint32_t)v152 << 16) + *(uint32_u *)local_250;
            sub_140004b40(((struct s_140004b40_0 *)(&g_149251600)));
            v155 = ((struct s_140779da0_43 *)(*(ptr_u *)&g_1492515f0));
            v156 = (struct s_140779da0_43 *)v155->f0x8_64;
            if (v156->f0x19_8 != 0) {
                v157 = v155;
                v158 = 0;
            } else {
                v157 = v155;
                for (;;) {
                    v159 = v156->f0x20_32;
                    v160 = v159 >= v154;
                    v157 = v160 ? v156 : v157;
                    v161 = ((struct s_140779da0_43 *)(*(ptr_u *)(((char *)((void *)v156)) + ((uint32_t)(v159 < v154) << 4))));
                    if (v161->f0x19_8 == 0) {
                        v156 = v161;
                    } else {
                        break;
                    }
                }
                v158 = v160;
            }
            if (v157->f0x19_8 != 0 || v154 < v157->f0x20_32) {
                if (*(uint64_u *)&g_1492515f8 == 0x555555555555555) {
                    sub_1422158b0();
                    __trap("bp");
                }
                v157 = (struct s_140779da0_43 *)sub_144f97130(48);
                v157->f0x20_32 = v154;
                v157->f0x28_64 = 0;
                v157->f0x0_64 = (uint64_t)v155;
                v157->f0x8_64 = (uint64_t)v155;
                v157->f0x10_64 = (uint64_t)v155;
                v157->f0x18_16 = 0;
                sub_145ef7db0(v156, v158, v157);
            }
            v162 = (void *)v157->f0x28_64;
            if (v162 == NULL) {
                v163 = v149->f0x38_64;
                *(uint64_u *)&local_138[6] = v149->f0x3e_64;
                *(uint64_u *)local_138 = v163;
                *(uint8_t *)&local_138[14] = v149->f0x10_8 & 3;
                *(uint64_u *)&local_138[16] = 0;
                v164 = v149->f0xe_16;
                *(uint32_u *)&local_138[24] = v164;
                v165 = 1;
                v166 = v149->f0x3f_8;
                if (v166 <= 55) {
                    if (((uint64_t)0x80010000100000 >> ((uint64_t)v166 & 0x3f)) & 1) goto L_b76;
                }
                if (v166 != 118) {
                    v165 = (v166 == 20) << 1;
                }
            L_b76:
                *(uint8_t *)&local_138[28] = v165;
                v162 = (void *)sub_140979bc0(((struct s_14025e1e0_0 *)(local_138)));
                v167 = ((struct s_140779da0_43 *)(*(ptr_u *)&g_1492515f0));
                v168 = (struct s_140779da0_44 *)v167->f0x8_64;
                if (v168->f0x19_8 != 0) {
                    v169 = v167;
                    v170 = 0;
                } else {
                    v169 = v167;
                    for (;;) {
                        v171 = v168->f0x20_32;
                        v172 = v171 >= v154;
                        v169 = v172 ? v168 : v169;
                        v173 = ((struct s_140779da0_43 *)(*(ptr_u *)(((char *)((void *)v168)) + ((uint32_t)(v171 < v154) << 4))));
                        if (v173->f0x19_8 == 0) {
                            v168 = v173;
                        } else {
                            break;
                        }
                    }
                    v170 = v172;
                }
                if (v169->f0x19_8 != 0 || v154 < v169->f0x20_32) {
                    if (*(uint64_u *)&g_1492515f8 == 0x555555555555555) {
                        sub_1422158b0();
                        __trap("bp");
                    }
                    v169 = (struct s_140779da0_44 *)sub_144f97130(48);
                    v169->f0x20_32 = v154;
                    v169->f0x28_64 = 0;
                    v169->f0x0_64 = (uint64_t)v167;
                    v169->f0x8_64 = (uint64_t)v167;
                    v169->f0x10_64 = (uint64_t)v167;
                    v169->f0x18_16 = 0;
                    sub_145ef7db0(v168, v170, v169);
                }
                v169->f0x28_64 = (uint64_t)v162;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149251600)));
            v174 = a1->f0x24_32;
            local_244 = f32_to_i32_trunc(v148 * 0.001f * (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40) % v152;
            if (v174 == 0) {
                v175 = 0xffffffff;
                v176 = 0.0f;
                v177 = 0;
            } else {
                v178 = local_248;
                *(uint32_u *)&local_220[24] = v178 >> 24;
                v179 = (v178 >> 8) & 0xff;
                *(uint32_u *)&local_220[8] = (v178 >> 16) & 0xff;
                local_248 = v178 & 0xff;
                v180 = 0;
                v181 = 0;
                v177 = 0;
                do {
                    v182 = ((struct s_140036d30_32 *)(*(ptr_u *)(a1->f0x28_64 + (v180 << 3))));
                    v183 = as_f32((uint32_t)sub_14509f620(0, 0, ((struct s_14011d5f0_0 *)(v182)), 0, *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 188)));
                    if (v183 != 0.0f) {
                        v181 = v181 + 1;
                        v184 = VCALL(v162, 2)(v162, (uint32_t)v180 % *(uint32_u *)local_250, local_244, 0, 0);
                        v185 = *(uint32_u *)(*(uint64_u *)local_238 + v184);
                        v186 = ((((v185 >> 8) & 0xff) * v179 + 128) & 0xffff) * 0x8081;
                        v187 = ((((v185 >> 16) & 0xff) * *(uint32_u *)&local_220[8] + 128) & 0xffff) * 0x8081;
                        v188 = ((((v185 & 0xff) * local_248 + 128) & 0xffff) * 0x8081) >> 23;
                        v182->f0x3c_32 = (((((v185 >> 24) * *(uint32_u *)&local_220[24] + 128) & 0xffff) * 0x8081) >> 23 << 24) + (v187 >> 23 << 16) + ((v186 >> 23 << 8) + v188);
                        v177 = v_fmuladd32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(pshufb(insert128(insert128((uint128_t)v188, (uint8_t)(v186 >> 23), 8, 8), (uint8_t)(v187 >> 23), 16, 8), u128(0x8080800080808002, 0x8080800180808000))), v177);
                    }
                    v189 = a1->f0x24_32;
                    v180 = v180 + 1;
                } while (v180 < v189);
                v175 = v189 - 1;
                v176 = (float)(int64_t)(uint64_t)v181;
            }
            v190 = (void *)local_240;
            if (*(uint8_t *)v190 == 0 || *(uint8_t *)(((char *)(v190)) + 128) != 1) {
                return;
            }
            v191 = (uint128_t)as_u32(1.0f / v176);
            *(uint32_u *)(*(uint64_u *)(a1->f0x28_64 + (v175 << 3)) + 60) = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v191, v191, 0, 0, 0, 0), v177), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            return;
        }
    }
    v192 = (struct s_140779da0_47 *)sub_145162130(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v192 == NULL) {
        return;
    }
    *(ptr_u *)local_238 = v192;
    v193 = v192->f0x3c_32;
    if (v193 == 0) {
        v194 = __clobbered_rdx;
        sub_140298d00(((struct s_1401dda30_0 *)(*(uint64_u *)local_238)), v194); return;
    }
    v195 = *(ptr_u *)(*(uint64_u *)local_238 + 64);
    *(ptr_u *)local_250 = ((char *)(v195)) + ((uint64_t)v193 << 3);
    do {
        v196 = ((struct s_140225b60_37 *)(*(ptr_u *)v195));
        if ((uint32_t)sub_1451716a0(v196) == 0) {
            v194 = __clobbered_rdx;
            goto continue_b112;
        }
        v197 = (struct s_140779da0_50 *)sub_144e8f430(((void *)(v196->f0x20_64 + 16)), *(uint32_u *)&g_1499f775c);
        if (v197 == NULL) {
            v194 = __clobbered_rdx;
            goto continue_b112;
        }
        v198 = v197->f0x14_32;
        if (v198 == 0) {
            v194 = __clobbered_rdx;
            goto continue_b112;
        }
        v199 = (void *)v197->f0x18_64;
        v194 = 0;
        for (;;) {
            v200 = ((struct s_1400b8f40_32 *)(*(ptr_u *)(((char *)(v199)) + (v194 << 3))));
            if (v200->f0xc_32 == 4) break;
            v194 = v194 + 1;
            if (v198 == v194) goto continue_b112;
        }
        v201 = (struct s_140779da0_52 *)sub_140606d50(v200->f0x0_32);
        if (v201 == NULL) {
            v194 = __clobbered_rdx;
            goto continue_b112;
        }
        if (v196->f0xf4_32 == 0) {
            v194 = __clobbered_rdx;
            goto continue_b112;
        }
        v202 = 0;
        v203 = 0;
        do {
            v204 = (void *)(v196->f0xf8_64 + v202);
            if ((*(uint8_t *)(((char *)(v204)) + 68) & 1) != 0) goto continue_b111;
            v205 = (struct s_140779da0_53 *)sub_14108d5b0(v201->f0x4_32, 0);
            if (v205 != NULL) {
                sub_144f81250(v204, local_138);
                sub_144e911f0(v205, local_1f8, local_138);
                v205->f0x30c_32 = 0x3f800000;
                v206 = ((char *)((void *)v205)) + 768;
                *(uint128_t *)v206 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v206, 0, 1, 2, 7);
                v205->f0x35c_32 = 0x3f800000;
                sub_144e90390(v205, 0xb05d6c92, 0.5f);
                v207 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 160);
                sub_1452303e0(v205, v207);
                v205->f0x400_8 = 1;
                v205->f0x424_32 = v207;
                sub_140b6c9d0(v205);
            }
        continue_b111:
            v203 = v203 + 1;
            v202 = v202 + 80;
        } while (v203 < v196->f0xf4_32);
        v194 = __clobbered_rdx;
    continue_b112:
        v195 = ((char *)(v195)) + 8;
    } while ((uint64_t)v195 != *(uint64_u *)local_250);
    sub_140298d00(((struct s_1401dda30_0 *)(*(uint64_u *)local_238)), v194); return;
}

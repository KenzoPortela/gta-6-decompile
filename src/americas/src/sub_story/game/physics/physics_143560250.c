#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143560250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/camera/camera_1404dafd0.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/camera/camera_140a554c0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd0da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14104eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bfbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b4b70.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/network_1451c42c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143560250(struct s_143560250_0 *a1)
{
    void *v1, *v19, *v24, *v25, *v41;
    struct s_1452159b0_3 *v2;
    uint64_t v3, v4, v7, v17, v18, v27, v28, v29, v45, v46, v48, v49, v51, v52, v56;
    struct s_143560250_35 *v5, *v6;
    uint16_t v8, v10, v47, v53;
    uint8_t v9, v43, v44;
    uint32_t v11, v21, v50;
    int32_t v12, v13, v16;
    struct s_143560250_34 *v14;
    uint128_t v15, v20, v22, v26, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    float v23;
    struct s_143560250_38 *v40;
    struct s_143560250_39 *v42;
    struct s_143560250_40 *v54;
    struct s_143560250_41 *v55;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[8];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(ptr_u *)&g_149188b78;
        v3 = *(uint64_u *)&g_148fdc550;
        v4 = *(uint64_u *)v1 + 4776;
        v5 = *(ptr_u *)v4;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = v5;
            v5 = *(ptr_u *)v4;
        } else {
            v6 = v5;
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v5 = *(ptr_u *)v4;
        v3 = *(uint64_u *)&g_148fdc550;
        v2 = *(ptr_u *)&g_149188b78;
        v6 = v5;
    }
    *(uint64_u *)local_120 = v3;
    sub_1452159b0(v5, v3 != 0, local_120, v2, 1, 1);
    sub_142494a40(*(uint64_u *)&g_148769f10);
    sub_1454793f0(*(uint64_u *)&g_148769ce0, v6, *(uint8_t *)&g_148769ce8, 8);
    v7 = *(uint64_u *)&g_148769cd8;
    if (v6->f0x12320_64 != v7) {
        v6->f0x12320_64 = v7;
        v6->f0x12522_8 = v6->f0x12522_8 | 0x80;
    }
    v8 = *(uint16_u *)&g_148769d26;
    if (v6->f0x1236e_16 != v8) {
        v6->f0x1236e_16 = v8;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123ee_16 != v8) << 20) | (v6->f0x12520_64 & 0xffffffffffefffff);
    }
    v9 = *(uint8_t *)&g_148769d28;
    if (v6->f0x1236c_8 != v9) {
        v6->f0x1236c_8 = v9;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123ec_8 != v9) << 19) | (v6->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v10 = *(uint16_u *)&g_148769d2a;
    if (v6->f0x12378_16 != v10) {
        v6->f0x12378_16 = v10;
        v6->f0x12522_8 = v6->f0x12522_8 | 0x20;
    }
    v11 = v6->f0x12368_32;
    local_128 = v4;
    if (v11 != 8) {
        v6->f0x12368_32 = 8;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123e8_32 != 8) << 25) | (v6->f0x12520_64 & 0xfffffffffdffffff);
    }
    local_130 = (uint64_t)v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(uint32_u *)&g_14a210d14;
    if (*(uint8_t *)(g_148d59c60 + v12) != 0) {
        v13 = *(uint32_u *)(g_148d6a2f0 + (int64_t)v12 * 67216);
        if (v13 >= 1) {
            v14 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            local_138 = (uint64_t)a1;
            local_140 = v13;
            v15 = v_shuffle32x4(*(uint128_t *)(v14->f0x12b8_64 + 240), 0x41400000, 0, 1, 2, 4);
            v16 = v12;
            v17 = 0;
            v18 = v13;
            do {
                v19 = (void *)g_148d59c70 + (int64_t)v16 * 67216 + v17 * 192;
                if (*(uint8_t *)(v19 + 159) != 1 || *(uint8_t *)(v19 + 158) != 1) goto continue_b31;
                v20 = *(uint64_u *)(v19 + 164);
                v21 = a1->f0x8_32;
                v22 = v_fmax_x86_32x4(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v20);
                v23 = f32_max_x86(f32_min_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3))), 1.1920929e-7f);
                if (v21 == 0) goto continue_b31;
                v24 = (void *)a1->f0x0_64;
                v25 = *(ptr_u *)&g_146b4d758;
                v26 = insert128(0x3f800000, as_u32(1.0f / v23), 0, 32);
                local_118 = v15;
                v27 = sub_1451c4370(v19, &local_118);
                v28 = (uint64_t)v21 << 5;
                v29 = 0;
                while ((uint8_t)v27 == 0) {
                    if ((uint8_t)sub_1451c42c0(v19, v25 + (int64_t)*(int32_u *)(v24 + v29) * 976) != 0) break;
                    v29 = v29 + 32;
                    if (v28 == v29) {
                        v18 = local_140;
                        a1 = (struct s_143560250_0 *)local_138;
                        goto continue_b31;
                    }
                }
                v30 = *(uint32_u *)(v19 + 112);
                v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                if (*(uint32_u *)(v19 + 148) != 0xfffcffff) {
                    v31 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v32 = rcpps(v31);
                v33 = *(uint32_u *)(v19 + 120);
                v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                v35 = *(uint32_u *)(v19 + 116);
                v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                a1 = (struct s_143560250_0 *)local_138;
                v18 = local_140;
                v37 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), *(uint128_u *)(v19 + 64));
                local_d8 = v_shuffle32x4(v_shuffle32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v26, 0, 4, 2, 3), v_shuffle32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v26, 0, 4, 2, 3), 0, 4, 1, 5);
                v38 = rcpps(v34);
                local_108 = v37;
                local_e8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38), *(uint128_u *)(v19 + 96));
                v39 = rcpps(v36);
                local_f8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39), *(uint128_u *)(v19 + 80));
                sub_1415bfc30(&local_108, &local_f8, &local_e8, &local_d8);
                sub_1432b4b70((uint32_t)v17);
                v16 = *(uint32_u *)&g_14a210d14;
            continue_b31:
                v17 = v17 + 1;
            } while (v17 != v18);
        }
    }
    v40 = (struct s_143560250_38 *)local_130;
    v41 = (void *)local_128;
    v42 = (struct s_143560250_39 *)v40->f0x12748_64;
    if (v42 != NULL) {
        v43 = v42->f0xa_8;
        if ((v43 & 0xf) != 0) {
            if ((v43 & 1) != 0) {
                v44 = v40->f0x12750_8;
                if (v40->f0x1236c_8 != v44) {
                    v40->f0x1236c_8 = v44;
                    v45 = v40->f0x12520_64;
                    if (v40->f0x123ec_8 == v44) {
                        v46 = v45 & 0xfffffffffff7ffff;
                    } else {
                        v46 = v45 | 0x80000;
                    }
                    v40->f0x12520_64 = v46;
                }
            }
            if ((v43 & 2) != 0) {
                v47 = v40->f0x12752_16;
                if (v40->f0x1236e_16 != v47) {
                    v40->f0x1236e_16 = v47;
                    v48 = v40->f0x12520_64;
                    if (v40->f0x123ee_16 == v47) {
                        v49 = v48 & 0xffffffffffefffff;
                    } else {
                        v49 = v48 | 0x100000;
                    }
                    v40->f0x12520_64 = v49;
                }
            }
            if ((v43 & 8) != 0) {
                v50 = v40->f0x12758_32;
                if (v40->f0x12368_32 != v50) {
                    v40->f0x12368_32 = v50;
                    v51 = v40->f0x12520_64;
                    if (v40->f0x123e8_32 == v50) {
                        v52 = v51 & 0xfffffffffdffffff;
                    } else {
                        v52 = v51 | 0x2000000;
                    }
                    v40->f0x12520_64 = v52;
                }
            }
            if ((v43 & 4) != 0) {
                v53 = v40->f0x12754_16;
                if (v40->f0x12378_16 != v53) {
                    v40->f0x12378_16 = v53;
                    v40->f0x12522_8 = v40->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v40->f0x12748_64 = 0;
    v54 = *(ptr_u *)&g_148fdc550;
    if (v54 != NULL) {
        v55 = (struct s_143560250_41 *)v54->f0x8_64;
        if ((uint16_t)((uint32_t)v55->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_120[4] = v54->f0x1c_16;
            *(uint32_u *)local_120 = v54->f0x18_32;
            v40->f0x121a4_8 = 1;
            sub_144dbce00(v40, 0, v55, local_120, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v56 = *(uint64_u *)v41 + 0x1237c;
    if (*(uint8_t *)v56 == 1) {
        *(uint8_t *)v56 = 0;
    }
    return;
}

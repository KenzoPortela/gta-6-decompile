#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419a7950.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047b2c0.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/network/network_1408aedb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419a7e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1419a8220.h"
#include "americas/src/sub_story/game/renderer/renderer_1419a8530.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_1457f5710.h"
#include "americas/src/sub_story/game/task/ai_1457f5750.h"
#include "americas/src/sub_story/game/task/ai_1457f57d0.h"

void sub_1419a7950(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v18, v33, v34, v35, v44, v45, v46, v47, v48;
    uint64_t v6, v13, v14, v15, v19, v21, v30, v32, v36, v38, v39, v40, v41;
    uint32_t v7, v8, v9, v10, v11, v12, v16, v17, v20, v22, v23, v25, v27, v28, v29, v37, v42, v43;
    void *v24, *v26, *v31;
    uint8_t local_158[8];
    uint8_t local_150[32];
    uint8_t local_130[32];
    uint8_t local_110[32];
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint128_t local_c8;
    uint8_t local_b8[28];
    uint8_t local_99[1];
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
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    if (*(uint8_t *)&g_1476d5b50 != 0) {
        return;
    }
    v1 = (uint8_t)sub_1457f5750();
    *(uint8_t *)&g_1476d5b50 = v1;
    if (v1 == 0) {
        return;
    }
    v2 = v_fsub32x4(*(uint128_t *)&g_1476d5b00, *(uint128_u *)&g_1476d5af0);
    v3 = v_fdiv32x4(v2, (uint128_t)*(uint64_u *)&g_1476d5b10);
    v4 = v_fround_rtz32x4(v_fadd32x4(v3, (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3effffff3effffff, 0x3effffff3effffff)));
    v5 = v_ftosi_rtz32x4(v4);
    v6 = v5 | (v_ftosi_rtz32x4(v_fsub32x4(v4, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v5, 31));
    *(uint64_u *)&g_1476d5b30 = v6;
    v7 = (uint32_t)(v6 >> 32) * (uint32_t)v6;
    if (*(uint32_u *)&g_1476d5b40 >= v7) {
        v8 = v7;
        v9 = (uint32_t)(v6 >> 32);
        v10 = v6;
    } else {
        sub_1457f57d0(v7);
        v11 = *(uint32_u *)&g_1476d5b34;
        v12 = *(uint32_u *)&g_1476d5b30;
        v8 = v11 * v12;
        v9 = v11;
        v10 = v12;
    }
    v13 = (uint64_t)v8 << 5;
    __chkstk();
    v14 = (uint64_t)local_158 - v13;
    *(uint32_u *)&local_b8[24] = *(uint32_u *)&g_148002798;
    if (((v10 == 0) | (v9 == 0)) == 0) {
        v15 = 0;
        v16 = 1;
        do {
            v17 = v15 + 1;
            if (v16 == 0) goto continue_b20;
            v18 = insert128(__clobbered_xmm3, as_u32((float)(int64_t)(uint64_t)(uint32_t)v15), 0, 32);
            v19 = 0;
            do {
                v20 = v19 + 1;
                sub_145373ee0(local_e8, "minmaxheight/Tile_%d_%d", v20, v17);
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_e8,   &v21);
                v22 = *(uint32_u *)(*(uint64_u *)&g_148002818 + ((uint64_t)((uint32_t)v21 % *(uint32_u *)&g_148002820) << 2));
                if (v22 == -1) {
                    v23 = 0x3fffff;
                } else {
                    v24 = *(ptr_u *)&g_148002808;
                    v25 = v22;
                    for (;;) {
                        v26 = v24 + (uint64_t)v25 * 12;
                        if (*(uint32_u *)v26 == (uint32_t)v21) break;
                        v27 = *(uint32_u *)(v26 + 8);
                        if (v27 == -1) {
                            v23 = 0x3fffff;
                            goto L_b15;
                        }
                        v25 = v27;
                    }
                    v28 = *(uint32_u *)(v26 + 4);
                    if (v28 == -1) {
                        v23 = 0x3fffff;
                    } else {
                        v23 = ((*(uint32_u *)&g_148002794 & 0x3f) << 22) | (v28 & 0x3fffff);
                    }
                }
            L_b15:
                v29 = *(uint32_u *)&g_1476d5b44;
                if (v29 == *(uint32_u *)&g_1476d5b40) {
                    sub_1457f57d0((v29 > 1 ? v29 >> 1 : 1) + v29);
                    v30 = *(uint32_u *)&g_1476d5b44;
                } else {
                    v30 = v29;
                }
                v31 = *(ptr_u *)&g_1476d5b48;
                *(uint32_u *)&g_1476d5b44 = v30 + 1;
                v32 = (uint32_t)v30;
                if (v31 != NULL) {
                    *(uint32_u *)(v31 + (v32 << 2)) = 0x3fffff;
                }
                v33 = insert128(__clobbered_xmm3, as_u32((float)(int64_t)(uint64_t)(uint32_t)v19), 0, 32);
                v34 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v33, v18, 0, 4, -1, -1), v33, 0, 1, -1, 4), v_shuffle32x4(*(uint128_t *)&g_1476d5b10, (uint128_t)*(uint32_u *)&g_1476d5b10, 0, 1, 5, 4), *(uint128_u *)&g_1476d5af0);
                v35 = v_shuffle32x4(v2, *(uint128_u *)&g_1476d5b10, 4, 5, 2, 3);
                v36 = v14 + ((uint64_t)(*(uint32_u *)&g_1476d5b30 * (uint32_t)v15 + (uint32_t)v19) << 5);
                *(uint128_t *)v36 = v34;
                *(uint128_t *)(v36 + 16) = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 1, 6, 4), v34);
                *(uint32_u *)(v31 + (v32 << 2)) = v23;
                v37 = *(uint32_u *)&g_1476d5b30;
                v19 = v20;
            } while (v20 < v37);
            v9 = *(uint32_u *)&g_1476d5b34;
            v16 = v37;
        continue_b20:
            v15 = v17;
        } while (v17 < v9);
    }
    if (*(uint32_u *)&local_b8[24] == 0) {
        *(uint8_t *)&g_1476d5b50 = 0;
    } else {
        v38 = *(uint32_u *)&g_1476d5b44;
        *(ptr_u *)local_150 = local_99;
        *(ptr_u *)&local_150[8] = (void *)sub_140004380;
        *(ptr_u *)&local_150[16] = (void *)sub_140004380;
        *(ptr_u *)&local_150[24] = (void *)sub_140004380;
        *(ptr_u *)local_130 = local_e8;
        *(ptr_u *)&local_130[8] = (void *)sub_140004870;
        *(ptr_u *)&local_130[16] = (void *)sub_1401167b0;
        *(ptr_u *)local_e8 = (void *)&g_1476d58d0;
        *(ptr_u *)&local_130[24] = (void *)sub_140004380;
        local_f0 = (uint64_t)&g_1476d58d0;
        *(ptr_u *)local_110 = &local_f0;
        *(ptr_u *)&local_110[8] = (void *)sub_140004870;
        *(ptr_u *)&local_110[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_110[24] = (void *)sub_140004380;
        *(ptr_u *)(v14 - 24) = local_130;
        *(ptr_u *)(v14 - 32) = local_110;
        v39 = v14 - 16;
        *(ptr_u *)v39 = local_150;
        *(uint32_u *)(v14 - 8) = 0x44800000;
        sub_1419a8220(&g_1476d5930, 0xf61050, v38, 38, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
        if (*(uint32_u *)&g_1476d5b44 != 0) {
            v40 = 0;
            v41 = v14 + 16;
            do {
                v42 = *(uint32_u *)(*(uint64_u *)&g_1476d5b48 + (v40 << 2));
                if ((~v42 & 0x3fffff) == 0) {
                    v43 = 0xfffffff;
                } else {
                    sub_144d9edb0(*(uint32_u *)&g_148002790, local_e8, v42);
                    v43 = *(uint32_u *)local_e8;
                }
                v44 = *(uint128_t *)(v41 - 16);
                *(uint128_t *)local_b8 = *(uint128_t *)v41;
                local_c8 = v44;
                *(uint32_u *)v39 = v43;
                sub_1419a7e60(&g_1476d5930, &local_c8, local_b8, (uint32_t)v40, __unset(stack_28));
                v40 = v40 + 1;
                v41 = v41 + 32;
            } while (v40 < *(uint32_u *)&g_1476d5b44);
        }
        sub_1419a8530(&g_1476d5930);
        v45 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)*(uint64_u *)&g_1476d5b18);
        v46 = v_fmul32x4((uint128_t)*(uint64_u *)&g_1476d5b10, v45);
        v47 = v_fmul32x4(v45, v2);
        *(uint128_t *)&g_1476d5b20 = insert128(v45, (uint64_t)v_ftosi_rtz32x4(v_fround_rtz32x4(v_fadd32x4(v46, (v46 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3effffff3effffff, 0x3effffff3effffff)))), 64, 64);
        v48 = v_ftosi_rtz32x4(v47);
        *(uint64_u *)&g_1476d5b38 = (uint64_t)v48 | ((uint64_t)v_ftosi_rtz32x4(v_fsub32x4(v47, u128(0x4f0000004f000000, 0x4f0000004f000000))) & (uint64_t)v_ashr32x4(v48, 31));
        sub_1457f5710(__noarg, __noarg);
    }
    return;
}

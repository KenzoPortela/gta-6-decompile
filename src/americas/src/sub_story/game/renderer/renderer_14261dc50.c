#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14261dc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140033cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140311b30.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/physics/physics_14082c770.h"
#include "americas/src/sub_story/game/renderer/renderer_14082f3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70270.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_141123210.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f3e70.h"
#include "americas/src/sub_story/game/network/network_1416f4200.h"
#include "americas/src/sub_story/game/network/network_141a18440.h"
#include "americas/src/sub_story/game/system/system_141e6c4d0.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14374eda0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/system/system_144dacd80.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbbdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1590.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/audio/audio_1455b0020.h"
#include "americas/src/sub_story/game/audio/audio_1455b0040.h"
#include "americas/src/sub_story/game/audio/audio_1455b0060.h"
#include "americas/src/sub_story/game/audio/audio_1455b0210.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14261dc50(struct s_14261dc50_0 *a1)
{
    uint8_t v1;

    v1 = atomic_add8((uint64_t)&a1->f0xcc_8, 1);
    return;
}

void sub_14261dc60(struct s_14261dc60_0 *a1)
{
    uint8_t v1;

    v1 = atomic_add8((uint64_t)&a1->f0xcc_8, 255);
    return;
}

void sub_14261dc70(void)
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2, *v8, *v12;
    uint64_t v6, v11;
    struct s_14261dc70_32 *v7;
    bool v10;

    v1 = *(uint32_u *)&g_149188b20;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_149188b28;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = v2 + (v6 + 16);
        do {
            v8 = (void *)v7->f0x8_64;
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1, v6);
                v7->f0x8_64 = 0;
            }
            if (v4 == v3) {
                v9 = v3;
                goto continue_b18;
            }
            v9 = v4 + 1;
            for (;;) {
                v10 = v9 == v3;
                if (v9 >= v3) {
                    if (v10) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto continue_b18;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b18:
            v6 = (v9 & 0xf) << 4;
            v11 = v6 + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_14261dc70_32 *)(v11 + 16);
            v4 = v9;
        } while (v11 != (uint64_t)(*(uint32_u *)&g_149188b20 & 0xfffffff) * 272 + *(uint64_u *)&g_149188b28);
    }
    sub_1425c57c0();
    v12 = *(ptr_u *)&g_149188b10;
    if (v12 != NULL) {
        VCALL(v12, 0)(v12, 1);
        *(uint64_u *)&g_149188b10 = 0;
    }
    return;
}

void sub_14261ddc0(uint64_t a1)
{
    struct s_14261ddc0_33 *v1;
    uint16_t v2, v10;
    bool v3;
    uint64_t v4, v5, v7, v8, v11, v12, v13;
    struct s_14261ddc0_36 *v6;
    struct s_14261ddc0_38 *v9;

    v1 = (struct s_14261ddc0_33 *)sub_1416f4200(a1, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint16_u *)&g_149188b18;
    v3 = v1 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v4 = v1->f0x28_64;
    }
    if (v2 != 0) {
        v5 = (uint32_t)v2 >> 2;
        v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v7 = (uint64_t)v6 + (v5 << 3) + 64;
        if (*(uint64_u *)v7 != v4) {
            *(uint64_u *)v7 = v4;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144d9dcb0(v6, v2, 0);
            *(uint16_u *)((void *)v6 + (v5 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v9 = *(ptr_u *)v8;
    if (v9 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = *(ptr_u *)v8;
    }
    v10 = *(uint16_u *)&g_149188b18;
    if (v3) {
        v11 = 0;
    } else {
        v11 = v1->f0x28_64;
    }
    if (v10 != 0) {
        v12 = (uint32_t)v10 >> 2;
        v13 = (uint64_t)v9 + (v12 << 3) + 64;
        if (*(uint64_u *)v13 != v11) {
            *(uint64_u *)v13 = v11;
            v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144e2f870(v9, v10, 0);
            *(uint16_u *)((void *)v9 + (v12 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_14261df20(void *a1, struct s_1455b0060_1 *a2, void *a3, struct s_14261df20_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    uint128_t v1, v6, v7, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46;
    float v2;
    uint32_t v3, v4, v10;
    v256_t v5;
    int64_t v8, v9;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint8_t local_148[64];
    uint8_t local_108[64];

    v1 = a4->f0x0_32;
    v2 = as_f32(a5);
    v3 = a8;
    v4 = a9;
    local_1a8 = a4->f0x4_64;
    sub_1455b0060(local_108, a2, v1, &local_1a8);
    v5 = *(v256_u *)&local_108[32];
    *(v256_u *)local_148 = *(v256_u *)local_108;
    *(v256_u *)&local_148[32] = v5;
    local_1b8 = *(uint128_t *)a3;
    sub_144dd1590(&local_158, &local_1b8, local_148);
    v6 = local_158;
    local_1c8 = v6;
    sub_1455b0020(local_168, &local_1c8);
    v7 = v_fadd32x4(v6, u128(0xbf000000bf000000, 0xbf000000bf000000));
    sub_144dbbdc0(local_168, v7, v_shuffle32x4(v7, v7, 1, 1, 3, 3), &local_178, &local_188, &local_198);
    local_1d8 = local_178;
    v8 = sub_1455b0040(&local_1d8);
    local_1e8 = local_188;
    v9 = sub_1455b0040(&local_1e8);
    local_1f8 = local_198;
    v10 = (uint32_t)sub_1455b0040(&local_1f8);
    sub_144dacd80(local_148, v4, (uint32_t)v8, (uint32_t)v9, v10);
    v11 = (uint128_t)as_u32(*(float_u *)&local_148[4] - *(float_u *)local_148);
    v12 = (uint128_t)as_u32(*(float_u *)&local_148[12] - *(float_u *)&local_148[8]);
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v_shuffle32x4(v11, v11, -1, -1, 4, -1);
    v15 = v_shuffle32x4(0, v13, 4, 1, 2, 3);
    v16 = v_shuffle32x4(v13, 0, 4, 1, 6, 7);
    v17 = v_shuffle32x4(v_fsub32x4(v_shuffle32x4(v13, v11, 0, -1, 4, -1), pshufb(v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)local_148, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x7060504, 0x808080800f0e0d0c))), 0x3f800000, 0, 1, 2, 4);
    v18 = (uint128_t)as_u32(v2 * as_f32(a6) * as_f32(a10));
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = v_shuffle32x4(0, v19, 4, 1, 2, 3);
    v21 = v_shuffle32x4(v19, 0, 4, 1, 6, 7);
    v22 = v_shuffle32x4(v19, (uint128_t)as_u32(v2 * as_f32(a7) * as_f32(a11)), -1, -1, 4, -1);
    sub_1455b0210(local_148, local_108, v3);
    v23 = v_fmul32x4(v15, 0);
    v24 = v_fmul32x4(v16, 0);
    v25 = v_fmuladd32x4(v14, 0, v23);
    v26 = v_fmuladd32x4(v17, 0, v24);
    v27 = v_fadd32x4(v_fmuladd32x4(v17, 0, v16), v25);
    v28 = v_fadd32x4(v26, v_fmuladd32x4(v14, 0, v15));
    v29 = v_fadd32x4(v_fadd32x4(v14, v23), v26);
    v30 = v_fadd32x4(v17, v_fadd32x4(v24, v25));
    v31 = (uint32_t)v28;
    v32 = (uint32_t)v27;
    v33 = v_fmuladd32x4(v22, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v28, v28, 3, 3, 7, 7), v_fmul32x4(v21, v_shuffle32x4(v28, v28, 1, 1, 5, 5)))));
    v34 = (uint32_t)v29;
    v35 = v_fmuladd32x4(v22, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v27, v27, 3, 3, 7, 7), v_fmul32x4(v21, v_shuffle32x4(v27, v27, 1, 1, 5, 5)))));
    v36 = (uint32_t)v30;
    v37 = v_fmuladd32x4(v22, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v29, v29, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v21))));
    v38 = (uint32_t)v33;
    v39 = *(uint128_t *)local_148;
    v40 = *(uint128_t *)&local_148[16];
    v41 = *(uint128_t *)&local_148[32];
    v42 = v_fmuladd32x4(v22, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v30, v30, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v21))));
    v43 = *(uint128_t *)&local_148[48];
    v44 = (uint32_t)v35;
    v45 = (uint32_t)v37;
    *(uint128_t *)a1 = v_fmuladd32x4(v41, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v33, v33, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v40))));
    *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v41, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v35, v35, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v40))));
    v46 = (uint32_t)v42;
    *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v41, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v37, v37, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v40))));
    *(uint128_t *)(a1 + 48) = v_fmuladd32x4(v41, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v42, v42, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v40))));
    return;
}

uint64_t sub_14261e380(void)
{
    return sub_140ad0ad0(*(uint32_u *)&g_1476765c4 * 1280, 4, 0, 0, 8, 0, 45, 0, 0);
}

void sub_14261e3d0(void)
{
    struct class_146202ec0 *v1;
    struct class_146202ec0 *v2;
    void *v3, *v4, *v6, *v12, *v16, *v19, *v21;
    struct s_14236ed60_0 *v5;
    struct s_14261e3d0_32 *v7;
    struct s_144faf600_0 *v8;
    struct s_144faf600_0 *v9;
    struct s_144faf600_0 *v10;
    struct s_144fb0030_0 *v11;
    uint32_t v13, v20;
    uint64_t v14, v15, v17, v18, v22;

    v1 = *(ptr_u *)&g_1485626a8;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        *(uint64_u *)&g_1485626a8 = 0;
    }
    v2 = *(ptr_u *)&g_147676640;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
        *(uint64_u *)&g_147676640 = 0;
    }
    v3 = *(ptr_u *)&g_148d7a9d0;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
        *(uint64_u *)&g_148d7a9d0 = 0;
    }
    v4 = *(ptr_u *)&g_147676560;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
        *(uint64_u *)&g_147676560 = 0;
    }
    v5 = *(ptr_u *)&g_148d7a9c8;
    if (v5 != NULL) {
        sub_14236ed60(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 120);
        *(uint64_u *)&g_148d7a9c8 = 0;
    }
    v6 = *(ptr_u *)&g_148562690;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
        *(uint64_u *)&g_148562690 = 0;
    }
    v7 = *(ptr_u *)&g_1485644c0;
    if (v7 != NULL) {
        v8 = (struct s_144faf600_0 *)v7->f0x0_64;
        if (v8 != NULL) {
            sub_144faf600(v8);
            v7->f0x0_64 = 0;
        }
        v9 = (struct s_144faf600_0 *)v7->f0x8_64;
        if (v9 != NULL) {
            sub_144faf600(v9);
            v7->f0x8_64 = 0;
        }
        v10 = (struct s_144faf600_0 *)v7->f0x10_64;
        if (v10 != NULL) {
            sub_144faf600(v10);
            v7->f0x10_64 = 0;
        }
        sub_142495980(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 64);
        *(uint64_u *)&g_1485644c0 = 0;
    }
    v11 = *(ptr_u *)&g_1485626b0;
    if (v11 != NULL) {
        sub_144fb0030(v11);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 64);
        *(uint64_u *)&g_1485626b0 = 0;
    }
    sub_14261dc70();
    v12 = *(ptr_u *)&g_1476765a8;
    v13 = *(uint32_u *)&g_1476765a4;
    if (v13 != 0) {
        v14 = (uint64_t)v13 * 224;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(v12 + v15 + 144);
            if (v16 != NULL) {
                sub_144fefc30(v16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 4);
            }
            v15 = v15 + 224;
        } while (v14 != v15);
        v12 = *(ptr_u *)&g_1476765a8;
    }
    *(uint32_u *)&g_1476765a4 = 0;
    if (v12 != NULL) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_1476765a8 = 0;
    *(uint32_u *)&g_1476765c4 = 0;
    *(uint32_u *)&g_1476765a0 = 0;
    v17 = *(uint64_u *)&g_1476765c8;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    *(uint32_u *)&g_1476765d4 = 0;
    *(uint64_u *)&g_1476765c8 = 0;
    *(uint32_u *)&g_1476765c0 = 0;
    v18 = *(uint64_u *)&g_1476765d8;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint64_u *)&g_1476765d8 = 0;
    *(uint32_u *)&g_1476765d0 = 0;
    sub_1425c5900();
    v19 = *(ptr_u *)&g_1476765e8;
    v20 = *(uint32_u *)&g_1476765e4;
    if (v20 != 0) {
        v21 = v19 + 24;
        v22 = (uint64_t)v20 * 56;
        do {
            sub_144e3af50(v21);
            v21 = v21 + 56;
            v22 = v22 - 56;
        } while (v22 != 0);
    }
    *(uint32_u *)&g_1476765e4 = 0;
    if (v19 != NULL) {
        sub_144d9c130(v19);
    }
    *(uint64_u *)&g_1476765e8 = 0;
    *(uint32_u *)&g_1476765e0 = 0;
    sub_14374eda0(); return;
}

void sub_14261e690(void)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12, v13;
    void *v2;
    uint64_t v6, v14;
    struct s_14261e690_32 *v7;
    struct s_14261e690_33 *v9;

    v1 = *(uint32_u *)&g_147676810;
    v2 = *(ptr_u *)&g_147676818;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v7 = v2 + (v6 + 16);
    v8 = v3;
    for (;;) {
        v9 = (struct s_14261e690_33 *)v7->f0x8_64;
        if (__builtin_expect(!!(v9->f0x54_32 != 1), 0)) {
            sub_14261ea50(v9);
            if (v4 != v8) {
                for (;;) {
                    v10 = v4 + 1;
                    if (v10 >= v8) {
                        if (v10 == v8) break;
                        v4 = v10;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) {
                            v4 = v10;
                            goto L_b19;
                        }
                        v4 = v10;
                    }
                }
                v4 = v8;
            } else {
                v8 = v4;
            }
        } else {
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                    v11 = v4 + 1;
                    if (v8 == v11) {
                        v4 = v8;
                        break;
                    }
                    v4 = v11;
                }
            }
            sub_14261e810(v4);
            v2 = *(ptr_u *)&g_147676818;
            v12 = *(uint32_u *)&g_147676810 << 4;
            if (v4 == v12) {
                v8 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                        v8 = v12;
                        break;
                    }
                    v13 = v4 + 1;
                    if (v12 == v13) {
                        v8 = v12;
                        v4 = v8;
                        break;
                    }
                    v4 = v13;
                }
            }
        }
    L_b19:
        v14 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + (uint64_t)v2);
        v7 = (struct s_14261e690_32 *)(v14 + 16);
        if (v14 == (uint64_t)(*(uint32_u *)&g_147676810 & 0xfffffff) * 272 + *(uint64_u *)&g_147676818) break;
    }
    return;
}

void sub_14261e810(uint32_t a1)
{
    void *v1, *v8, *v12, *v28, *v29, *v32;
    uint32_t v2, v3, v4, v5, v6, v10, v11, v17, v23, v25, v26, v31, v35;
    uint64_t v7, v13, v14, v15, v16, v18, v19, v20, v21, v27, v33;
    uint128_t v9, v24;
    struct s_14261e810_32 *v22;
    struct s_14261e810_33 *v30;
    struct s_14261e810_34 *v34;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_147676818;
    v2 = *(uint32_u *)&g_147676810;
    v3 = a1 >> 4;
    v4 = v2 - 1;
    local_48 = (uint64_t)v1;
    v5 = v3;
    v6 = a1 & 0xf;
    for (;;) {
        v7 = v3;
        v8 = v1 + v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        v11 = v10 == 0 ? 16 : ctz32(v10);
        if (v3 != v5) {
            if (v11 == 0) break;
            local_4c = v6;
            v12 = v8 + 16;
            v13 = 0;
            for (;;) {
                v14 = *(uint64_u *)v12;
                v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
                v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
                v17 = (((uint32_t)(v16 >> 33) ^ (uint32_t)v16) >> 7) & v4;
                if (v5 - v17 + (v5 < v17 ? v2 : 0) <= (v3 < v17 ? v2 : 0) + (v3 - v17)) break;
                v13 = v13 + 1;
                if (__builtin_expect(!!(v11 == v13), 0)) {
                    v18 = v11;
                    v6 = v6;
                    goto L_b18;
                }
                v12 = v12 + 16;
            }
            v19 = v6;
            v20 = (uint64_t)v5 * 272 + (uint64_t)v1;
            *(uint8_t *)(v19 + v20) = *(uint8_t *)(v8 + v13);
            v21 = (v19 << 4) + v20;
            v22 = *(ptr_u *)(v21 + 24);
            *(uint128_u *)(v21 + 16) = *(uint128_u *)v12;
            *(uint64_u *)(v12 + 8) = 0;
            if (v22 != NULL) {
                v23 = v22->f0x54_32;
                v22->f0x54_32 = v23 - 1;
                if (v23 == 1) {
                    sub_144ea5b80(&g_147676780, v22);
                }
            }
            v24 = *(uint128_t *)v8;
            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
            v18 = v25 == 0 ? 16 : ctz32(v25);
        } else {
            v18 = v11;
            v13 = v6;
        }
        v26 = v18 - 1;
        if (v26 != (uint32_t)v13) {
            v27 = (uint32_t)v13;
            *(uint8_t *)(v8 + v27) = *(uint8_t *)(v8 + v26);
            v28 = v8 + ((uint64_t)v26 << 4);
            v29 = v8 + (v27 << 4);
            v30 = *(ptr_u *)(v29 + 24);
            *(uint128_u *)(v29 + 16) = *(uint128_u *)(v28 + 16);
            *(uint64_u *)(v28 + 24) = 0;
            if (v30 != NULL) {
                v31 = v30->f0x54_32;
                v30->f0x54_32 = v31 - 1;
                if (v31 == 1) {
                    sub_144ea5b80(&g_147676780, v30);
                }
            }
            v5 = v7;
            v6 = v26;
        } else {
            v5 = v7;
            v6 = v13;
        }
    L_b18:
        if ((uint32_t)v18 != 16) break;
        v3 = (v3 + 1) & v4;
    }
    v32 = v1 + (uint64_t)v5 * 272;
    v33 = v6;
    *(uint8_t *)(v32 + v33) = 128;
    v34 = *(ptr_u *)(v32 + (v33 << 4) + 24);
    if (v34 != NULL) {
        v35 = v34->f0x54_32;
        v34->f0x54_32 = v35 - 1;
        if (v35 == 1) {
            sub_144ea5b80(&g_147676780, v34);
        }
    }
    *(uint32_u *)&g_147676814 = *(uint32_u *)&g_147676814 - 1;
    return;
}

void sub_14261ea50(void *a1)
{
    *(uint64_u *)(a1 + 96) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a1 + 104) = 0x7f7fffff7f7fffff;
    return;
}

void sub_14261ea60(void)
{
    uint64_t v1, v4, v6, v18, v20, v23, v25, v32;
    struct s_14261ea60_35 *v2;
    uint32_t v3, v10, v11, v12;
    uint16_t v5, v7, v15, v16, v17;
    struct s_14261ea60_37 *v8;
    int32_t v9;
    struct s_14261ea60_38 *v13;
    struct s_14261ea60_39 *v14;
    struct s_14261ea60_40 *v19;
    struct s_14261ea60_41 *v21, *v22;
    void *v24, *v26, *v27, *v28, *v29, *v30, *v31, *v33, *v34;
    uint32_t local_88;
    uint16_t local_84;
    uint8_t local_80[6];
    uint8_t local_78[52];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    if (*(uint64_u *)&g_148d7a9c8 == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_1476765c4;
    v4 = *(uint8_t *)&g_14767658a;
    v5 = *(uint16_u *)&g_147676766;
    *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_78[48] = v3;
    if (v5 != 0) {
        v6 = (uint32_t)v5 >> 2;
        sub_144da8e20(v2, v5, sub_144e3d460(v2, v5, local_78, 68));
        *(uint16_u *)((void *)v2 + (v6 << 1) + 0x70c0) = 0;
    }
    v7 = *(uint16_u *)&g_147676588;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_148d7a9c8;
        v9 = v8->f0x50_32;
        if (__builtin_expect(!!(v9 > -1 || (((*(uint32_u *)&g_14a9437ac << 4) ^ v9) & 0x7ffffff0) == 0), 1)) {
            v10 = v9;
        } else {
            v11 = (uint32_t)sub_144f244b0((uint8_t)v8->f0x54_32, (uint32_t)(v9 + 1) & 0xf);
            v12 = atomic_cas32((uint64_t)&v8->f0x50_32, (uint32_t)v9, v11);
            v10 = v11;
        }
        v13 = *(ptr_u *)((void *)v8 + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)v8->f0x54_32, (v10 & 0xf) + 1) << 3) + 88);
        local_84 = v13->f0x16_16;
        local_88 = v13->f0x12_32;
        v14 = (struct s_14261ea60_39 *)v13->f0x8_64;
        if (v14 == NULL || (uint16_t)(v14->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            v15 = v7;
        } else {
            v2->f0x121a4_8 = 1;
            v16 = local_84;
            *(uint32_u *)local_80 = local_88;
            *(uint16_u *)&local_80[4] = v16;
            sub_144dbce00(v2, 1, v14, local_80, 261);
            v17 = *(uint16_u *)&g_147676588;
            if (v17 == 0) goto L_b16;
            v15 = v17;
        }
        v18 = (uint64_t)v2 + ((uint64_t)((uint32_t)v15 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v18 != (uint64_t)v13) {
            *(ptr_u *)v18 = v13;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v15 & 3));
        }
    }
L_b16:
    v19 = *(ptr_u *)&g_148562680;
    v20 = v19->f0xc70_64 + (uint64_t)((*(uint32_u *)(v19->f0xc68_64 + (v4 << 2)) >> 15) & 0x1ff) * 24;
    v2->f0x12298_64 = v20;
    v21 = *(ptr_u *)(v19->f0xc60_64 + ((uint64_t)*(uint8_t *)(v20 + 5) << 3));
    v22 = (struct s_14261ea60_41 *)v2->f0x10_64;
    if (v22 != v21) {
        if (v21 == NULL || v22 == NULL) {
            v23 = 0x700002f0ff;
        } else {
            v24 = (void *)v22->f0xe8_64;
            if (v24 == NULL) {
                v25 = 4113;
            } else {
                v26 = (void *)v21->f0xe8_64;
                if (v26 == NULL) {
                    v25 = 4113;
                } else if (*(uint64_u *)v24 != *(uint64_u *)v26) {
                    v25 = 4113;
                } else if (v21->f0x108_8 != v22->f0x108_8) {
                    v25 = 4113;
                } else {
                    v25 = 0;
                }
            }
            v27 = (void *)v22->f0xf0_64;
            if (v27 == NULL) {
                v25 = v25 | 0x2022;
            } else {
                v28 = (void *)v21->f0xf0_64;
                if (v28 == NULL) {
                    v25 = v25 | 0x2022;
                } else if (*(uint64_u *)v27 != *(uint64_u *)v28) {
                    v25 = v25 | 0x2022;
                } else if (v21->f0x109_8 != v22->f0x109_8) {
                    v25 = v25 | 0x2022;
                }
            }
            v29 = (void *)v22->f0xf8_64;
            if (v29 == NULL) {
                v25 = v25 | 0x4044;
            } else {
                v30 = (void *)v21->f0xf8_64;
                if (v30 == NULL) {
                    v25 = v25 | 0x4044;
                } else if (*(uint64_u *)v29 != *(uint64_u *)v30) {
                    v25 = v25 | 0x4044;
                } else if (v21->f0x10a_8 != v22->f0x10a_8) {
                    v25 = v25 | 0x4044;
                }
            }
            v31 = (void *)v22->f0x100_64;
            if (v31 == NULL) {
                v32 = v25 | 0x8088;
                v23 = v32 | 0x20000;
            } else {
                v33 = (void *)v21->f0x100_64;
                if (v33 == NULL) {
                    v25 = v25 | 0x8088;
                } else if (*(uint64_u *)v31 != *(uint64_u *)v33) {
                    v25 = v25 | 0x8088;
                } else if (v21->f0x10b_8 != v22->f0x10b_8) {
                    v25 = v25 | 0x8088;
                }
                v23 = v25 | 0x20000;
            }
        }
        v2->f0x10_64 = (uint64_t)v21;
        v2->f0x20_64 = v2->f0x20_64 | v23;
    }
    v2->f0x121a4_8 = 1;
    sub_140056a20(v2, (v3 + 1023) >> 10, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v2) == 0) {
        return;
    }
    v34 = (void *)v2->f0x12198_64;
    while ((*(uint32_u *)v34 & 0xe000000) != 0x2000000) {
        sub_140037a50(v34, 0, 1);
    }
    sub_140056cb0(v2, __noarg, __noarg);
    return;
}

void sub_14261ee30(struct s_14261ee30_0 *a1, struct s_14261ee30_1 *a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v4;

    if (a1 != NULL) {
        v1 = *(uint64_u *)&g_147676598 + ((uint64_t)a1->f0x28_16 << 3);
        *(uint32_u *)v1 = *(uint32_u *)v1 | a2->f0x0_32;
        v2 = (void *)(v1 + 4);
        v3 = *(uint32_u *)v2;
        v4 = a2->f0x4_32;
        *(uint32_u *)v2 = v3 < v4 ? v3 : v4;
    }
    return;
}

void sub_14261ee60(void)
{
    int32_t v1, v12;
    float v2;
    struct s_14261ee60_33 *v3, *v15;
    void *v4, *v8, *v13;
    uint64_t v5, v6, v7, v9, v10, v14, v16, v17, v18, v19, v20;
    struct s_14261ee60_35 *v11;

    v1 = *(uint32_u *)&g_1476765d4;
    if (v1 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_149188b10;
    v2 = *(float_u *)&g_147676558;
    v5 = *(uint64_u *)&g_14a943aa0;
    v4 = *(ptr_u *)&g_1476765d8;
    v6 = (uint64_t)v1 << 3;
    v7 = (int64_t)*(int32_u *)&g_14a210d10 * 20480 + (uint64_t)g_14766c550;
    v8 = *(ptr_u *)&g_1476765e8;
    v9 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a92da38 + 40) + 24) - *(uint64_u *)&g_14a943aa8;
    v10 = 0;
    do {
        v11 = *(ptr_u *)(v4 + v10);
        if (__builtin_expect(!!((int32_t)v11->f0xc8_32 >= 1), 0)) {
            v12 = v11->f0x8c_32;
            if (v12 != -1) {
                if (v11->f0x50_f32 >= v2 || (v11->f0xd0_8 & 0x10) != 0) {
                    v13 = v8 + (uint64_t)v12 * 56;
                    v14 = v7 + (int64_t)(int16_t)v11->f0x2e_16 * 20;
                    *(uint32_u *)(v14 + 8) = *(uint32_u *)(v13 + 36);
                    *(uint64_u *)v14 = *(uint64_u *)(v13 + 28);
                    v15 = (struct s_14261ee60_33 *)sub_1416f4200(v11->f0x10_64, 1);
                    v16 = (int64_t)(int16_t)v11->f0x2e_16 * 5;
                    goto continue_b7;
                }
            }
        }
        v17 = (int16_t)v11->f0x2e_16;
        v18 = v7 + v17 * 20;
        *(uint32_u *)v18 = (uint32_t)(v9 >> 5);
        *(uint32_u *)(v18 + 4) = (uint32_t)(v9 >> 5);
        *(uint32_u *)(v18 + 8) = (uint32_t)(v9 >> 5);
        v15 = v3;
        v16 = v17 * 5;
    continue_b7:
        v19 = v7 + (v16 << 2);
        *(uint32_u *)(v19 + 12) = (v15->f0x8_32 << 20) | (uint32_t)((*(uint64_u *)(v15->f0x28_64 + 24) - v5) >> 5);
        v20 = sub_141a184b0(v11->f0x10_64);
        v10 = v10 + 8;
        *(uint32_u *)(v19 + 16) = v20;
    } while (v6 != v10);
    return;
}

void sub_14261efe0(uint8_t a1)
{
    *(uint8_t *)&g_1468bd194 = a1;
    return;
}

__regs_t sub_14261eff0(uint32_t a1)
{
    struct s_14261eff0_32 *v1;
    uint128_t v2;

    v1 = (struct s_14261eff0_32 *)((void * (*)(FD_ANYARGS))sub_145248630)(a1,   &v2);
    if (v1 == NULL || v1->f0x24_8 == 0) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_14261dc50(v1));
}

__regs_t sub_14261f020(uint32_t a1)
{
    struct s_14261f020_32 *v1;
    uint128_t v2;

    v1 = (struct s_14261f020_32 *)((void * (*)(FD_ANYARGS))sub_145248630)(a1,   &v2);
    if (v1 == NULL || v1->f0x24_8 == 0) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_14261dc60(v1));
}

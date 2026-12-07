#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141163960.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/scene/scene_140638650.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/physics/physics_14086db80.h"
#include "americas/src/sub_story/game/control/control_140d02b40.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ebae0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144f22960.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4760.h"

int8_t sub_141163960(void)
{
    sub_141163970();
    return 1;
}

void sub_141163970(void)
{
    uint64_t v1, v3, v5, v18, v46;
    uint8_t v2, v4, v14, v15, v17, v33;
    float v6, v7, v8, v11, v29, v38, v39;
    struct s_141163970_32 *v9, *v10;
    bool v12, v16;
    struct s_141163970_33 *v13;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v35, v36, v37, v40, v43, v45;
    uint32_t v31, v32, v34, v42;
    struct s_141163970_35 *v41;
    struct s_140684450_2 *v44;
    uint8_t local_188[64];
    uint8_t local_148[85];
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[20];

    v1 = ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_1498f6aa8)))));
    v2 = *(uint8_t *)&g_1498f6a29;
    v3 = (v1 & 0xffffffffffffff00) | v2;
    if (*(uint8_t *)&g_1498f6a28 == 0) {
        if (v2 != 0) {
            ((void (*)(FD_ANYARGS))sub_1439efb30)(  &v3);
        }
    } else if (v2 == 0) {
        v3 = sub_1439efbf0();
    }
    v4 = *(uint8_t *)&g_1498f6a2b;
    v5 = (v3 & 0xffffffffffffff00) | v4;
    if (*(uint8_t *)&g_1498f6a2a != 1) {
        if (v4 == 0) goto L_b11;
        v6 = *(float_u *)&g_1490a2ef4;
        *(float_u *)&g_1498f6a3c = v6;
        v7 = v6 * *(float_u *)&g_1498f6a34;
        v5 = (v3 & 0xffffffffffffff00) | 1;
    } else {
        if (v4 != 0) goto L_b11;
        v8 = *(float_u *)&g_1490a2ef8;
        *(float_u *)&g_1498f6a3c = v8;
        v7 = (1.0f - *(float_u *)&g_1498f6a34) * v8;
        v5 = 0;
    }
    *(float_u *)&g_1498f6a38 = v7;
    *(uint8_t *)&g_1498f6a40 = v5;
L_b11:
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        v5 = sub_144f7b6a0();
        if ((uint8_t)v5 == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            ((void (*)(FD_ANYARGS))sub_1439efc30)(  &v5);
            if (*(uint8_t *)&g_1498f6a29 == 0) {
                *(v256_u *)&g_1498f6a84 = v256(0, 0, 0, 0);
                *(v256_u *)&g_1498f6a64 = v256(0, 0, 0, 0);
                *(v256_u *)&g_1498f6a44 = v256(0, 0, 0, 0);
            } else {
                sub_1439ef8e0(((struct s_1439ef8e0_0 *)(&g_1498f6a44)));
                sub_1439ef8e0(((struct s_1439ef8e0_0 *)(&g_1498f6a50)));
                sub_1439ef8e0(((struct s_1439ef8e0_0 *)(&g_1498f6a5c)));
                sub_1439ef8e0(((struct s_1439ef8e0_0 *)(&g_1498f6a68)));
                sub_1439ef8e0(((struct s_1439ef8e0_0 *)(&g_1498f6a74)));
                sub_1439ef8e0(((struct s_1439ef8e0_0 *)(&g_1498f6a80)));
                sub_1439ef8e0(((struct s_1439ef8e0_0 *)(&g_1498f6a8c)));
                ((void (*)(FD_ANYARGS))sub_1439ef8e0)(&g_1498f6a98,   &v5);
            }
        }
    }
    v9 = ((struct s_141163970_32 *)(*(ptr_u *)&g_1498f6a10));
    while (v9 != NULL) {
        v10 = (struct s_141163970_32 *)v9->f0x0_64;
        if (sub_1404e2c40(v9->f0xc_32) == 0) {
            sub_1439ef5e0(v9);
        }
        v11 = v9->f0x138_f32;
        v12 = f32_unordered(v11, 0.0f);
        if (f32_lessgreater(v11, 0.0f) || v12) {
            ((void (*)(FD_ANYARGS))sub_1439ed2b0)(v9, *(uint8_t *)&g_1498f6a29,   &v5);
        } else {
            ((void (*)(FD_ANYARGS))sub_1439efa30)(v9,   &v5);
        }
        v9 = v10;
    }
    v13 = ((struct class_1462e6510 *)(*(ptr_u *)&g_14ab56e38));
    v14 = *(uint8_t *)&g_1498f6a29;
    v15 = v14;
    *(uint64_u *)local_188 = 0x3f800000;
    *(uint64_u *)&local_188[8] = 0;
    *(uint64_u *)&local_188[16] = 0x3f80000000000000;
    *(uint64_u *)&local_188[24] = 0;
    *(uint64_u *)&local_188[32] = 0;
    *(uint64_u *)&local_188[40] = 0x3f800000;
    *(uint128_t *)&local_188[48] = 0;
    v16 = v13 == NULL;
    if (v16) {
        v17 = 0;
    } else if ((v14 & 1) == 0 || *(uint32_u *)&g_1498f6a24 != 0) {
        v17 = 0;
    } else if (*(uint8_t *)&g_1490c5100 != 1) {
        v17 = 0;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 81))(v13)   == 0) {
            v18 = 0xffffffff;
        } else {
            sub_14006e840(((struct class_146699e40 *)(VCALL(v13, 21)(v13, 0xffffffff))), ((struct s_14002cac0_1 *)(local_148)), 0xfa0cc6e4);
            if (*(uint8_t *)local_148 == 0) {
                v18 = 0xffffffff;
            } else {
                v18 = *(uint32_u *)&local_148[4];
            }
        }
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v13))->vf29(v18, local_148);
        v19 = *(uint128_t *)&local_148[48];
        local_98 = v19;
        sub_144fe4760(&local_88, ((struct s_140014c20_0 *)(&local_98)), 5);
        v20 = local_88;
        local_a8 = u128(0x3f800000, 0x0);
        local_b8 = v19;
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        local_e8 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
        sub_1410ccec0(local_188, &local_b8, &local_e8, &local_a8);
        sub_1439ec0e0(*(uint32_u *)&g_1490a2ed0);
        v15 = *(uint8_t *)&g_1498f6a29;
        v17 = 1;
    }
    if ((v15 & 1) == 0 && *(uint8_t *)&g_1498f6a21 != 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f6aa8))); return;
    }
    sub_144f22960(local_148, 5);
    v25 = *(uint128_t *)local_148;
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = as_f32(rsqrtss((uint32_t)v28));
    v30 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v28)), 0, 32) & insert128(v28, as_u32(f32_fma(f32_fma(-0.5f, v29 * v29 * as_f32((uint32_t)v28), 0.5f), v29, v29) * as_f32((uint32_t)v28)), 0, 32), *(uint32_u *)&g_1490a2ed4, *(uint32_u *)&g_1490a2ed8);
    if (v16) {
        v31 = (uint32_t)sub_144e8f130(0.0, *(uint32_u *)&g_1490a2edc, *(uint32_u *)&g_1490a2ee0);
        v32 = 0;
    } else {
        v33 = v13->f0x30_8;
        v34 = v13->f0x9c_32;
        if ((uint8_t)sub_144dd12a0(v33, v34, local_148) == 0) {
            v35 = 0;
        } else {
            v35 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v33 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_148 << 4));
        }
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
        v39 = as_f32(rsqrtss(as_u32(v38)));
        v40 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v38), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v39 * v39 * v38, -0.5f, 0.5f), v39, v39) * v38), 0, 32), *(uint32_u *)&g_1490a2edc, *(uint32_u *)&g_1490a2ee0);
        v41 = (struct s_141163970_35 *)sub_144eda820(v34);
        if (v41 == NULL) {
            v31 = v40;
            v32 = 0;
        } else {
            v31 = v40;
            v32 = (uint32_t)-(int32_t)(v41->f0x348_f32 < 1.0f) & 0x3f800000;
        }
    }
    v42 = *(uint32_u *)&g_1498f6a34;
    *(uint32_u *)local_78 = 0;
    *(uint32_u *)&local_78[4] = v30;
    *(uint32_u *)&local_78[8] = v42;
    *(uint32_u *)&local_78[12] = v31;
    *(uint32_u *)&local_78[16] = v32;
    sub_1439edd20(local_d8, 0, 0);
    v43 = sub_144e8f630();
    local_c8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1439ec0f0(((struct s_1407a03d0_1 *)(&g_1498f6a18)), local_188, v17, local_d8, ((uint64_t)(&local_c8)), (uint32_t)v43, 5, ((uint64_t)(&g_146520b10)), ((uint64_t)(local_78)), 0xbf800000);
    v44 = (struct s_140684450_2 *)sub_144e40400(*(uint32_u *)&g_1498f6a1c);
    if (v44 != NULL) {
        v45 = *(uint128_t *)&local_188[48];
        v46 = *(uint64_u *)&g_1490a2eec;
        *(ptr_u *)local_148 = (void *)&g_1466d25d8;
        *(uint128_t *)&local_148[32] = 0;
        *(uint32_u *)&local_148[64] = 0;
        *(uint16_u *)&local_148[68] = 3;
        *(uint32_u *)&local_148[80] = 0xffffff;
        *(uint8_t *)&local_148[84] = 1;
        *(uint16_u *)&local_148[56] = 0;
        *(uint128_t *)&local_148[16] = v45;
        *(uint64_u *)&local_148[48] = v46;
        *(uint8_t *)&local_148[58] = 0;
        sub_140684380(v44, ((struct class_1466d25d8 *)(local_148)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f6aa8))); return;
}

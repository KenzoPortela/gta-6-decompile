#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144f8c880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f73f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa1f0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/weapons/weapons_14515da00.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144f8c880(struct s_141ffa1f0_0 *a1)
{
    uint128_t v1;
    struct s_141ffa1f0_16 *v2;

    v1 = ((float (*)(FD_ANYARGS))sub_144f8c8d0)(a1,   &v2);
    if (!f32_lessgreater(as_f32((uint32_t)v1), 0.0f) && !f32_unordered(as_f32((uint32_t)v1), 0.0f)) {
        sub_145288cb0();
        v2 = (struct s_141ffa1f0_16 *)sub_141ffa1f0(a1);
    }
    return (uint64_t)v2;
}

float sub_144f8c8d0(struct s_144f8c8d0_0 *a1)
{
    struct s_144f8c8d0_33 *v1;
    uint32_t v2, v4, v6, v11, v13, v15, v18, v20;
    struct s_144f8c8d0_34 *v3;
    struct s_144f8c8d0_36 *v5;
    struct s_144f8c8d0_35 *v7;
    uint128_t v8, v14;
    float v9, v16;
    uint64_t v10, v12, v17, v19;
    uint32_t local_3c;

    v1 = (struct s_144f8c8d0_33 *)sub_144f8cb60(a1->f0x4_32);
    if (v1 == NULL) {
        v2 = a1->f0x2b0_32;
        if ((~v2 & 0x3fffff) == 0) {
            v3 = NULL;
        } else {
            v3 = (struct s_144f8c8d0_34 *)sub_144e929d0(v2);
        }
        v4 = a1->f0x2b4_32;
        if ((~v4 & 0x3fffff) != 0) {
            v5 = (struct s_144f8c8d0_36 *)sub_144e929d0(v4);
        } else {
            v5 = NULL;
        }
        if (v3 != NULL) goto L_b4;
        sub_1400f73f0(a1, &local_3c);
        v6 = local_3c;
        if ((~v6 & 0x3fffff) != 0) {
            v3 = (struct s_144f8c8d0_34 *)sub_144e929d0(v6);
        } else {
            v3 = NULL;
        }
    } else {
        v3 = (struct s_144f8c8d0_34 *)v1->f0x20_64;
        v7 = (struct s_144f8c8d0_35 *)sub_14515da00(v1->f0x30_8, v1->f0x9c_32);
        if (v7 != NULL && v7->f0x30_8 == 2) {
            v5 = (struct s_144f8c8d0_36 *)v7->f0x20_64;
        } else {
            v5 = NULL;
        }
    }
    if (v3 == NULL) {
        v8 = 0;
        goto L_b9;
    }
L_b4:
    v9 = v3->f0x3c_f32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v11 = *(uint32_u *)v10;
    if (((uint8_t)v11 & 6) != 0) {
        v12 = 256;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v13 = *(uint32_u *)v10;
        } else {
            v13 = v11;
        }
        v12 = (uint64_t)((v13 & 0x20) >> 5 << 7) + 128;
    }
    v8 = (uint128_t)as_u32(v9 * *(float_u *)(g_14a15e080 + v12));
L_b9:
    if (v5 == NULL) {
        v14 = 0;
        if (((uint8_t)((uint32_t)v_fcmp_oeq32x4(v8, 0) & (uint32_t)v_fcmp_oeq32x4(v14, 0)) & 1) != 0) {
            v15 = 0;
        } else {
            v15 = as_u32(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v14)));
        }
        return as_f32(v15);
    }
    v16 = v5->f0x3c_f32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v18 = *(uint32_u *)v17;
    if (((uint8_t)v18 & 6) != 0) {
        v19 = 256;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v20 = *(uint32_u *)v17;
        } else {
            v20 = v18;
        }
        v19 = (uint64_t)((v20 & 0x20) >> 5 << 7) + 128;
    }
    v14 = (uint128_t)as_u32(v16 * *(float_u *)(g_14a15e080 + v19));
    if (((uint8_t)((uint32_t)v_fcmp_oeq32x4(v8, 0) & (uint32_t)v_fcmp_oeq32x4(v14, 0)) & 1) != 0) {
        v15 = 0;
    } else {
        v15 = as_u32(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v14)));
    }
    return as_f32(v15);
}

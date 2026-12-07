#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14337cf80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_14004c940.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/camera/camera_140a52d90.h"
#include "americas/src/sub_story/game/audio/audio_140bed870.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1420335a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a90.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14337cf80(struct s_14337cf80_0 *a1)
{
    void *v1, *v31, *v34;
    struct s_14337cf80_35 *v2;
    float v3, v4, v20, v23, v24;
    uint128_t v5, v6, v7, v8, v9, v10, v17, v18, v19, v28, v29;
    uint64_t v11, v13, v16, v21, v22, v26, v32, v35;
    uint32_t v12, v15, v25, v27;
    uint8_t v14;
    struct s_14337cf80_39 *v30;
    struct s_14337cf80_40 *v33;
    uint8_t local_d8[128];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = (struct s_14337cf80_35 *)sub_144e6b090(*(uint64_u *)(*(uint64_u *)v1 + 4776));
    sub_144fa7a70(v2->f0x8_64, 10);
    VCALL(v2, 89)(v2, *(uint64_u *)&g_1486181b0);
    VCALL(v2, 18)(v2, *(uint16_u *)&g_148618108, *(uint64_u *)&g_1486181b0);
    VCALL(v2, 26)(v2, *(uint16_u *)&g_148618112, *(uint64_u *)(*(uint64_u *)&g_148618328 + 40));
    VCALL(v2, 26)(v2, *(uint16_u *)&g_148618110, a1->f0x28_64);
    v3 = *(float_u *)&g_14ab4ba68;
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), (uint128_t)as_u32(v3), (uint128_t)*(uint32_u *)&g_14ab4ba6c)) * *(float_u *)&g_14ab4ad40;
    v5 = v_shuffle32x4(0, *(uint128_u *)&g_148617e50, 4, 5, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v12 = *(uint32_u *)v11;
    if (((uint8_t)v12 & 6) != 0) {
        v13 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = *(uint32_u *)v11;
        } else {
            v14 = v12;
        }
        if ((v14 & 0x20) == 0) {
            v13 = 88;
        } else {
            v13 = 92;
        }
    }
    v15 = *(uint32_u *)&g_14ab4ac58;
    v16 = *(int32_u *)(g_14a210cb8 + v13);
    *(uint128_t *)local_d8 = 0;
    *(uint64_u *)&local_d8[16] = v10;
    *(uint32_u *)&local_d8[24] = (uint32_t)(v10 >> 64);
    v17 = *(uint128_t *)(g_149aacad0 + (v16 << 4));
    *(uint32_u *)&local_d8[72] = v15;
    v18 = ((float (*)(FD_ANYARGS))sub_145339350)(96);
    *(float_u *)&local_d8[76] = as_f32((uint32_t)v18) * *(float_u *)&g_14ab4ba50;
    v19 = ((float (*)(FD_ANYARGS))sub_145339350)(96);
    v20 = *(float_u *)&g_14ab4a470;
    *(uint32_u *)&local_d8[80] = v19;
    v21 = *(uint64_u *)&g_148617efc;
    v22 = *(uint16_u *)&g_148618114;
    v23 = f32_max_x86(*(float_u *)&g_14ab4ba68, *(float_u *)&g_14ab4ba6c);
    *(float_u *)&local_d8[124] = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000))), v20) * as_f32((uint32_t)v19);
    *(float_u *)&local_d8[84] = *(float_u *)&g_14ab4ba58 * *(float_u *)&g_14ab4a488 * v23;
    v24 = *(float_u *)&g_148fdbdd4;
    *(float_u *)&local_d8[88] = v24 * *(float_u *)&g_14ab4baa0;
    *(float_u *)&local_d8[92] = v24;
    v25 = -(int32_t)(0.0f < *(float_u *)&g_14ab4ba70);
    *(float_u *)&local_d8[60] = v4;
    *(uint64_u *)&local_d8[48] = *(uint64_u *)&g_148617ef4;
    *(uint32_u *)&local_d8[56] = v25 & 0x3f800000;
    v26 = *(uint64_u *)&g_148617f04;
    *(uint64_u *)&local_d8[64] = v21;
    v27 = *(uint32_u *)&g_14ab4ab04;
    *(uint64_u *)&local_d8[104] = v26;
    *(uint64_u *)&local_d8[112] = v17;
    v28 = *(uint32_u *)&g_148617ef0;
    *(uint32_u *)&local_d8[4] = 0x3f800000;
    v29 = v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)&g_148617ee0);
    *(uint64_u *)&local_d8[32] = v29;
    *(uint32_u *)&local_d8[40] = (uint32_t)(v29 >> 64);
    *(uint32_u *)&local_d8[96] = v27;
    *(uint32_u *)&local_d8[100] = 0;
    *(uint32_u *)&local_d8[120] = (uint32_t)(v17 >> 64);
    VCALL(v2, 23)(v2, v22, local_d8, 128);
    v30 = *(ptr_u *)&g_148618018;
    v31 = (void *)v30->f0xc68_64;
    v32 = *(uint8_t *)(v30->f0xc70_64 + (uint64_t)((*(uint32_u *)(v31 + ((uint64_t)*(uint8_t *)&g_14861802b << 2)) >> 15) & 0x1ff) * 24 + 53);
    VCALL(v2, 12)(v2, *(uint64_u *)(v30->f0xc60_64 + (v32 << 3)), v31);
    VCALL(v2, 44)(v2, 1, 1, 1);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v17)) & 7) != 0) {
        VCALL(v2, 64)(v2, *(uint64_u *)&g_148618000, 5);
        v33 = *(ptr_u *)&g_148618018;
        v34 = (void *)v33->f0xc68_64;
        v35 = *(uint8_t *)(v33->f0xc70_64 + (uint64_t)((*(uint32_u *)(v34 + ((uint64_t)*(uint8_t *)&g_14861802b << 2)) >> 15) & 0x1ff) * 24 + 29);
        VCALL(v2, 12)(v2, *(uint64_u *)(v33->f0xc60_64 + (v35 << 3)), v34);
        VCALL(v2, 44)(v2, 1, 1, 1);
    }
    sub_144fa7a90(v2->f0x8_64);
    return;
}

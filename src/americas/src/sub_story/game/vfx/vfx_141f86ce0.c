#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f86ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/audio/audio_145050780.h"
#include "americas/src/sub_story/game/system/system_145334830.h"

void sub_141f86ce0(struct s_141f86ce0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    void *v2, *v11;
    struct s_141f86ce0_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v13, v14, v16;
    struct s_1405fda70_0 *v9;
    uint32_t v10;
    struct s_1405fda70_1 *v12;
    float v15;
    uint8_t local_88[36];
    uint8_t local_60[24];

    v1 = a6;
    v2 = (void *)a5;
    sub_145050780(a1, a2, a3);
    *(uint128_t *)a4 = *(uint128_t *)v2;
    if (v1 != 0) {
        return;
    }
    v3 = (struct s_141f86ce0_32 *)a1->f0x28_64;
    v4 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    if (v3 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct s_1405fda70_0 *)v3->f0x28_64;
    }
    v10 = a1->f0x14_32;
    v11 = (void *)a1->f0x348_64;
    if (v11 == NULL) {
        v12 = NULL;
    } else {
        v12 = (struct s_1405fda70_1 *)VCALL(v11, 11)(v11, 0.0, v7, v8);
    }
    v13 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v8, v4);
    v14 = sub_1405fda70(v9, v12, v10);
    sub_1405fd8f0(local_60, 0xd3fa20dc);
    *(uint64_u *)&local_88[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_88[16] = 0;
    *(ptr_u *)local_88 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_88[32] = 0;
    if ((uint8_t)sub_145334830(a1, local_60, local_88) != 0) {
        v15 = *(float_u *)&local_88[32];
    } else {
        v15 = 1.0f;
    }
    v16 = (uint128_t)as_u32(v15 * as_f32((uint32_t)v14));
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v13, *(uint128_u *)a3);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d55b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/scene/scene_14102e070.h"
#include "americas/src/sub_story/game/renderer/renderer_14111a250.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ff00.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144efce30.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_14526c340.h"
#include "americas/src/sub_story/game/network/network_145af5c90.h"

void sub_143d55b20(struct s_143d55b20_0 *a1)
{
    uint32_t v1, v3, v4, v26;
    struct s_143d55b20_32 *v2;
    void *v5, *v6, *v7, *v28;
    struct s_143d55b20_33 *v8;
    bool v9;
    v256_t v10, v17;
    uint128_t v11, v12, v13, v14, v15, v18, v19, v20, v21, v22;
    uint64_t v16, v23, v24, v27;
    struct s_143d55b20_34 *v25;
    uint8_t local_58[64];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = v6 + 156;
    v8 = (struct s_143d55b20_33 *)sub_144db7a10(*(uint32_u *)v7);
    v9 = v8 == NULL;
    if (v9) {
        v10 = *(v256_u *)(v6 + 64);
        *(v256_u *)&local_58[32] = *(v256_u *)(v6 + 96);
        *(v256_u *)local_58 = v10;
        v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)local_58 = *(uint128_t *)((void *)a1 + 16);
        v12 = *(uint128_t *)((void *)a1 + 64);
        v13 = *(uint128_t *)((void *)a1 + 32);
        v14 = *(uint128_t *)((void *)a1 + 48);
        v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), v12));
        v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
        *(uint128_t *)&local_58[48] = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), ((uint128_t)v16 << 64) | v16, 0, 1, 2, 4);
        *(uint128_t *)&local_58[16] = v_shuffle32x4(v13, *(uint128_u *)&local_58[16], 0, 1, 2, 7);
        *(uint128_t *)&local_58[32] = v_shuffle32x4(v14, *(uint128_u *)&local_58[32], 0, 1, 2, 7);
        VCALL(v6, 46)(v6, local_58, 1, 1, 1);
    } else {
        v8->f0x224_8 = v8->f0x224_8 & 0xfe;
        v17 = *(v256_u *)(v6 + 64);
        v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(v256_u *)&local_58[32] = *(v256_u *)(v6 + 96);
        *(v256_u *)local_58 = v17;
        *(uint128_t *)local_58 = *(uint128_t *)((void *)a1 + 16);
        v19 = *(uint128_t *)((void *)a1 + 64);
        v20 = *(uint128_t *)((void *)a1 + 32);
        v21 = *(uint128_t *)((void *)a1 + 48);
        v22 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18), v19));
        v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
        *(uint128_t *)&local_58[48] = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), ((uint128_t)v23 << 64) | v23, 0, 1, 2, 4);
        *(uint128_t *)&local_58[16] = v_shuffle32x4(v20, *(uint128_u *)&local_58[16], 0, 1, 2, 7);
        *(uint128_t *)&local_58[32] = v_shuffle32x4(v21, *(uint128_u *)&local_58[32], 0, 1, 2, 7);
        VCALL(v6, 46)(v6, local_58, 1, 1, 1);
        if ((v8->f0x225_8 & 4) != 0) {
            sub_1415a7a10(v8->f0x8_64, &g_14ab440c8);
            sub_1401e38c0(v8, local_58, v8->f0x44c_32, 0, 0);
            v8->f0x225_8 = v8->f0x225_8 & 0xfb;
            v8->f0x44c_32 = 0;
            sub_14111a250(v8);
        }
    }
    if (a1->f0x58_8 == 1) {
        sub_145af5c90(v6);
    } else {
        sub_141f7ff00(v6, a1->f0x54_8, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x55_8, a1->f0x50_32);
    }
    if (!v9 && a1->f0x5c_32 == 7) {
        v8->f0x4b4_32 = 0;
    }
    if (a1->f0x56_8 == 1) {
        v24 = *(uint64_u *)(v6 + 56);
        if (v24 != 0) {
            sub_14102e070(v24, 50.0f, 0, 1);
        }
    }
    if (!v9) {
        if (a1->f0x57_8 == 0) {
            if ((uint8_t)sub_14526c780(*(uint32_u *)v7) != 0) {
                v25 = *(ptr_u *)(v6 + 56);
                if (v25 != NULL && v25->f0x156_8 == 2) {
                    *(uint64_u *)local_58 = 0;
                    *(uint64_u *)&local_58[8] = 0xffffffff00000000;
                    *(uint16_u *)&local_58[16] = 20;
                    sub_1402b4400(v25, local_58);
                }
            }
        }
    }
    v26 = *(uint32_u *)v7;
    if (a1->f0x58_8 == 1) {
        if ((uint8_t)sub_144efce30(v26) != 0) {
            return;
        }
    }
    v27 = sub_14515d910(v26);
    if (v27 == 0) {
        v28 = (void *)(sub_1405ed140(v26) + 724);
    } else {
        v28 = (void *)(v27 + 276);
    }
    *(uint8_t *)v28 = 1;
    return;
}

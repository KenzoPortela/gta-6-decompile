#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff8ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140072ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

int8_t sub_141ff8ed0(uint32_t a1, struct s_141ff8ed0_1 *a2, struct s_14051cca0_3 *a3, void *a4, uint32_t a5)
{
    struct s_141ff8ed0_32 *v1;
    uint8_t v2, v3;
    struct s_141ff8ed0_33 *v4;
    float v5, v7, v9;
    uint128_t v6, v8, v10, v11, v12, v13, v16;
    int32_t v14;
    uint32_t v15;
    uint8_t local_118[64];
    uint128_t local_d8;
    uint8_t local_c8[112];

    v1 = (struct s_141ff8ed0_32 *)sub_144e24670(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = 1;
        if ((a2->f0x2a5d_8 & 2) != 0) {
            return ((uint8_t)(uint64_t)v1 | v3) & 1;
        }
        v4 = (struct s_141ff8ed0_33 *)v1->f0x700_64;
        if ((int32_t)v4->f0x15f0_32 < 1 || a2->f0x11d_8 != 0) {
            return ((uint8_t)(uint64_t)v1 | v3) & 1;
        }
        v5 = a2->f0x10_f32;
        v6 = v_fsub32x4(*(uint128_t *)((void *)v4 + 5712), *(uint128_u *)((void *)v4 + 5792));
        v7 = v5 + 0.5f;
        v8 = v_fmul32x4(v6, v6);
        if (!(v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) {
            return ((uint8_t)(uint64_t)v1 | v3) & 1;
        }
        v9 = as_f32(a5);
        sub_144dc7dd0(a3, local_118, 0, 0, 0);
        v10 = (uint128_t)as_u32(v9 + 0.5f);
        v11 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)a4);
        if ((uint8_t)sub_144fe3840(a3, 0) != 0) {
            v12 = v_fadd32x4(v11, *(uint128_u *)local_118);
            *(uint128_t *)local_118 = v12;
            *(uint128_t *)&local_118[48] = v_fadd32x4(v11, *(uint128_u *)&local_118[48]);
            v13 = *(uint128_t *)&local_118[32];
        } else {
            *(uint128_t *)&local_118[16] = v_fadd32x4(v11, *(uint128_u *)&local_118[16]);
            v13 = v_fadd32x4(v11, *(uint128_u *)&local_118[32]);
            *(uint128_t *)&local_118[32] = v13;
            v12 = *(uint128_t *)local_118;
        }
        v14 = v4->f0x15f4_32;
        v15 = (v14 > 1 ? v14 : 1) - 1;
        local_d8 = *(uint128_t *)((void *)a3 + 112);
        sub_144dc3790(&local_d8, local_c8);
        v16 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v12, v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), *(uint128_u *)local_c8, 0, 1, 6, 3);
        *(uint16_u *)&local_c8[48] = 0;
        *(uint64_u *)&local_c8[52] = 0xffffffffffffffff;
        *(uint64_u *)&local_c8[60] = 0;
        *(uint8_t *)&local_c8[32] = 0;
        *(uint64_u *)&local_c8[40] = 35;
        *(uint128_t *)&local_c8[16] = 0;
        *(v256_u *)&local_c8[80] = v256(0, 0, 0, 0);
        *(uint128_t *)local_c8 = v16;
        *(uint16_u *)&local_c8[33] = 0;
        *(uint32_u *)&local_c8[36] = v15;
        sub_1451bc060(v4, local_c8, 1);
        v1 = (struct s_141ff8ed0_32 *)sub_14051cca0(v4, v15, v5 + 0.25f, a3, local_118, local_c8);
        v3 = 0;
        v2 = (uint8_t)(uint64_t)v1 | v3;
    }
    return v2 & 1;
}

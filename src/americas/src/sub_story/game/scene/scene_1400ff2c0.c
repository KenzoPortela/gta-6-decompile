#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_14047d470.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_1400ff2c0(uint64_t a1, struct s_1400ff2c0_1 *a2, uint64_t a3, struct s_1400ff2c0_3 *a4)
{
    uint32_t v1, v9, v18, v20;
    struct s_1440b92d0_0 *v2;
    uint16_t v3, v16;
    uint64_t v4, v14, v17;
    float v5, v13, v15, v24;
    void *v6, *v8;
    struct s_1400746e0_0 *v7;
    uint128_t v10, v11, v12, v21, v22, v23;
    struct s_1400746e0_0 *v19;
    uint8_t local_c0[24];
    uint8_t local_a8[64];

    *(uint64_u *)&local_c0[8] = a3;
    *(uint64_u *)&local_c0[16] = a1;
    if (a4 == NULL) {
        v1 = 0;
        *(uint32_u *)*(uint64_u *)&local_c0[16] = v1;
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 81))(a4)   == 0) {
        v1 = 0;
        *(uint32_u *)*(uint64_u *)&local_c0[16] = v1;
        return;
    }
    v2 = (struct s_1440b92d0_0 *)sub_1450da490(a4->f0x9c_32);
    v3 = a2->f0x20_16;
    v1 = a2->f0x10_32;
    if (v3 == 0) {
        *(uint32_u *)*(uint64_u *)&local_c0[16] = v1;
        return;
    }
    if (v2 == NULL) {
        v4 = 0;
        v5 = 3.4028235e38f;
        for (;;) {
            v6 = (void *)a2->f0x18_64;
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_a8 = 0x3f800000;
            *(uint32_u *)&local_a8[20] = 0x3f800000;
            *(uint32_u *)&local_a8[40] = 0x3f800000;
            v7 = (struct s_1400746e0_0 *)VCALL(a4, 21)(a4);
            v8 = v6 + (v4 << 3);
            sub_14006e840(v7, local_c0, *(uint32_u *)v8);
            v9 = *(uint32_u *)&local_c0[4];
            if (((v9 != -1) & *(uint8_t *)local_c0) != 1) goto continue_b16;
            VCALL(a4, 29)(a4, v9, local_a8);
            v10 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_c0[8], *(uint128_u *)&local_a8[48]);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            if (v5 > v13) {
                v5 = v13;
                v1 = *(uint32_u *)(v8 + 4);
            }
        continue_b16:
            v4 = v4 + 1;
            if (v4 >= a2->f0x20_16) {
                *(uint32_u *)*(uint64_u *)&local_c0[16] = v1;
                return;
            }
        }
    }
    v14 = 0;
    v15 = 3.4028235e38f;
    v16 = v3;
    do {
        v17 = a2->f0x18_64 + (v14 << 3);
        v18 = *(uint32_u *)v17;
        if ((uint8_t)sub_1440b92d0(v2, v18) != 0) goto continue_b10;
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_a8 = 0x3f800000;
        *(uint32_u *)&local_a8[20] = 0x3f800000;
        *(uint32_u *)&local_a8[40] = 0x3f800000;
        v19 = (struct s_1400746e0_0 *)VCALL(a4, 21)(a4, v18);
        sub_14006e840(v19, local_c0, *(uint32_u *)v17);
        v20 = *(uint32_u *)&local_c0[4];
        if (((v20 != -1) & *(uint8_t *)local_c0) == 1) {
            VCALL(a4, 29)(a4, v20, local_a8);
            v21 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_c0[8], *(uint128_u *)&local_a8[48]);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
            if (v15 > v24) {
                v15 = v24;
                v1 = *(uint32_u *)(v17 + 4);
            }
        }
        v16 = a2->f0x20_16;
    continue_b10:
        v14 = v14 + 1;
    } while (v14 < v16);
    *(uint32_u *)*(uint64_u *)&local_c0[16] = v1;
    return;
}

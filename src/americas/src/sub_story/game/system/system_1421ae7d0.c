#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421ae7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"

void sub_1421ae7d0(struct s_1421ae7d0_0 *a1, void *a2, struct s_1421ae7d0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1421ae7d0_32 *v1;
    uint64_t v2, v5, v6, v7, v10, v16;
    uint128_t v3, v8;
    float v4, v9;
    void *v11, *v12, *v13, *v14;
    v256_t v15;
    uint8_t local_c8[48];
    uint8_t local_98[48];

    if (a3->f0x8_64 >= 2) {
        v1 = (struct s_1421ae7d0_32 *)a6;
        v2 = a1->f0x0_64 + a1->f0x8_64 * 48;
        v3 = v_fsub32x4((uint128_t)v1->f0x10_64, (uint128_t)*(uint64_u *)(v2 - 32));
        v4 = v1->f0x18_f32 - *(float_u *)(v2 - 24);
        v5 = 1;
        v6 = 0;
        do {
            v7 = v5 << 2;
            v8 = *(uint32_u *)(*(uint64_u *)a4 + v7);
            v9 = *(float_u *)(*(uint64_u *)a5 + v7);
            v10 = a1->f0x0_64 + v6;
            v11 = (void *)(v10 + 64);
            *(uint64_u *)v11 = v_fmuladd32x4(v3, v_shuffle32x4(v8, v8, 0, 0, 0, 0), (uint128_t)*(uint64_u *)v11);
            v12 = (void *)(v10 + 72);
            *(float_u *)v12 = f32_fma(v4, v9, *(float_u *)v12);
            v13 = (void *)(a1->f0x0_64 + v6);
            v14 = v13 + 48;
            sub_142179cd0(v13, local_98);
            sub_142179e10(v14, local_c8, local_98);
            v15 = *(v256_u *)local_c8;
            v5 = v5 + 1;
            v16 = v6 + *(uint64_u *)a2;
            *(v256_u *)(v16 + 64) = *(v256_u *)&local_c8[16];
            *(v256_u *)(v16 + 48) = v15;
            v6 = v6 + 48;
        } while (v5 < a3->f0x8_64);
    }
    return;
}

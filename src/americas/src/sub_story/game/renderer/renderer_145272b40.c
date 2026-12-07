#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145272b40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/audio/audio_14043fa50.h"
#include "americas/src/sub_story/game/audio/audio_14043fba0.h"
#include "americas/src/sub_story/game/camera/camera_14043fc90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_1450b0d70.h"

void sub_145272b40(struct s_14043fba0_0 *a1, void *a2, struct s_145272b40_2 *a3)
{
    uint32_t v1;
    struct s_145272b40_32 *v2;
    struct s_145272b40_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint32_t local_10c;
    uint8_t local_108[16];
    uint8_t local_f8[64];

    if ((uint8_t)sub_144e07ba0(a3->f0x88_8, 0) == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        if ((int32_t)v1 >= (int32_t)sub_145272d80(a3)) break;
        v2 = (struct s_145272b40_32 *)sub_145272db0(a3, v1);
        if ((uint8_t)sub_144e07ba0(v2->f0x38_8, 2) != 0) goto continue_b8;
        v3 = (struct s_145272b40_33 *)v2->f0x8_64;
        if (sub_1450b1cd0(v3->f0x40_64) == 0) goto continue_b8;
        *(uint64_u *)local_f8 = 0x3f800000;
        *(uint64_u *)&local_f8[8] = 0;
        *(uint64_u *)&local_f8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_f8[24] = 0;
        *(uint64_u *)&local_f8[32] = 0;
        *(uint64_u *)&local_f8[40] = 0x3f800000;
        *(uint128_t *)&local_f8[48] = 0;
        sub_14043fc90(v3, local_f8);
        sub_14043fa50(v3, local_108);
        v4 = *(uint128_t *)&local_f8[48];
        v5 = *(uint32_u *)local_108;
        v6 = *(uint32_u *)&local_108[4];
        v7 = *(uint32_u *)&local_108[8];
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = *(uint128_t *)local_108;
        v10 = *(uint128_t *)(a2 + 16);
        v11 = *(uint128_t *)a2;
        v12 = v_fmul32x4(v9, v9);
        v13 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v11, v10), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v10, v11), v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_f8[32], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)&local_f8[16], v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)local_f8, v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v4)))), v9, 0, 1, 2, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v_shuffle32x4(v12, v12, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_140019da0(v2->f0x0_32, &local_10c);
            sub_14043fba0(a1, local_10c, a3, 1);
        }
    continue_b8:
        v1 = v1 + 1;
    }
    return;
}

int32_t sub_145272d80(struct s_145272d80_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1 + 80;
    sub_140004b40(v1);
    v2 = a1->f0x24_32;
    sub_144d9dab0(v1);
    return v2;
}

void *sub_145272db0(struct s_145272db0_0 *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)a1 + 80;
    sub_140004b40(v1);
    v2 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)a2 << 3));
    sub_144d9dab0(v1);
    return v2;
}

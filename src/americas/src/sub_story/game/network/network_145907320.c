#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145907320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"

int32_t sub_145907320(struct s_145907320_0 *a1, struct s_145907320_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v5, v8, v9;
    void *v2;
    uint128_t v3, v10, v11;
    float v4;
    uint64_t v6;
    struct s_145907320_32 *v7;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x480_8 > 63) {
        return v1;
    }
    if (a2 == NULL) {
        return v1;
    }
    v2 = (void *)a2 + 48;
    v3 = *(uint128_t *)v2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        return v1;
    }
    v4 = a2->f0xa0_f32;
    if (!(v4 > 0.0f)) {
        return v1;
    }
    v5 = a1->f0x328_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 != NULL) {
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9) && v7->f0x0_64 != 0) {
                local_28 = *(uint128_t *)((void *)a1 + 96);
                sub_1417b1710(v5, a1->f0x330_64, &local_38, &local_28);
                v3 = *(uint128_t *)v2;
                v4 = a2->f0xa0_f32;
                v10 = v_fsub32x4(v3, local_38);
                v11 = v_fmul32x4(v10, v10);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > v4 * v4)) {
                    return v1;
                }
                return 0;
            }
        }
    }
    local_38 = *(uint128_t *)((void *)a1 + 48);
    v10 = v_fsub32x4(v3, local_38);
    v11 = v_fmul32x4(v10, v10);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > v4 * v4) {
        v1 = 0;
    }
    return v1;
}

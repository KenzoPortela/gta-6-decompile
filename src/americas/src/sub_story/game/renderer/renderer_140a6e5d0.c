#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1409d5020.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"

void sub_140a6e5d0(struct s_140a6e5d0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2;
    struct s_140a6e5d0_32 *v3;
    void *v8, *v9, *v10;
    struct s_140a6e5d0_33 *v11;
    uint128_t v12, v13, v16;
    float v14, v15;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v8 + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(v9 + 48) != 3) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, v6, v7, v5)   == 0) {
        return;
    }
    if ((uint16_t)((uint32_t)a1->f0x10_16 & 0xfffffffe) != 2) {
        if ((a1->f0x804_8 & 0x40) == 0) {
            return;
        }
    }
    v10 = v9 + 156;
    v11 = (struct s_140a6e5d0_33 *)sub_144d9f7c0(*(uint32_u *)v10);
    if (v11 != NULL) {
        v11->f0x16e_8 = v11->f0x16e_8 | 0x20;
        if ((a1->f0x7cc_8 & 0x40) == 0) {
            sub_145404590(*(uint32_u *)v10, &local_38);
            v12 = local_38;
            v13 = v_fmul32x4(v12, v12);
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            v15 = as_f32(rsqrtss(as_u32(v14)));
            v16 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32);
            if (as_f32((uint32_t)v16) >= 0.0f) {
                local_58 = insert128(u128(0x200000002, 0x200000002), (uint32_t)sub_1409d5020(v9, v16), 32, 32);
                local_48 = v_shuffle32x4(v16, 0x3f00000000000000, 0, 5, 6, 7);
                sub_145419180((void *)v11 + 5296, &local_48, &local_58);
            }
        }
    }
    return;
}

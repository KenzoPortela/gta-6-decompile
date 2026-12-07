#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457e4d10.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/audio/audio_1411a1870.h"
#include "americas/src/sub_story/game/script/script_141968610.h"
#include "americas/src/sub_story/game/frontend/frontend_143796460.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"

int32_t class_14650c940::vf11(struct s_140086830_43 *a2)
{
    void *v1;
    float v2;
    uint8_t v3, v4;
    struct s_140a22d30_0 *v5, *v7;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v18, v19, v20;
    uint32_t v15, v17, v21, v22, v23;
    struct s_1457e4d10_33 *v16;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a2->f0x0_64;
    v2 = this->f0x18_f32;
    v3 = a2->f0x8_8;
    v4 = v3;
    v5 = ((struct s_1406d3150_0 *)(*(ptr_u *)v1));
    if (sub_1411a1870(v5, v3) == 0) {
        v6 = (uint128_t)as_u32(v2 * v2);
    } else {
        if (v3 != 0) {
            sub_140edad60(((struct s_1400028d0_0 *)(((char *)((void *)v5)) + 1664)), local_98);
            v4 = a2->f0x8_8;
        } else {
            *(uint128_t *)local_98 = *(uint128_t *)(((char *)(sub_140a22d30(v5, v3))) + 112);
        }
        v1 = (void *)a2->f0x0_64;
        v7 = ((struct s_1406d3150_0 *)(*(ptr_u *)v1));
        if ((v4 & 1) != 0) {
            local_a8 = *(uint128_t *)(((char *)(sub_1411a1870(v7, v4))) + 112);
        } else {
            sub_140edad60(((struct s_1400028d0_0 *)(((char *)((void *)v7)) + 1664)), &local_a8);
            v1 = (void *)a2->f0x0_64;
            v4 = a2->f0x8_8;
        }
        v8 = local_a8;
        v9 = *(uint128_t *)local_98;
        *(uint128_t *)&local_98[16] = v_sub16x8(v9, v8);
        v10 = v_shuffle32x4(v_fsub32x4(v9, v8), *(uint128_u *)&local_98[16], 0, 1, 2, 7);
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v5 = ((struct s_1406d3150_0 *)(*(ptr_u *)v1));
        v6 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    }
    v15 = *(uint32_u *)(((char *)(sub_140a22d30(v5, v4))) + 156);
    v16 = (struct s_1457e4d10_33 *)sub_145033e90(sub_144d9f7c0(v15));
    v17 = v16->f0x10_32;
    local_78 = *(uint128_t *)v16;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v17, 1,   &v18);
    v19 = as_u128(sinf(v18)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = cosf(v18);
    v21 = this->f0x1c_32;
    v22 = this->f0x20_32;
    local_68 = v_shuffle32x4(v_shuffle32x4(v19, v20, 0, 4, -1, -1), v19, 0, 1, -1, 4);
    v23 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_141968610(v1, v4 & 1, ((uint64_t)(&local_68)), v6, v21, v22));
    return v23;
}

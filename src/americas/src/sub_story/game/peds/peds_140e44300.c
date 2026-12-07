#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e44300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4eb0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_140e44300(struct s_140e44300_0 *a1, uint32_t a2)
{
    struct s_140e44300_32 *v1, *v13;
    v256_t v2, v14;
    uint128_t v3, v4, v6, v15, v16, v17;
    struct s_140e44300_33 *v5, *v18;
    struct s_140e44300_36 *v7;
    uint64_t v8, v11, v12;
    uint8_t v9;
    bool v10;
    struct s_140e44300_35 *v19;
    uint8_t local_a0;
    uint64_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = (struct s_140e44300_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        v2 = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)&local_68[16] = *(v256_u *)((void *)a1 + 80);
        *(v256_u *)local_68 = v2;
        v3 = *(uint128_t *)((void *)a1 + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_68[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
        v5 = (struct s_140e44300_33 *)a1->f0x20_64;
        v6 = v5->f0x2c_32;
        *(uint128_t *)local_88 = *(uint128_t *)((void *)v5 + 48);
        *(uint128_t *)&local_88[16] = *(uint128_t *)((void *)v5 + 64);
        v7 = (struct s_140e44300_36 *)v5->f0x8_64;
        if (v7 == NULL) {
            return;
        }
        v8 = v7->f0x20_64;
        if (v8 == 0) {
            return;
        }
        v9 = v5->f0x99_8;
        local_98 = (uint64_t)a1;
        local_a0 = a2;
        v10 = (v9 & 7) == 5;
        v11 = (uint64_t)local_68;
        v12 = (uint64_t)local_88;
    } else {
        v13 = (struct s_140e44300_32 *)sub_144e258f0(a1);
        v14 = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)&local_68[16] = *(v256_u *)((void *)a1 + 80);
        *(v256_u *)local_68 = v14;
        v15 = *(uint128_t *)((void *)a1 + 112);
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
        *(uint128_t *)&local_68[48] = v17;
        v18 = (struct s_140e44300_33 *)a1->f0x20_64;
        v6 = v18->f0x2c_32;
        *(uint128_t *)local_88 = *(uint128_t *)((void *)v18 + 48);
        *(uint128_t *)&local_88[16] = *(uint128_t *)((void *)v18 + 64);
        if ((uint8_t)a2 == 0) {
            v19 = *(ptr_u *)((v13 != NULL ? (uint64_t)v13 : (uint64_t)v1) + 8);
            if (v19 == NULL) {
                return;
            }
        } else {
            v19 = *(ptr_u *)(VCALL(a1, 55)(a1, v17)   + 16);
        }
        v8 = v19->f0x20_64;
        if (v8 == 0) {
            return;
        }
        v10 = a1->f0x30_8 == 2;
        local_98 = (uint64_t)a1;
        local_a0 = a2;
        v11 = (uint64_t)local_68;
        v12 = (uint64_t)local_88;
    }
    sub_141aa4eb0(v11, v6, v12, v8, v10, local_a0, local_98);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aadda0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"

int8_t sub_144aadda0(struct s_144aadda0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_144aadda0_32 *v3;
    struct s_144aadda0_33 *v4;
    uint128_t v5, v7, v8, v9, v10, v11;
    struct s_144aadda0_35 *v6;
    uint8_t v12;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aadda0_32 *)sub_14133bbd0(local_18);
        if (v3 != NULL) {
            v4 = (struct s_144aadda0_33 *)v3->f0x38_64;
            v5 = *(uint128_t *)((void *)v4 + 128);
            v6 = *(ptr_u *)(v4->f0x8_64 + 32);
            v7 = v6->f0x54_32;
            v8 = v6->f0x58_32;
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v10 = v6->f0x50_32;
            v11 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)((void *)v4 + 112), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)((void *)v4 + 96), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)((void *)v4 + 80), v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v5))));
            v12 = 1;
            *(uint128_t *)a2 = v11;
            return v12;
        }
    }
    v11 = 0;
    v12 = 0;
    *(uint128_t *)a2 = v11;
    return v12;
}

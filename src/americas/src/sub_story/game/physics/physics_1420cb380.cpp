#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420cb380.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"

void *class_1466e2750::vf5(void *a2, void *a3)
{
    struct s_1400746e0_0 *v1;
    uint128_t v2, v3, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20;
    void *v4, *v7, *v18;
    uint32_t local_9c;
    uint8_t local_98[60];

    v1 = (struct s_1400746e0_0 *)VCALL(a3, 8)(a3);
    if (v1 != NULL) {
        local_9c = 0;
        if ((uint8_t)sub_1400746e0(v1, this->f0x50_32, &local_9c) != 0) {
            ((struct class_1465e5b10 *)((struct class_1465e5b10 *)this))->vf5(local_98);
            sub_144ec0a70(v1, local_9c, a2);
            v2 = *(uint128_t *)a2;
            v3 = *(uint32_u *)local_98;
            v4 = ((char *)(a2)) + 16;
            v5 = *(uint128_t *)v4;
            v6 = *(uint32_u *)&local_98[4];
            v7 = ((char *)(a2)) + 32;
            v8 = *(uint128_t *)v7;
            v9 = *(uint32_u *)&local_98[8];
            v10 = *(uint32_u *)&local_98[24];
            v11 = *(uint32_u *)&local_98[40];
            v12 = *(uint32_u *)&local_98[56];
            v13 = *(uint32_u *)&local_98[16];
            v14 = *(uint32_u *)&local_98[20];
            v15 = *(uint32_u *)&local_98[32];
            v16 = *(uint32_u *)&local_98[36];
            v17 = *(uint32_u *)&local_98[48];
            v18 = ((char *)(a2)) + 48;
            v19 = v_fmuladd32x4(v2, v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)v18);
            *(uint128_t *)a2 = v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0))));
            *(uint128_t *)v4 = v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
            v20 = *(uint32_u *)&local_98[52];
            *(uint128_t *)v7 = v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
            *(uint128_t *)v18 = v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v19));
            return a2;
        }
    }
    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a2)) + 24) = 0;
    *(uint64_u *)(((char *)(a2)) + 32) = 0;
    *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
    *(uint128_t *)(((char *)(a2)) + 48) = 0;
    return a2;
}

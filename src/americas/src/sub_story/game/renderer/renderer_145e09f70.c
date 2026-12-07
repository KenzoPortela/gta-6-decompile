#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e09f70.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1451f88f0.h"

void *sub_145e09f70(void *a1, struct s_145e09f70_1 *a2, uint32_t a3, void *a4)
{
    struct s_145e09f70_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    void *v3;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[12];
    uint8_t local_58[12];

    if (a1 != NULL) {
        v1 = (struct s_145e09f70_32 *)sub_1451f88f0(a2->f0x24_32, a2->f0x30_64, a3);
        if (v1 != NULL) {
            VCALL(a1, 29)(a1, *(uint32_u *)(v1->f0x8_64 + 48), a4);
            sub_14006ba10(v1, local_58, local_68);
            v2 = *(uint128_t *)a4;
            v3 = a4 + 48;
            v4 = *(uint128_t *)v3;
            v5 = *(uint32_u *)local_58;
            v6 = *(uint128_t *)(a4 + 16);
            v7 = *(uint32_u *)&local_58[4];
            v8 = *(uint128_t *)(a4 + 32);
            v9 = *(uint32_u *)&local_58[8];
            v10 = *(uint32_u *)&local_68[8];
            v11 = *(uint32_u *)local_68;
            v12 = v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4)));
            v13 = *(uint32_u *)&local_68[4];
            local_78 = v12;
            v14 = v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4)));
            local_88 = v14;
            v15 = *(uint128_t *)(a1 + 112);
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
            v18 = v_fsub32x4(v12, v17);
            v19 = v_fsub32x4(v14, v17);
            v20 = v_fmul32x4(v18, v18);
            v21 = v_fmul32x4(v19, v19);
            *(uint128_t *)v3 = *(uint128_t *)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) ? (uint64_t)&local_78 : (uint64_t)&local_88);
            return (void *)v1;
        }
    }
    return NULL;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206b360.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

int8_t sub_14206b360(void *a1)
{
    uint64_t v1, v4, v6;
    uint8_t v2;
    void *v3, *v5, *v7, *v12, *v17;
    uint32_t v8, v9, v10, v11, v19, v20;
    struct s_14206b360_32 *v13;
    uint128_t v14, v15, v16;
    float v18;

    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((uint32_t)(v1 >> 5) == 0) {
        v2 = 0;
    } else {
        v4 = (v1 >> 5) & 0xffffffff;
        v3 = *(ptr_u *)&g_14ab83ed8;
        v5 = *(ptr_u *)&g_14ab83ed0;
        v6 = 0;
        v2 = 0;
        do {
            v7 = v3 + (v6 << 2);
            v8 = ctz32(*(uint32_u *)v7);
            if (v8 >= 32) goto continue_b3;
            v9 = (uint32_t)v6 << 5;
            v10 = v8;
            v11 = 0xffffffff;
            for (;;) {
                v12 = v5 + (uint64_t)(v10 | v9) * 592;
                if (__builtin_expect(!!((*(uint32_u *)(v12 + 292) & 0x41) == 1), 0)) {
                    v13 = (struct s_14206b360_32 *)sub_144de7c70(*(uint32_u *)(v12 + 144));
                    if (__builtin_expect(!!(v13 == NULL || v13->f0x30_8 != 2), 1)) {
                        v14 = v_fsub32x4(*(uint128_t *)(v12 + 32), *(uint128_u *)a1);
                        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                        if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
                            v17 = v12 + 472;
                            v18 = *(float_u *)(v12 + 480);
                            v2 = 1;
                            if (*(float_u *)v17 > v18) {
                                *(float_u *)v17 = v18;
                            }
                        }
                    }
                }
                v19 = v11 & ~((uint32_t)1 << (v10 & 0x1f));
                v20 = ctz32(*(uint32_u *)v7 & v19);
                if (v20 > 31) break;
                v10 = v20;
                v11 = v19;
            }
        continue_b3:
            v6 = v6 + 1;
        } while (v6 != v4);
    }
    return v2 & 1;
}

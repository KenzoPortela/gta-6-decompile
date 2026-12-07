#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452a4280.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1452a4280(void *a1, void *a2, void *a3, int32_t a4)
{
    uint64_t v1, v2, v6, v9, v11, v17, v22, v24;
    void *v3, *v7, *v10, *v18, *v21, *v23;
    int64_t v4, v5;
    uint8_t v8;
    uint128_t v12, v14, v15, v19, v20, v25, v26;
    bool v13;
    uint16_t v16;
    uint8_t local_38[8];

    if (a4 == 0) {
        return;
    }
    v1 = (uint64_t)(uint32_t)a4 << 4;
    __chkstk();
    v2 = (uint64_t)local_38 - v1;
    if (a4 < 1) {
        return;
    }
    v3 = a2 + 48;
    v4 = __clobbered_r10;
    for (;;) {
        v5 = v4 - 1;
        v6 = v5 << 4;
        v7 = a3 + v6;
        v8 = *(uint8_t *)(v7 + 14);
        if (v8 == 0) {
            v9 = v4 << 4;
            v10 = a3 + v9;
            v11 = v2 + v9;
            v12 = *(uint128_t *)v11;
            v13 = *(uint8_t *)(v10 + 14) != 0;
            v14 = *(uint128_t *)(((v13 | (v13 ? 0 : (uint32_t)*(uint16_u *)(v10 + 12))) << 4) + v11);
            v15 = v_shuffle32x4(v_smin16x8(v12, v14), v_smax16x8(v12, v14), 0, 1, 6, 7);
        } else {
            v16 = *(uint16_u *)(v7 + 12);
            v17 = (uint32_t)v16 << 5;
            v18 = a2 + v17;
            v19 = *(uint128_t *)v18;
            v20 = *(uint128_t *)(v18 + 16);
            if ((uint32_t)((uint64_t)v16 + 1) < v8) {
                v21 = v3 + v17;
                v22 = ~(uint64_t)v16 + v8;
                for (;;) {
                    v23 = v21 + 32;
                    v24 = v22 - 1;
                    v19 = v_fmin_x86_32x4(*(uint128_t *)(v21 - 16), v19);
                    v20 = v_fmax_x86_32x4(*(uint128_t *)v21, v20);
                    if (v22 == 1) break;
                    v21 = v23;
                    v22 = v24;
                }
            }
            v25 = *(uint128_t *)(a1 + 32);
            v26 = *(uint128_t *)(a1 + 48);
            v15 = ((uint128_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v_fround_rup32x4(v_fmul32x4(v_fsub32x4(v20, v25), v26)))) << 64) | v_truncsats32to16x4(v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fsub32x4(v19, v25), v26))));
        }
        *(uint128_t *)(v2 + v6) = v15;
        *(uint64_u *)v7 = pshufb(v15, 0x908050403020100);
        *(uint32_u *)(v7 + 8) = v_shuffle8x16(v15, v15, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1);
        if (v4 < 2) {
            break;
        } else {
            v4 = v5;
        }
    }
    return;
}

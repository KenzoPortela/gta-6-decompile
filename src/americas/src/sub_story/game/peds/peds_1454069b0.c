#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454069b0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/script/script_14089b7a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1452ef660.h"
#include "americas/src/sub_story/game/network/network_145debf10.h"

void sub_1454069b0(void)
{
    int32_t v1, v6;
    uint64_t v2, v4, v7, v8, v9, v10, v11, v19, v20, v21, v28, v29, v33;
    void *v3, *v12, *v13, *v16, *v18, *v22, *v30, *v32, *v34, *v35;
    uint32_t v5, v14, v15, v17, v24, v27, v31;
    struct s_1454069b0_32 *v23;
    uint128_t v25;
    uint16_t v26;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    v1 = *(uint32_u *)&g_14980fa28;
    if (v1 == 0) {
        return;
    }
    if (v1 < 1) {
        *(uint32_u *)&g_14980fa28 = 0;
        return;
    }
    v2 = 0;
    v3 = (void *)&g_1497e0b04;
    do {
        v4 = v2 * 9616;
        v5 = *(uint32_u *)(g_1497e0aec + v4);
        v6 = *(uint32_u *)(g_1497e0af4 + v4);
        v7 = (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)g_1497dfe58 + (uint64_t)*(uint32_u *)(g_1497e0ae8 + v4) * 24;
        v8 = v7 + 520;
        if (v6 == 0) goto continue_b9;
        v9 = v7 + 528;
        v10 = (uint64_t)v5 * 48;
        v11 = *(uint64_u *)v9 + v10;
        v12 = (void *)(v11 + 36);
        v13 = (void *)(v11 + 32);
        v14 = *(uint32_u *)v13;
        if (v14 < *(uint32_u *)v12 + v6) {
            v15 = v14 + v6;
            if (v14 < v15) {
                v16 = (void *)sub_144d9c140(8, (uint64_t)v15 << 5);
                v17 = *(uint32_u *)v12;
                if (v17 != 0) {
                    memcpy(v16, *(uint64_u *)(v11 + 40), (uint64_t)v17 << 5);
                }
                v18 = (void *)(v11 + 40);
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(ptr_u *)v18 = v16;
                *(uint32_u *)v13 = v15;
            }
        }
        if (v6 < 1) goto continue_b9;
        v20 = (uint64_t)(uint32_t)v6 << 4;
        v21 = 0;
        do {
            v22 = v3 + v21;
            v23 = *(ptr_u *)(v22 - 12);
            v24 = *(uint32_u *)(v22 - 4);
            v25 = *(uint32_u *)v22;
            v26 = v23->f0x32_16;
            v27 = v23->f0x34_32;
            v28 = v23->f0x28_64;
            v29 = *(uint64_u *)v9 + v10;
            v30 = (void *)(v29 + 36);
            v31 = *(uint32_u *)v30;
            v32 = (void *)(v29 + 32);
            if (v31 == *(uint32_u *)v32) {
                local_90 = v20;
                local_80 = v5;
                local_88 = v8;
                sub_145debf10(v32, (v31 > 1 ? v31 >> 1 : 1) + v31);
                v33 = *(uint32_u *)v30;
            } else {
                v33 = v31;
            }
            v34 = *(ptr_u *)(v29 + 40);
            v21 = v21 + 16;
            *(uint32_u *)v30 = v33 + 1;
            v35 = v34 + ((uint64_t)(uint32_t)v33 << 5);
            *(ptr_u *)v35 = v23;
            *(uint64_u *)(v35 + 8) = v28;
            *(uint16_u *)(v35 + 16) = 0xffff;
            *(uint16_u *)(v35 + 18) = v26;
            *(uint32_u *)(v35 + 20) = v27;
            *(uint32_u *)(v35 + 24) = v24;
            *(uint32_u *)(v35 + 28) = v_shuffle16x8(v25, v25, 1, 0, 2, 3, 4, 5, 6, 7);
        } while (v20 != v21);
    continue_b9:
        sub_14089b7a0(*(uint64_u *)(v7 + 528), v5);
        v2 = v2 + 1;
        v3 = v3 + 9616;
    } while (v2 != (uint32_t)v1);
    *(uint32_u *)&g_14980fa28 = 0;
    return;
}

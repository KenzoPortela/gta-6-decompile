#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145024380.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140168e20.h"
#include "americas/src/sub_story/game/task/ai_14040cd60.h"
#include "americas/src/sub_story/game/system/system_140577b80.h"
#include "americas/src/sub_story/game/system/system_140b09d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b6380.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"
#include "americas/src/sub_story/game/animation/animation_145024900.h"

void sub_145024380(void)
{
    uint32_t v1, v21, v23, v25, v49, v51, v52, v54, v58, v59;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v26, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43,
        *v44, *v56;
    uint64_t v3, v4, v22, v24, v27, v28, v45, v46, v47, v48, v50, v53, v55;
    struct s_145024900_0 *v57;
    uint32_t local_6c;
    uint8_t local_68[40];

    v1 = *(uint32_u *)&g_1492964f0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1492964f8;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 80;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1492964f4 = 0;
    v21 = *(uint32_u *)&g_14928e604;
    if (v21 == 0) {
        return;
    }
    v22 = 0;
    v23 = v21;
    do {
        v24 = v22 * 2496;
        v25 = *(uint32_u *)(g_14928ef80 + v24);
        if (v25 == 0) goto continue_b41;
        v26 = *(ptr_u *)(g_14928ef88 + v24);
        v27 = ((uint64_t)v25 << 4) + ((uint64_t)v25 << 6);
        v28 = 0;
        do {
            v29 = v26 + v28;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v29 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v29 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v29 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v29 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v29 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v29 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v29 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v29 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v29 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v29 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v29 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v29 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v29 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v29 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v29 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v28 = v28 + 80;
        } while (v27 != v28);
        v23 = *(uint32_u *)&g_14928e604;
    continue_b41:
        v22 = v22 + 1;
        *(uint32_u *)(g_14928ef84 + v24) = 0;
    } while (v22 < v23);
    if (v23 < 3) {
        return;
    }
    v45 = 2;
    v46 = 0;
    do {
        v47 = v45 * 2496;
        *(uint64_u *)&local_68[32] = v45;
        v48 = v47 + (uint64_t)g_14928e614;
        v49 = *(uint32_u *)v48;
        if (v49 == 0) goto continue_b74;
        *(ptr_u *)&local_68[24] = (void *)g_14928ef80 + v47;
        v50 = 0;
        v51 = v49;
        do {
            v52 = *(uint32_u *)(*(uint64_u *)(g_14928e618 + v47) + (v50 << 3));
            v53 = sub_145024890(*(uint32_u *)&g_149296504, *(uint64_u *)&g_149296508, v52);
            v54 = *(uint32_u *)&g_14928e604;
            if (((v54 > 2) & ((uint32_t)v53 == -1)) != 1) goto continue_b63;
            v55 = 2;
            v56 = (void *)&g_14928f998;
            do {
                if (v46 + v55 == 2) goto continue_145024711;
                if ((uint32_t)sub_145024890(*(uint32_u *)(v56 - 4), *(uint64_u *)v56, v52) == -1) goto continue_145024711;
                v57 = *(ptr_u *)&local_68[24];
                local_6c = v52;
                sub_145024900(v57, local_68, &local_6c);
                if (*(uint8_t *)&local_68[16] == 1) {
                    v58 = *(uint32_u *)&local_68[12];
                    *(uint32_u *)((uint64_t)(v58 >> 4) * 80 + *(uint64_u *)local_68 + ((uint64_t)(v58 & 0xf) << 2) + 16) = v52;
                }
                local_6c = v52;
                sub_145024900(&g_1492964f0, local_68, &local_6c);
                if (*(uint8_t *)&local_68[16] == 1) {
                    v59 = *(uint32_u *)&local_68[12];
                    *(uint32_u *)((uint64_t)(v59 >> 4) * 80 + *(uint64_u *)local_68 + ((uint64_t)(v59 & 0xf) << 2) + 16) = v52;
                }
                v51 = *(uint32_u *)v48;
                goto continue_b63;
            continue_145024711:
                v55 = v55 + 1;
                v56 = v56 + 2496;
            } while (v55 < v54);
        continue_b63:
            v50 = v50 + 1;
        } while (v50 < v51);
        v23 = *(uint32_u *)&g_14928e604;
    continue_b74:
        v45 = *(uint64_u *)&local_68[32] + 1;
        v46 = v46 - 1;
    } while (v45 < v23);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552f950.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_14054b920.h"
#include "americas/src/sub_story/game/system/system_1406b9d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae3a0.h"
#include "americas/src/sub_story/game/physics/physics_141febcc0.h"

void sub_14552f950(void)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v17, v18, v19, v20, v21, v25, v28, v29;
    uint32_t v6, v12, v14, v15, v16, v26, v27;
    uint16_t v9;
    void *v10, *v11, *v13, *v22, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41,
        *v42, *v43, *v44, *v45;
    struct s_14552f950_32 *v23;
    uint8_t v24;

    v1 = (uint64_t)*(uint32_u *)&g_147eff150 * 40 + *(uint64_u *)&g_147eff120;
    *(uint64_u *)&g_147eff120 = v1;
    v2 = *(uint32_u *)&g_147efe944;
    v3 = *(uint64_u *)&g_147efe948;
    v4 = v3 + v2 * 40;
    v5 = v1 - v4;
    if (v1 >= v4) {
        v3 = v3 + v5;
        *(uint64_u *)&g_147eff120 = v3;
    }
    v6 = *(uint32_u *)&g_147eff0a0;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 1;
        v8 = 0;
        for (;;) {
            v9 = *(uint16_u *)(g_147eff0a4 + v8);
            if ((uint32_t)v2 > v9) {
                v10 = *(ptr_u *)&g_147efe948;
                *(uint8_t *)&g_147eff159 = 1;
                v11 = v10 + (uint64_t)v9 * 40;
                sub_1417ae3a0(v11, (v3 & 0xffffffffffffff00) | (*(uint8_t *)(v11 + 33) & 1));
                *(uint8_t *)&g_147eff159 = 0;
                v2 = *(uint32_u *)&g_147efe944;
                v3 = __clobbered_rdx;
            }
            v8 = v8 + 2;
            if (v7 == v8) break;
        }
    }
    v12 = *(uint32_u *)&g_147efeaa0;
    v13 = *(ptr_u *)&g_147efeaa8;
    v14 = v12 << 4;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v15 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) break;
            v16 = v15 + 1;
            if (v14 == v16) {
                v15 = v14;
                break;
            }
            v15 = v16;
        }
    }
    v17 = (uint64_t)(v12 & 0xfffffff) * 272;
    v18 = (uint8_t)(v15 << 4);
    v19 = (uint64_t)(v15 >> 4) * 272 + v18;
    if (v19 != v17) {
        v20 = v17 + 16;
        v21 = v19 + 16;
        do {
            v22 = v13 + v21;
            v23 = *(ptr_u *)v22;
            if (v23 != NULL) {
                v24 = v23->f0x18_8 & 1;
                v25 = (v18 & 0xffffffffffffff00) | v24;
                if (*(uint8_t *)(v22 + 8) != v24) {
                    sub_1417ae520(v23, v25);
                }
            }
            if (v15 == v14) {
                v26 = v14;
                goto continue_b45;
            }
            v26 = v15 + 1;
            for (;;) {
                if (v26 >= v14) {
                    if (v26 == v14) {
                        v26 = v14;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) break;
                v26 = v26 + 1;
            }
        continue_b45:
            v18 = (uint8_t)(v26 << 4);
            v21 = (uint64_t)(v26 >> 4) * 272 + v18 + 16;
            v15 = v26;
        } while (v21 != v20);
        v27 = *(uint32_u *)&g_147efeaa0;
        v13 = *(ptr_u *)&g_147efeaa8;
    } else {
        v27 = v12;
    }
    if (v27 != 0) {
        v28 = (uint64_t)v27 * 272;
        v29 = 0;
        do {
            v30 = v13 + v29;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v30 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v30 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v30 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v30 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v30 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v30 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v30 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v30 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v30 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v30 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v30 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v30 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v30 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v30 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v30 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v29 = v29 + 272;
        } while (v28 != v29);
    }
    *(uint32_u *)&g_147efeaa4 = 0;
    (void)(atomic_xchg32((uint64_t)&g_147eff0a0, 0));
    *(uint8_t *)&g_147eff158 = 0;
    return;
}

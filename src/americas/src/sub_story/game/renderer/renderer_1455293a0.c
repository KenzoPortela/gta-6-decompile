#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455293a0.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_144f24230.h"

void *sub_1455293a0(uint64_t a1, void *a2)
{
    struct s_1455293a0_32 *v1;
    uint128_t v2, v14, v15, v16;
    uint32_t v3, v6, v7, v9, v19, v21, v22, v23, v24;
    uint64_t v4, v18, v20;
    void *v5, *v8, *v12, *v13;
    float v10, v17;
    uint8_t v11;
    uint32_t local_94;
    uint64_t local_90;

    v1 = *(ptr_u *)&g_149e576c8;
    v2 = *(uint128_t *)a2;
    v3 = v1->f0xc_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)v1->f0x28_64;
        v6 = v1->f0x30_32;
        v4 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v5 + ((uint64_t)((uint32_t)v4 & 0xffffff) << 2)) & v6) == 0) break;
            v7 = (uint32_t)v4 + 1;
            if (v3 == v7) {
                return NULL;
            }
            v4 = v7;
        }
    }
    if ((uint32_t)v4 == v3) {
        return NULL;
    }
    v8 = (void *)v1->f0x0_64;
    v9 = v1->f0x8_32;
    v10 = 3.4028235e38f;
    v11 = 0;
    v12 = NULL;
    do {
        v13 = v8 + v9 * (uint32_t)v4;
        if (*(uint64_u *)(v13 + 272) == a1) {
            v14 = v_fsub32x4(*(uint128_t *)(v13 + 32), v2);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
            if (((!(v10 > v17) | v11) & 1) == 0) {
                v18 = *(uint32_u *)(v13 + 160);
                v11 = (uint8_t)sub_144f24230(v18);
                v10 = v17;
                v12 = v13;
            } else if (v10 >= v17) {
                v19 = *(uint32_u *)(v13 + 160);
                local_90 = (uint64_t)v12;
                local_94 = v19;
                if ((uint8_t)sub_144f24230(v19) != 0) {
                    v20 = v19;
                    v11 = (uint8_t)sub_144f24230(v20);
                    v10 = v17;
                    v12 = v13;
                }
            }
        }
        v21 = v4 + 1;
        v22 = v3 > v21 ? v3 : v21;
        v23 = v22 - 1;
        for (;;) {
            if (v23 == (uint32_t)v4) {
                v4 = v22;
                break;
            }
            v24 = (uint32_t)v4 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v24 & 0xffffff) << 2)) & v1->f0x30_32) == 0) {
                v4 = v24;
                break;
            }
            v4 = v24;
        }
    } while ((uint32_t)v4 != v3);
    return v12;
}

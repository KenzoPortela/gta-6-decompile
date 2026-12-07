#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448541d0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/system/system_140f31ae0.h"
#include "americas/src/sub_story/game/system/system_141f8ba90.h"
#include "americas/src/sub_story/game/audio/audio_14259fb50.h"
#include "americas/src/sub_story/game/scene/scene_1451fe0b0.h"
#include "americas/src/sub_story/game/script/script_14520aef0.h"

void sub_1448541d0(struct s_1448541d0_0 *a1, uint128_t a2)
{
    struct s_1448541d0_32 *v1;
    uint64_t v2, v3, v6, v9, v13, v15, v17, v20, v21, v22, v25, v26, v28, v30;
    uint32_t v4, v7, v14, v16, v18, v23, v24, v32;
    struct s_1448541d0_33 *v5;
    void *v8, *v10, *v11, *v19, *v27, *v29;
    uint128_t v12;
    struct s_1448541d0_35 *v31;
    uint8_t local_a8[32];
    uint32_t local_88;
    uint8_t local_74[28];

    local_88 = 0;
    v1 = (struct s_1448541d0_32 *)a1->f0x20_64;
    if (v1->f0x46_8 != 0) {
        v2 = 0;
        do {
            v3 = v2 * 9 + v2 * 18 + v2;
            v4 = *(uint32_u *)((void *)v1 + v3 + 71);
            v5 = (struct s_1448541d0_33 *)a1->f0x330_64;
            if (v5 == NULL) {
                v6 = sub_14520aef0(v4);
            } else {
                v6 = sub_141f8ba90((uint32_t)(int16_t)v5->f0x1a_16, v4);
            }
            if (v6 == 0) goto continue_b13;
            v7 = a1->f0x14_32;
            if (v7 != 0) {
                v8 = (void *)a1->f0x18_64;
                v9 = 0;
                do {
                    if (sub_140f32450(*(uint16_u *)(*(uint64_u *)v8 + 146)) == v6) {
                        v10 = v8 + 96;
                        v11 = v8 + 68;
                        sub_1451fe0b0(local_74, a2, v11, *(uint64_u *)v10);
                        v12 = *(uint128_u *)local_74;
                        *(uint128_u *)(v8 + 80) = *(uint128_u *)&local_74[12];
                        *(uint128_u *)v11 = v12;
                        *(uint64_u *)v10 = a1->f0x20_64 + v3 + 71;
                        v13 = (uint64_t)local_a8 + (v9 >> 5 << 2) + 32;
                        *(uint32_u *)v13 = *(uint32_u *)v13 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
                        goto continue_b13;
                    }
                    v9 = v9 + 1;
                    v8 = v8 + 104;
                } while (v7 != v9);
            }
            if ((uint8_t)sub_140f32160(a1, a1->f0x20_64 + v3 + 71) != 0) {
                v14 = a1->f0x14_32 - 1;
                v15 = (uint64_t)local_a8 + ((uint64_t)(v14 >> 5) << 2) + 32;
                *(uint32_u *)v15 = *(uint32_u *)v15 | ((uint32_t)1 << ((uint8_t)v14 & 0x1f));
            }
        continue_b13:
            v1 = (struct s_1448541d0_32 *)a1->f0x20_64;
            v2 = v2 + 1;
        } while (v2 < v1->f0x46_8);
    }
    v16 = a1->f0x14_32;
    if (f32_lessgreater(as_f32((uint32_t)a2), 1.0f) || f32_unordered(as_f32((uint32_t)a2), 1.0f)) {
        if (v16 == 0) {
            return;
        }
        v17 = (uint64_t)&local_88;
        v18 = 1;
        v19 = (void *)(a1->f0x18_64 + 96);
        v20 = 1;
        for (;;) {
            if ((*(uint32_u *)v17 & v18) == 0) {
                *(uint64_u *)v19 = 0;
            }
            if (v20 != v16) {
                v17 = (uint64_t)local_a8 + ((uint64_t)((uint32_t)v20 >> 5) << 2) + 32;
                v18 = (uint32_t)1 << ((uint8_t)v20 & 0x1f);
                v19 = v19 + 104;
                v20 = v20 + 1;
            } else {
                break;
            }
        }
    } else {
        if (v16 == 0) {
            return;
        }
        v21 = 0;
        v22 = (uint64_t)&local_88;
        v23 = 1;
        v24 = v16;
        do {
            v25 = v21 * 104;
            while ((*(uint32_u *)v22 & v23) == 0) {
                v26 = a1->f0x18_64 + v25;
                v27 = (void *)(v26 + 96);
                if (*(uint64_u *)v27 != 0) {
                    *(uint64_u *)v27 = 0;
                    break;
                }
                sub_1425a18b0(*(uint64_u *)&g_149e585c0, *(uint64_u *)v26);
                v28 = a1->f0x14_32;
                v29 = (void *)a1->f0x18_64;
                v30 = v28 * 104 + (uint64_t)v29;
                v31 = v29 + v25 + 104;
                if ((uint64_t)v31 == v30) goto continue_b30;
                do {
                    *(uint64_u *)((void *)v31 - 104) = v31->f0x0_64;
                    *(v256_u *)((void *)v31 - 96) = *(v256_u *)((void *)v31 + 8);
                    *(v256_u *)((void *)v31 - 72) = *(v256_u *)((void *)v31 + 32);
                    *(uint16_u *)((void *)v31 - 40) = v31->f0x40_16;
                    *(v256_u *)((void *)v31 - 36) = *(v256_u *)((void *)v31 + 68);
                    *(uint32_u *)((void *)v31 - 4) = v31->f0x64_32;
                    v31 = (void *)v31 + 104;
                } while ((uint64_t)v31 != v30);
                v28 = a1->f0x14_32;
            continue_b30:
                v32 = (uint32_t)v28 - 1;
                a1->f0x14_32 = v32;
                if (v32 <= (uint32_t)v21) {
                    return;
                }
                v24 = v32;
            }
            v21 = v21 + 1;
            v22 = (uint64_t)local_a8 + ((uint64_t)((uint32_t)v21 >> 5) << 2) + 32;
            v23 = (uint32_t)1 << ((uint8_t)v21 & 0x1f);
        } while (v21 < v24);
    }
    return;
}

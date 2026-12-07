#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144854460.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/system/system_140f31ae0.h"
#include "americas/src/sub_story/game/audio/audio_1448541d0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_1451fe5b0.h"

void sub_144854460(struct s_144854460_0 *a1, uint128_t a2)
{
    uint64_t v1, v3, v5, v6, v7, v12, v16, v18, v21, v22, v23, v26, v29, v31;
    uint8_t v2, v15;
    void *v4, *v9, *v10, *v20, *v27, *v28, *v30;
    uint32_t v8, v13, v14, v17, v19, v24, v25, v33;
    uint128_t v11;
    struct s_144854460_33 *v32;
    uint8_t local_b8[47];
    uint8_t local_89;
    uint8_t local_88[16];
    uint8_t local_74[28];

    *(uint32_u *)local_88 = 0;
    local_89 = 0;
    v1 = sub_140f31c50(a1->f0x20_64, &local_89);
    v2 = local_89;
    *(uint64_u *)&local_88[8] = v1;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = (void *)(v3 * 9 + v3 * 18 + *(uint64_u *)&local_88[8] + v3);
            if (a1->f0x4_32 != 0) {
                v5 = 0;
                v6 = 0;
                do {
                    v7 = a1->f0x8_64 + v5;
                    v8 = *(uint32_u *)(*(uint64_u *)v7 + 60);
                    if (v8 != (uint32_t)sub_144e66270(*(uint32_u *)v4)) goto continue_1448544e4;
                    v9 = (void *)(v7 + 96);
                    v10 = (void *)(v7 + 68);
                    sub_1451fe5b0(local_74, a2, v10, *(uint64_u *)v9);
                    v11 = *(uint128_u *)local_74;
                    *(uint128_u *)(v7 + 80) = *(uint128_u *)&local_74[12];
                    *(uint128_u *)v10 = v11;
                    *(ptr_u *)v9 = v4;
                    if (v6 > 31) goto continue_b12;
                    v12 = (uint64_t)local_88;
                    *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
                    goto continue_b12;
                continue_1448544e4:
                    v6 = v6 + 1;
                    v5 = v5 + 104;
                } while (v6 < a1->f0x4_32);
            }
            if ((uint8_t)sub_140f31c80(a1, v4) == 0) goto continue_b12;
            v13 = a1->f0x4_32;
            if (v13 == 0) goto continue_b12;
            v14 = v13 - 1;
            v15 = v14 & 0x1f;
            v16 = (uint64_t)local_b8 + ((uint64_t)(v14 >> 5) << 2) + 48;
            *(uint32_u *)v16 = *(uint32_u *)v16 | ((uint32_t)1 << (v15 & 0x1f));
        continue_b12:
            v3 = v3 + 1;
        } while (v3 != v2);
    }
    v17 = a1->f0x4_32;
    if (f32_lessgreater(as_f32((uint32_t)a2), 1.0f) || f32_unordered(as_f32((uint32_t)a2), 1.0f)) {
        if (v17 == 0) {
            return;
        }
        v18 = (uint64_t)local_88;
        v19 = 1;
        v20 = (void *)(a1->f0x8_64 + 96);
        v21 = 1;
        for (;;) {
            if ((*(uint32_u *)v18 & v19) == 0) {
                *(uint64_u *)v20 = 0;
            }
            if (v21 != v17) {
                v18 = (uint64_t)local_b8 + ((uint64_t)((uint32_t)v21 >> 5) << 2) + 48;
                v19 = (uint32_t)1 << ((uint8_t)v21 & 0x1f);
                v20 = v20 + 104;
                v21 = v21 + 1;
            } else {
                break;
            }
        }
    } else {
        if (v17 == 0) {
            return;
        }
        v22 = 0;
        v23 = (uint64_t)local_88;
        v24 = 1;
        v25 = v17;
        do {
            v26 = v22 * 104;
            while ((*(uint32_u *)v23 & v24) == 0) {
                v27 = (void *)(a1->f0x8_64 + v26);
                v28 = v27 + 96;
                if (*(uint64_u *)v28 != 0) {
                    *(uint64_u *)v28 = 0;
                    break;
                }
                sub_1407a8be0(v27);
                v29 = a1->f0x4_32;
                v30 = (void *)a1->f0x8_64;
                v31 = v29 * 104 + (uint64_t)v30;
                v32 = v30 + v26 + 104;
                if ((uint64_t)v32 == v31) goto continue_b29;
                do {
                    *(uint64_u *)((void *)v32 - 104) = v32->f0x0_64;
                    *(v256_u *)((void *)v32 - 96) = *(v256_u *)((void *)v32 + 8);
                    *(v256_u *)((void *)v32 - 72) = *(v256_u *)((void *)v32 + 32);
                    *(uint16_u *)((void *)v32 - 40) = v32->f0x40_16;
                    *(v256_u *)((void *)v32 - 36) = *(v256_u *)((void *)v32 + 68);
                    *(uint32_u *)((void *)v32 - 4) = v32->f0x64_32;
                    v32 = (void *)v32 + 104;
                } while ((uint64_t)v32 != v31);
                v29 = a1->f0x4_32;
            continue_b29:
                v33 = (uint32_t)v29 - 1;
                a1->f0x4_32 = v33;
                if (v33 <= (uint32_t)v22) {
                    return;
                }
                v25 = v33;
            }
            v22 = v22 + 1;
            v23 = (uint64_t)local_b8 + ((uint64_t)((uint32_t)v22 >> 5) << 2) + 48;
            v24 = (uint32_t)1 << ((uint8_t)v22 & 0x1f);
        } while (v22 < v25);
    }
    return;
}

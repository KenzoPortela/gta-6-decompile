#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f4640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/stats/stats_14026cc00.h"
#include "americas/src/sub_story/game/audio/audio_14026cce0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

void sub_1433f4640(void *a1)
{
    int32_t v1, v15;
    uint64_t v2, v4, v5, v13, v16, v18, v19, v27;
    void *v3, *v11, *v12, *v14, *v17, *v25, *v26, *v28;
    uint32_t v6, v8, v9, v10, v20, v22, v23, v24;
    struct s_1433f4640_32 *v7;
    struct s_1433f4640_33 *v21;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = *(uint32_u *)&g_149df780c;
    if (v1 >= 1) {
        v2 = ((int64_t)v1 << 2) + ((int64_t)v1 << 4);
        v3 = *(ptr_u *)&g_149df7810;
        v4 = 0;
        do {
            v5 = (uint64_t)v3 + v4 + 4;
            v6 = *(uint32_u *)v5;
            if (v6 != 0x1ffff) {
                v7 = *(ptr_u *)&g_14ab7f648;
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((v6 ^ v9) <= 0x1ffff) {
                    v10 = v7->f0x30_32;
                    if ((v9 & v10) == v10) {
                        v11 = (void *)v7->f0x0_64;
                        if (v11 != NULL) {
                            v12 = v11 + v8 * v7->f0x8_32;
                            sub_144f92060(v12, local_48);
                            v13 = VCALL(a1, 22)(a1, local_48);
                            v3 = *(ptr_u *)&g_149df7810;
                            if ((uint8_t)v13 == 0) goto continue_b4;
                            v14 = v12 + 112;
                            *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfb;
                            *(uint32_u *)v5 = 0x1ffff;
                            goto continue_b4;
                        }
                    }
                }
            }
        continue_b4:
            v4 = v4 + 20;
        } while (v2 != v4);
    }
    v15 = *(uint32_u *)&g_149df781c;
    if (v15 < 1) {
        return;
    }
    v16 = ((int64_t)v15 << 3) + ((int64_t)v15 << 4);
    v17 = *(ptr_u *)&g_149df7820;
    v18 = 0;
    do {
        v19 = (uint64_t)v17 + v18 + 4;
        v20 = *(uint32_u *)v19;
        if (v20 != 0x1ffff) {
            v21 = *(ptr_u *)&g_14ab7f648;
            v22 = v20 & 0x1ffff;
            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
            if ((v20 ^ v23) <= 0x1ffff) {
                v24 = v21->f0x30_32;
                if ((v23 & v24) == v24) {
                    v25 = (void *)v21->f0x0_64;
                    if (v25 != NULL) {
                        v26 = v25 + v22 * v21->f0x8_32;
                        sub_144f92060(v26, local_58);
                        v27 = VCALL(a1, 22)(a1, local_58);
                        v17 = *(ptr_u *)&g_149df7820;
                        if ((uint8_t)v27 == 0) goto continue_b15;
                        v28 = v26 + 112;
                        *(uint8_t *)v28 = *(uint8_t *)v28 & 0xfb;
                        *(uint32_u *)v19 = 0x1ffff;
                        goto continue_b15;
                    }
                }
            }
        }
    continue_b15:
        v18 = v18 + 24;
    } while (v16 != v18);
    return;
}

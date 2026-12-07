#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14520b0e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"

void sub_14520b0e0(struct s_14520b0e0_0 *a1, struct s_14520b0e0_1 *a2, struct s_14520b0e0_2 *a3)
{
    int32_t v1, v2, v3, v14, v15, v23;
    uint32_t v4, v7, v13, v18, v22;
    uint64_t v5, v6, v11, v16, v17;
    void *v8, *v9, *v12, *v19, *v20, *v21;
    struct s_14520b0e0_32 *v10;

    v1 = a2->f0x4_32;
    v2 = a1->f0x9c_32;
    if (v1 < 1 || v2 < 1) {
        v3 = v2;
        v4 = v2;
    } else {
        v5 = 0;
        v4 = v2;
        v3 = v2;
        for (;;) {
            v6 = *(uint64_u *)(a2->f0x8_64 + (v5 << 3));
            v7 = 0;
            do {
                v8 = (void *)a1->f0xa0_64;
                v9 = v8 + ((uint64_t)v7 << 3);
                v10 = *(ptr_u *)v9;
                if ((v10->f0x154_8 & 1) == 0) {
                    v11 = 0;
                } else {
                    v11 = v10->f0x48_64;
                }
                if (v6 == v11) {
                    v12 = v9 + 8;
                    memmove(v9, v12, v8 + ((uint64_t)v4 << 3) - (uint64_t)v12);
                    v13 = a1->f0x9c_32 - 1;
                    a1->f0x9c_32 = v13;
                    v7 = v7 - 1;
                    v3 = v3 - 1;
                    v4 = v13;
                }
                v14 = v7 + 1;
                v7 = v14;
            } while ((int32_t)v7 < v3);
            v5 = v5 + 1;
            if (v5 >= (uint64_t)v1) break;
            if (v3 <= 0) break;
        }
    }
    v15 = a3->f0x4_32;
    if (v15 < 1 || v3 <= 0) {
        return;
    }
    v16 = 0;
    for (;;) {
        v17 = *(uint64_u *)(a3->f0x8_64 + (v16 << 3));
        v18 = 0;
        do {
            v19 = (void *)a1->f0xa0_64;
            v20 = v19 + ((uint64_t)v18 << 3);
            if (v17 == *(uint64_u *)v20) {
                v21 = v20 + 8;
                memmove(v20, v21, v19 + ((uint64_t)v4 << 3) - (uint64_t)v21);
                v22 = a1->f0x9c_32 - 1;
                a1->f0x9c_32 = v22;
                v18 = v18 - 1;
                v3 = v3 - 1;
                v4 = v22;
            }
            v23 = v18 + 1;
            v18 = v23;
        } while ((int32_t)v18 < v3);
        v16 = v16 + 1;
        if (v16 >= (uint64_t)v15 || v3 < 1) break;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14520b020.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"

void sub_14520b020(struct s_14520b020_0 *a1, struct s_14520b020_1 *a2)
{
    int32_t v1, v2, v5, v14;
    uint64_t v3, v6, v11;
    uint32_t v4, v7, v13;
    void *v8, *v9, *v12;
    struct s_14520b020_32 *v10;

    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return;
    }
    v2 = a1->f0x6c_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    v4 = v2;
    v5 = v2;
    do {
        v6 = *(uint64_u *)(a2->f0x8_64 + (v3 << 3));
        v7 = 0;
        do {
            v8 = (void *)a1->f0x70_64;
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
                v13 = a1->f0x6c_32 - 1;
                a1->f0x6c_32 = v13;
                v7 = v7 - 1;
                v5 = v5 - 1;
                v4 = v13;
            }
            v14 = v7 + 1;
            v7 = v14;
        } while ((int32_t)v7 < v5);
        v3 = v3 + 1;
        if (v3 >= (uint64_t)v1) {
            return;
        }
    } while (v5 > 0);
    return;
}

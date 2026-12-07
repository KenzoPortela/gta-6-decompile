#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14203a910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"

void sub_14203a910(struct s_14203a910_0 *a1)
{
    uint32_t v1, v2, v3, v4, v9, v13, v14, v15, v20;
    void *v5, *v7, *v8, *v10, *v12, *v16, *v18, *v19, *v21, *v23;
    uint64_t v6, v11, v17, v22;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = (void *)a1->f0x8_64;
            v6 = v3;
            v7 = v5 + (v6 << 3);
            v8 = v7 + 4;
            if (*(uint32_u *)v8 <= v1) {
                v9 = v4 - 1;
                if (v9 != v3) {
                    v10 = v5 + ((uint64_t)v9 << 3);
                    sub_140426f90(v7, v10);
                    *(uint32_u *)v8 = *(uint32_u *)(v10 + 4);
                    v11 = a1->f0x4_32 - 1;
                    v5 = (void *)a1->f0x8_64;
                    v6 = v11;
                } else {
                    v11 = v9;
                }
                v12 = v5 + (v11 << 3);
                a1->f0x4_32 = v6;
                sub_144ea5460(v12);
                v4 = a1->f0x4_32;
            } else {
                v3 = v3 + 1;
            }
            if (v3 >= v4) break;
        }
    }
    v13 = a1->f0x14_32;
    if (v13 == 0) {
        return;
    }
    v14 = 0;
    v15 = v13;
    for (;;) {
        v16 = (void *)a1->f0x18_64;
        v17 = v14;
        v18 = v16 + v17 * 192;
        v19 = v18 + 184;
        if (*(uint32_u *)v19 <= v1) {
            v20 = v15 - 1;
            if (v20 != v14) {
                v21 = v16 + (uint64_t)v20 * 192;
                sub_14046e350(v18, v21);
                *(uint64_u *)v19 = *(uint64_u *)(v21 + 184);
                v22 = a1->f0x14_32 - 1;
                v17 = v22;
                v16 = (void *)a1->f0x18_64;
            } else {
                v22 = v20;
            }
            a1->f0x14_32 = v17;
            v23 = v16 + v22 * 192;
            sub_14094b3d0(v23);
            v15 = a1->f0x14_32;
        } else {
            v14 = v14 + 1;
        }
        if (v14 >= v15) break;
    }
    return;
}

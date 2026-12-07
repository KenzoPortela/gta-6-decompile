#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9c490.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/script/script_14093db40.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

uint64_t sub_142d9c490(struct s_142d9c490_0 *a1)
{
    struct s_142d9c490_32 *v1;
    struct s_142d9c490_33 *v2;
    uint64_t v3, v5, v7, v9, v12, v13;
    void *v4;
    int32_t v6, v8, v11;
    struct s_142d9c490_34 *v10;
    uint8_t local_148[304];

    if ((a1->f0x10_8 & 3) == 0) {
        return sub_14093db40(a1);
    }
    v1 = (struct s_142d9c490_32 *)sub_144da10f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return sub_14093db40(a1);
    }
    v2 = (struct s_142d9c490_33 *)sub_1400febc0(v1->f0x650_64, v1->f0x660_64, 114, 1);
    if (v2 == NULL) {
        return sub_14093db40(a1);
    }
    v3 = sub_140e29640(v2, 0);
    v4 = (void *)a1->f0x2d0_64;
    if ((uint64_t)v4 == v3) {
        v5 = v3;
    } else {
        if (v3 == 0) {
            v5 = v3;
        } else {
            v5 = VCALL(v3, 1)(v3);
            v4 = (void *)a1->f0x2d0_64;
        }
        if (v4 != NULL) {
            v5 = VCALL(v4, 2)(v4);
        }
        a1->f0x2d0_64 = v3;
    }
    if (v3 == 0) {
        return v5;
    }
    v6 = v2->f0x68_32;
    if (v6 >= 1) {
        v7 = (int64_t)v6 + 1;
        v8 = 0;
        do {
            v9 = *(uint64_u *)((void *)v2 + (v7 << 3) + 16);
            if (v9 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v8 << 3) + 40) = v9;
                v8 = v8 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
        if (v8 != 0) {
            for (;;) {
                v10 = *(ptr_u *)(local_148 + ((int64_t)v8 << 3) + 32);
                if ((v10->f0xd0_32 & 0x7ff) == 1) break;
                v11 = v10->f0x68_32;
                v8 = v8 - 1;
                if (v11 < 1) goto continue_b23;
                v12 = (int64_t)v11 + 1;
                do {
                    v13 = *(uint64_u *)((void *)v10 + (v12 << 3) + 16);
                    if (v13 != 0) {
                        *(uint64_u *)(local_148 + ((int64_t)v8 << 3) + 40) = v13;
                        v8 = v8 + 1;
                    }
                    v12 = v12 - 1;
                } while (v12 > 1);
            continue_b23:
                if (v8 == 0) goto L_b27;
            }
            v10->f0xb2b_8 = v10->f0xb2b_8 | 0x10;
        }
    }
L_b27:
    v2->f0x1e4_32 = 0x41200000;
    sub_14118d310(v2);
    v5 = v2->f0x598_64;
    if (!((v5 >> 47) & 1)) {
        v5 = v5 | 0x800000000000;
        v2->f0x598_64 = v5;
    }
    return v5;
}

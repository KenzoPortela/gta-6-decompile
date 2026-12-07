#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439a9340.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_14509fcd0.h"

void sub_1439a9340(void)
{
    struct s_1439a9340_32 *v1;
    uint32_t v2, v3, v5, v10, v12, v14;
    bool v4, v11, v16, v20;
    int32_t v6;
    uint64_t v7, v8, v9;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_38;

    v1 = *(ptr_u *)&g_14ab72e08;
    v2 = v1->f0x0_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)v1, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = v1->f0x58_32;
            v1->f0x58_32 = 1;
            v6 = v1->f0x4c_32;
            if (v6 >= 1) {
                v7 = 0;
                do {
                    v8 = v7 << 2;
                    sub_14509fcd0(((uint64_t)*(uint32_u *)(v1->f0x30_64 + v8) << 32) + *(uint32_u *)(v1->f0x38_64 + v8) - 40);
                    v7 = v7 + 1;
                } while ((uint64_t)v6 != v7);
            }
            v1->f0x58_32 = v5;
            sub_140465670(v1); return;
        }
        v9 = v2;
        v10 = atomic_cas32((uint64_t)v1, v2, v2 + 0x10000);
        v11 = v2 == v10;
        if (v2 != v10) {
            v2 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)v1->f0x10_64 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = v1->f0x10_64;
            v14 = v12;
            for (;;) {
                if (v13 < 4294967296) {
                    pause();
                    v13 = v1->f0x10_64;
                } else {
                    v15 = atomic_cas64((uint64_t)&v1->f0x10_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b17;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = v1->f0x10_64;
        do {
            local_38 = v18;
            for (; v18 <= 4294967295; v18 = local_38) {
                if ((uint8_t)sub_140006180((void *)v1 + 16, 1, &local_38) != 0) goto L_b17;
            }
            v19 = atomic_cas64((uint64_t)&v1->f0x10_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (local_38 != (uint64_t)v18);
    L_b17:
        v2 = v9;
    }
}

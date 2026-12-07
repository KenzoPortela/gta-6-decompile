#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140bdc640.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/animation/animation_141db6120.h"
#include "americas/src/sub_story/game/task/ai_144153ee0.h"

void sub_140bdc640(void)
{
    sub_140bdc650(*(uint64_u *)&g_1499fd290); return;
}

void sub_140bdc650(struct s_140bdc650_0 *a1)
{
    uint32_t v1, v2, v8, v10, v12, v14;
    bool v3, v11, v16, v20;
    int32_t v4;
    uint64_t v5, v6, v7, v9;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_40;

    v1 = a1->f0x10_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x10_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x4_32;
            if (v4 < 1) {
                a1->f0x4_32 = 0;
                sub_140465670((void *)a1 + 16); return;
            }
            v5 = ((int64_t)v4 << 2) + ((int64_t)v4 << 3);
            v6 = 0;
            do {
                v7 = a1->f0x8_64 + v6;
                v8 = *(uint32_u *)(v7 + 8);
                if (v8 != 0x1ffff) {
                    sub_1441543f0(v8);
                } else {
                    sub_141db6120(*(uint32_u *)v7, *(uint32_u *)(v7 + 4));
                }
                v6 = v6 + 12;
            } while (v5 != v6);
            a1->f0x4_32 = 0;
            sub_140465670((void *)a1 + 16); return;
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)&a1->f0x10_32, v1, v1 + 0x10000);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)a1->f0x20_64 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = a1->f0x20_64;
            v14 = v12;
            for (;;) {
                if (v13 < 4294967296) {
                    pause();
                    v13 = a1->f0x20_64;
                } else {
                    v15 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b17;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = a1->f0x20_64;
        do {
            local_40 = v18;
            for (; v18 <= 4294967295; v18 = local_40) {
                if ((uint8_t)sub_140006180((void *)a1 + 32, 1, &local_40) != 0) goto L_b17;
            }
            v19 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (local_40 != (uint64_t)v18);
    L_b17:
        v1 = v9;
    }
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d114c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"

void *sub_140d114c0(void *a1, struct s_140d114c0_1 *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_40;

    *(ptr_u *)a1 = a2;
    v1 = a2->f0x0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)a2, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                return a1;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)a2, v1, v1 + 0x10000);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a2->f0x10_64 >> 7) & 0xffffff;
            v8 = a2->f0x10_64;
            v9 = v7;
            while (v9 != 0) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = a2->f0x10_64;
                } else {
                    v10 = atomic_cas64((uint64_t)&a2->f0x10_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                    v11 = v8 == v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b16;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = a2->f0x10_64;
            do {
                local_40 = v13;
                for (; v13 <= 4294967295; v13 = local_40) {
                    if ((uint8_t)sub_140006180((void *)a2 + 16, 1, &local_40) != 0) goto L_b16;
                }
                v14 = atomic_cas64((uint64_t)&a2->f0x10_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_40 != (uint64_t)v13);
        L_b16:
            v1 = v4;
        }
    }
}

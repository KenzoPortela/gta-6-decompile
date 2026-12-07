#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141087810.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"

uint64_t sub_141087810(struct s_141087810_0 *a1, struct s_141087810_1 *a2)
{
    uint32_t v1, v2, v8, v10, v12;
    bool v3, v9, v14, v18;
    struct s_141087810_1 *v4, *v6;
    struct s_141087810_32 *v5;
    uint64_t v7;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_40;

    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_141087810_1 *)a1->f0x18_64;
            for (;;) {
                if (v4 == NULL) {
                    v5 = (struct s_141087810_32 *)a1->f0x30_64;
                    for (; v5 != NULL; v5 = v5->f0x60_64) {
                        if ((void *)v5 == a2) {
                            return sub_140465670(a1);
                        }
                    }
                    v6 = (struct s_141087810_1 *)a1->f0x20_64;
                    if (v6 == NULL) {
                        a1->f0x20_64 = (uint64_t)a2;
                    } else {
                        v6->f0x50_64 = (uint64_t)a2;
                        a2->f0x58_64 = a1->f0x20_64;
                        a1->f0x20_64 = (uint64_t)a2;
                        if (a1->f0x18_64 != 0) {
                            a1->f0x28_64 = a1->f0x28_64 + 1;
                            return sub_140465670(a1);
                        }
                    }
                    a1->f0x18_64 = (uint64_t)a2;
                    a1->f0x28_64 = a1->f0x28_64 + 1;
                    return sub_140465670(a1);
                }
                if (v4 != a2) goto continue_1410878f7;
                return sub_140465670(a1);
            continue_1410878f7:
                v4 = (struct s_141087810_1 *)v4->f0x50_64;
            }
        } else {
            v7 = v1;
            v8 = atomic_cas32((uint64_t)a1, v1, v1 + 0x10000);
            v9 = v1 == v8;
            if (v1 != v8) {
                v1 = v9 ? v7 : (uint64_t)v8;
                continue;
            }
            v10 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
            if (v10 != 0) {
                v11 = a1->f0x10_64;
                v12 = v10;
                for (;;) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = a1->f0x10_64;
                    } else {
                        v13 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v14 = v11 == v13;
                        v15 = v14 ? v11 : v13;
                        if (v11 == v15) goto L_b17;
                        v11 = v15;
                    }
                    if (v12 == 1) break;
                    v12 = v12 - 1;
                }
            }
            v16 = a1->f0x10_64;
            do {
                local_40 = v16;
                for (; v16 <= 4294967295; v16 = local_40) {
                    if ((uint8_t)sub_140006180((void *)a1 + 16, 1, &local_40) != 0) goto L_b17;
                }
                v17 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                v18 = v16 == v17;
                v16 = v18 ? v16 : v17;
            } while (local_40 != (uint64_t)v16);
        L_b17:
            v1 = v7;
        }
    }
}

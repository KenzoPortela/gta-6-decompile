#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bbab0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vfx/vfx_1410316c0.h"
#include "americas/src/sub_story/game/text/text_1417b3b00.h"

uint64_t sub_1417bbab0(struct s_1417bbae0_0 *a1, uint64_t a2)
{
    sub_1417bbae0(a1, a2);
    return sub_1417bbbf0(a1, a2);
}

void sub_1417bbae0(struct s_1417bbae0_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_48;

    v1 = a1->f0xf8_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0xf8_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_1410316c0(a1, a2);
                sub_140465670((void *)a1 + 248); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&a1->f0xf8_32, v1, v1 + 0x10000);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x108_64 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = a1->f0x108_64;
                v9 = v7;
                for (;;) {
                    if (v8 < 4294967296) {
                        pause();
                        v8 = a1->f0x108_64;
                    } else {
                        v10 = atomic_cas64((uint64_t)&a1->f0x108_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = a1->f0x108_64;
            do {
                local_48 = v13;
                for (; v13 <= 4294967295; v13 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 264, 1, &local_48) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&a1->f0x108_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_48 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

uint64_t sub_1417bbbf0(struct s_1417bbbf0_0 *a1, void *a2)
{
    uint32_t v1, v2, v8, v10, v12, v14;
    bool v3, v11, v16, v20;
    int32_t v4;
    uint64_t v5, v6, v7, v9;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_48;

    v1 = a1->f0xf8_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0xf8_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0xe8_32;
            if (v4 < 1) {
                return sub_140465670((void *)a1 + 248);
            }
            if (a1->f0x28_64 == (uint64_t)a2) {
                v5 = 0;
            } else {
                v6 = (int64_t)v4 - 1;
                v7 = 0;
                for (;;) {
                    if (v6 == v7) {
                        return sub_140465670((void *)a1 + 248);
                    }
                    v5 = v7 + 1;
                    if (*(uint64_u *)((void *)a1 + (v7 << 3) + 48) != (uint64_t)a2) {
                        v7 = v5;
                    } else {
                        break;
                    }
                }
            }
            v8 = v4 - 1;
            a1->f0xe8_32 = v8;
            *(uint64_u *)((void *)a1 + (v5 << 3) + 40) = *(uint64_u *)((void *)a1 + ((uint64_t)v8 << 3) + 40);
            return sub_140465670((void *)a1 + 248);
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)&a1->f0xf8_32, v1, v1 + 0x10000);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)a1->f0x108_64 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = a1->f0x108_64;
            v14 = v12;
            for (;;) {
                if (v13 < 4294967296) {
                    pause();
                    v13 = a1->f0x108_64;
                } else {
                    v15 = atomic_cas64((uint64_t)&a1->f0x108_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b17;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = a1->f0x108_64;
        do {
            local_48 = v18;
            for (; v18 <= 4294967295; v18 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 264, 1, &local_48) != 0) goto L_b17;
            }
            v19 = atomic_cas64((uint64_t)&a1->f0x108_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (local_48 != (uint64_t)v18);
    L_b17:
        v1 = v9;
    }
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413ac620.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145efa990.h"

void sub_1413ac620(struct s_1413ac620_0 *a1)
{
    uint32_t v1;
    struct s_1413ac690_0 *v2;
    uint64_t v3, v4;

    sub_1413ac6d0(a1);
    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 32;
        v3 = (uint64_t)v1 << 5;
        do {
            sub_1413ac690(v2);
            v2 = (void *)v2 + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
    }
    a1->f0x18_64 = 53;
    a1->f0x4_32 = 0;
    v4 = a1->f0x8_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1413ac690(struct s_1413ac690_0 *a1)
{
    uint64_t v1;
    struct s_145efa990_1 *v2;

    v1 = a1->f0x10_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_145efa990_1 *)a1->f0x0_64;
    for (;;) {
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            sub_145efa990(a1, v2);
            v1 = a1->f0x10_64;
            v2 = (struct s_145efa990_1 *)a1->f0x0_64;
        }
        if (v1 == 0) break;
    }
    return;
}

void sub_1413ac6d0(struct s_1413ac6d0_0 *a1)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v11, v12, v18, v26, v28, v30;
    bool v3, v6, v10, v16, v19, v21, v24, v27, v32, v36;
    int64_t v13, v15, v22, v23, v29, v31, v33, v34, v35;
    uint64_t v14, v17, v20, v25;
    uint64_t local_40;

    v1 = a1->f0x6e8_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x6e8_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            a1->f0x6d0_64 = 0;
            a1->f0x6d8_64 = 0xffffffff;
            a1->f0x6e0_32 = 0xffffffff;
            v4 = a1->f0x6e8_32;
            for (;;) {
                v5 = atomic_cas32((uint64_t)&a1->f0x6e8_32, v4, v4 & 0xfeffffff);
                v6 = v4 == v5;
                v7 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                if (v4 != v5) {
                    v4 = v7;
                } else {
                    break;
                }
            }
            if ((v7 & 0xff0000) == 0) {
                if ((v7 & 0xff00) == 0) {
                    return;
                }
                v8 = a1->f0x6e8_32;
                for (;;) {
                    v9 = atomic_cas32((uint64_t)&a1->f0x6e8_32, v8, v8 & 0xffff00ff);
                    v10 = v8 == v9;
                    v11 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                    if (v8 != v9) {
                        v8 = v11;
                    } else {
                        break;
                    }
                }
                v12 = (v11 >> 8) & 0xff;
                if (v12 == 0) {
                    return;
                }
                v13 = a1->f0x6f0_64;
                v14 = (uint64_t)v12 << 32;
                local_40 = v13;
                for (;;) {
                    if (v13 < 0) {
                        if ((uint8_t)sub_1400062d0((void *)a1 + 1776, v12, &local_40) != 0) break;
                        v13 = local_40;
                    } else {
                        v15 = atomic_cas64((uint64_t)&a1->f0x6f0_64, (uint64_t)v13, v13 + v14);
                        v16 = v13 == v15;
                        v13 = v16 ? v13 : v15;
                        if (local_40 == (uint64_t)v13) break;
                        local_40 = v13;
                    }
                }
            } else {
                v17 = v7 & 0xfeffffff;
                do {
                    if (((uint32_t)v17 & 0xff0000) == 0) {
                        return;
                    }
                    v18 = atomic_cas32((uint64_t)&a1->f0x6e8_32, (uint32_t)v17, (uint32_t)(v17 - 0x10000));
                    v19 = (uint32_t)v17 == v18;
                    v20 = v19 ? (uint64_t)(uint32_t)v17 : (uint64_t)v18;
                    v21 = (uint32_t)v17 != v18;
                    if (v21) {
                        v17 = v20;
                    } else {
                        v22 = a1->f0x6f8_64;
                        for (;;) {
                            local_40 = v22;
                            for (;;) {
                                if (v22 > -1) {
                                    v23 = atomic_cas64((uint64_t)&a1->f0x6f8_64, (uint64_t)v22, (uint64_t)(v22 + 4294967296));
                                    v24 = v22 == v23;
                                    v22 = v24 ? v22 : v23;
                                    if (local_40 == (uint64_t)v22) goto break_b30;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)a1 + 1784, 1, &local_40) != 0) goto break_b30;
                                v22 = local_40;
                            }
                        }
                    }
                break_b30:;
                } while (v21);
            }
            return;
        }
        v25 = v1;
        v26 = atomic_cas32((uint64_t)&a1->f0x6e8_32, v1, v1 + 0x10000);
        v27 = v1 == v26;
        if (v1 != v26) {
            v1 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)a1->f0x6f8_64 >> 7) & 0xffffff;
        v29 = a1->f0x6f8_64;
        v30 = v28;
        while (v30 != 0) {
            if (__builtin_expect(!!(v29 < 4294967296), 0)) {
                pause();
                v29 = a1->f0x6f8_64;
            } else {
                v31 = atomic_cas64((uint64_t)&a1->f0x6f8_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                v32 = v29 == v31;
                v33 = v32 ? v29 : v31;
                if (v29 == v33) goto L_b16;
                v29 = v33;
            }
            v30 = v30 - 1;
        }
        v34 = a1->f0x6f8_64;
        do {
            local_40 = v34;
            for (; v34 <= 4294967295; v34 = local_40) {
                if ((uint8_t)sub_140006180((void *)a1 + 1784, 1, &local_40) != 0) goto L_b16;
            }
            v35 = atomic_cas64((uint64_t)&a1->f0x6f8_64, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
            v36 = v34 == v35;
            v34 = v36 ? v34 : v35;
        } while (local_40 != (uint64_t)v34);
    L_b16:
        v1 = v25;
    }
}

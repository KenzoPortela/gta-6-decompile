#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c496a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"

void sub_143c496a0(struct s_143c496a0_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v16, v19, v20, v21, v24, v26, v28;
    bool v3, v22, v25, v30, v34;
    void *v5, *v13, *v15;
    uint64_t v9, v10, v11, v12, v17, v23;
    struct s_143c496a0_32 *v14;
    struct s_143c496a0_33 *v18;
    int64_t v27, v29, v31, v32, v33;
    uint64_t local_48;

    v1 = a1->f0x3210_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x3210_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x0_32;
            v5 = (void *)a1 + 16;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 400;
            v10 = (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf) * 24;
            if (v10 == v9) {
                sub_140465670((void *)a1 + 0x3210); return;
            }
            v11 = v9 + 16;
            v12 = v10 + 16;
            do {
                v13 = v5 + v12;
                v14 = *(ptr_u *)(v13 + 8);
                if (v14 != NULL) {
                    v15 = v13 + 18;
                    if (*(uint8_t *)v15 == 0) {
                        v16 = v14->f0x4_32;
                        v17 = (uint64_t)v16 & 0x1ffff;
                        if (v17 != 0x1ffff) {
                            v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
                            if (v18 != NULL) {
                                v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                                if (((v19 >> 17) & 0x3ff) == v16 >> 22 && (v20 = v18->f0x30_32, (v19 & v20) == v20) && v18->f0x0_64 != 0) {
                                    *(uint8_t *)(v13 + 17) = 1;
                                    goto L_143c4988f;
                                }
                            }
                        }
                        if (*(uint8_t *)(v13 + 17) == 1) {
                            *(uint8_t *)v15 = 1;
                        }
                    }
                }
            L_143c4988f:
                if (v7 == v6) {
                    v21 = v6;
                    goto continue_b43;
                }
                v21 = v7 + 1;
                for (;;) {
                    v22 = v21 == v6;
                    if (v21 >= v6) {
                        if (v22) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) goto continue_b43;
                    v21 = v21 + 1;
                }
                v21 = v6;
            continue_b43:
                v12 = (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf) * 24 + 16;
                v7 = v21;
            } while (v12 != v11);
            sub_140465670((void *)a1 + 0x3210); return;
        }
        v23 = v1;
        v24 = atomic_cas32((uint64_t)&a1->f0x3210_32, v1, v1 + 0x10000);
        v25 = v1 == v24;
        if (v1 != v24) {
            v1 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)a1->f0x3220_64 >> 7) & 0xffffff;
        v27 = a1->f0x3220_64;
        v28 = v26;
        while (v28 != 0) {
            if (v27 < 4294967296) {
                pause();
                v27 = a1->f0x3220_64;
            } else {
                v29 = atomic_cas64((uint64_t)&a1->f0x3220_64, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                v30 = v27 == v29;
                v31 = v30 ? v27 : v29;
                if (v27 == v31) goto L_b17;
                v27 = v31;
            }
            v28 = v28 - 1;
        }
        v32 = a1->f0x3220_64;
        do {
            local_48 = v32;
            for (; v32 <= 4294967295; v32 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x3220, 1, &local_48) != 0) goto L_b17;
            }
            v33 = atomic_cas64((uint64_t)&a1->f0x3220_64, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
            v34 = v32 == v33;
            v32 = v34 ? v32 : v33;
        } while (local_48 != (uint64_t)v32);
    L_b17:
        v1 = v23;
    }
}

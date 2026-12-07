#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404b4790.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_1404b3d50.h"
#include "americas/src/sub_story/game/stats/stats_1404e2bd0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t sub_1404b4790(struct s_1404b4790_0 *a1)
{
    struct s_1404b4790_33 *v1;
    uint32_t v2, v7, v8, v11, v13, v15, v23;
    void *v3, *v5;
    uint64_t v4, v10;
    struct class_146600350 *v6;
    bool v9, v12, v17, v21;
    int64_t v14, v16, v18, v19, v20;
    uint8_t v22;
    uint32_t local_17c;
    uint8_t local_178[40];
    uint8_t local_150[8];
    uint8_t local_148[258];

    v1 = *(ptr_u *)(a1->f0x10_64 + 168);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (v1->f0xdc_32 == 0) {
        return (uint64_t)v1;
    }
    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[112] = 0;
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    sub_1404e2bd0(local_150, local_148, a1);
    v1 = *(ptr_u *)(a1->f0x10_64 + 168);
    v2 = v1->f0xd8_32;
    v3 = (void *)v1->f0xe0_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v1 = (struct s_1404b4790_33 *)v3;
        v4 = 0;
        while (*(uint32_u *)v1 == 0) {
            v4 = v4 + 1;
            v1 = (void *)v1 + 16;
            if (v2 == v4) {
                return (uint64_t)v1;
            }
        }
    }
    if ((uint32_t)v4 == v2) {
        return (uint64_t)v1;
    }
    *(ptr_u *)&local_178[24] = (void *)a1 + 160;
    for (;;) {
        v5 = v3 + ((uint64_t)(uint32_t)v4 << 4);
        v6 = *(ptr_u *)(v5 + 8);
        if (v6 == NULL) {
            local_17c = 0;
        } else {
            local_17c = (uint32_t)sub_14519fae0(v6, local_148);
        }
        *(ptr_u *)&local_178[32] = v5;
        v7 = a1->f0x28_32;
        for (;;) {
            if ((v7 & 0x10000ff) == 0) {
                v8 = atomic_cas32((uint64_t)&a1->f0x28_32, v7, v7 | 0x1000000);
                v9 = v7 == v8;
                if (v7 == v8) break;
                v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
            } else {
                v10 = v7;
                v11 = atomic_cas32((uint64_t)&a1->f0x28_32, v7, v7 + 0x10000);
                v12 = v7 == v11;
                if (v7 != v11) {
                    v7 = v12 ? v10 : (uint64_t)v11;
                    continue;
                }
                v13 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
                v14 = a1->f0x38_64;
                v15 = v13;
                while (v15 != 0) {
                    if (v14 < 4294967296) {
                        pause();
                        v14 = a1->f0x38_64;
                    } else {
                        v16 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                        v17 = v14 == v16;
                        v18 = v17 ? v14 : v16;
                        if (v14 == v18) goto L_b28;
                        v14 = v18;
                    }
                    v15 = v15 - 1;
                }
                v19 = a1->f0x38_64;
                do {
                    *(uint64_u *)local_178 = v19;
                    for (; v19 <= 4294967295; v19 = *(uint64_u *)local_178) {
                        if ((uint8_t)sub_140006180((void *)a1 + 56, 1, local_178) != 0) goto L_b28;
                    }
                    v20 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                    v21 = v19 == v20;
                    v19 = v21 ? v19 : v20;
                } while (*(uint64_u *)local_178 != (uint64_t)v19);
            L_b28:
                v7 = v10;
            }
        }
        sub_14055aab0(*(uint64_u *)&local_178[24], local_178, *(uint64_u *)&local_178[32]);
        v22 = local_17c;
        *(uint8_t *)(*(uint64_u *)local_178 + ((uint64_t)*(uint32_u *)&local_178[12] << 3) + 4) = v22;
        v1 = (struct s_1404b4790_33 *)((void * (*)(FD_ANYARGS))sub_140465670)((void *)a1 + 40, v22);
        for (;;) {
            v23 = (uint32_t)v4 + 1;
            if (v23 >= v2) {
                if (v23 == v2) {
                    return (uint64_t)v1;
                }
                v4 = v23;
            } else {
                v1 = (struct s_1404b4790_33 *)((uint64_t)v23 << 4);
                if (*(uint32_u *)(v3 + (uint64_t)v1) != 0) break;
                v4 = v23;
            }
        }
        v4 = v23;
    }
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141a23400.h"
#include "americas/src/sub_story/game/task/ai_141a23710.h"
#include "americas/src/sub_story/game/task/ai_141a23760.h"
#include "americas/src/sub_story/game/task/ai_141a23950.h"
#include "americas/src/sub_story/game/task/ai_141a23e70.h"
#include "americas/src/sub_story/game/task/ai_142754990.h"

void sub_141a23400(struct s_141a23710_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v8, v17, v18;
    struct s_141a23710_0 *v4, *v12, *v13, *v14, *v15, *v16, *v19, *v20, *v21;
    struct s_141a23950_1 *v7;
    int64_t v9, v10;
    struct s_141a23950_1 *v11;
    uint64_t local_248;
    uint8_t local_240[16];

    local_248 = (uint64_t)a2;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 16384) {
        if ((int64_t)a3 >= 1) {
            v2 = local_248;
            do {
                sub_142758b00(local_240, a1, local_248);
                v3 = *(uint64_u *)local_240;
                v4 = *(ptr_u *)&local_240[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_141a23400(v4, local_248, a3);
                    local_248 = v3;
                    v2 = v3;
                } else {
                    sub_141a23400(a1, v3, a3);
                    v2 = local_248;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 < 16385) goto L_b1;
            } while (a3 != 0);
        }
        v5 = v1 >> 10;
        v6 = v1 >> 9;
        v7 = (void *)a1 + (v5 << 9) - 512;
        v8 = v5 + 1;
        do {
            v9 = v8 - 2;
            sub_141a23950(local_240, v7);
            sub_1427589e0(a1, v9, v6, local_240);
            sub_141a23760(local_240);
            v8 = v8 - 1;
            v7 = (void *)v7 - 512;
        } while (v8 > 1);
        v10 = local_248 - (uint64_t)a1;
        if (v10 < 513) {
            return;
        }
        local_248 = local_248 - 512;
        do {
            v11 = (struct s_141a23950_1 *)local_248;
            sub_141a23950(local_240, v11);
            sub_141a23e70(v11, a1);
            v10 = v10 - 512;
            sub_1427589e0(a1, 0, v10 >> 9, local_240);
            sub_141a23760(local_240);
            local_248 = (uint64_t)v11 - 512;
        } while (v10 > 512);
        return;
    }
L_b1:
    if ((uint64_t)a1 == local_248) {
        return;
    }
    v12 = (void *)a1 + 512;
    if ((uint64_t)v12 == local_248) {
        return;
    }
    if ((void *)local_240 == a1) {
        do {
            sub_141a23950(local_240, v12);
            v13 = (void *)v12 - 512;
            if ((void *)v13 == local_240) {
                v13 = v12;
                goto continue_b32;
            }
            for (;;) {
                v14 = (void *)v13 + 512;
                if ((uint8_t)sub_141a23710(local_240, v13) == 0) {
                    v13 = v14;
                    break;
                }
                sub_141a23e70(v14, v13);
                v15 = (void *)v13 - 512;
                if ((void *)v15 == local_240) break;
                v13 = v15;
            }
        continue_b32:
            sub_141a23e70(v13, local_240);
            sub_141a23760(local_240);
            v12 = (void *)v12 + 512;
        } while ((uint64_t)v12 != local_248);
        return;
    }
    v16 = a1;
    v17 = 0xfffffffffffffe00;
    for (;;) {
        sub_141a23950(local_240, v12);
        if ((uint8_t)sub_141a23710(local_240, a1) != 0) {
            v18 = 0;
            do {
                sub_141a23e70((void *)v12 + v18, (void *)v16 + v18);
                v18 = v18 - 512;
            } while (v17 != v18);
            v19 = a1;
        } else {
            v20 = (void *)v12 - 512;
            if ((void *)local_240 == v20) {
                v19 = v12;
                goto continue_b8;
            }
            for (;;) {
                v19 = (void *)v20 + 512;
                if ((uint8_t)sub_141a23710(local_240, v20) == 0) break;
                sub_141a23e70(v19, v20);
                v21 = (void *)v20 - 512;
                if ((void *)v21 == local_240) {
                    v19 = v20;
                    break;
                }
                v20 = v21;
            }
        }
    continue_b8:
        sub_141a23e70(v19, local_240);
        sub_141a23760(local_240);
        v12 = (void *)v12 + 512;
        if ((uint64_t)v12 == local_248) {
            return;
        }
        v16 = (void *)v16 + 512;
        v17 = v17 - 512;
    }
}

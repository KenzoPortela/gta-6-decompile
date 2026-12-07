#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3da0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"

void sub_1455b3da0(struct s_1455b3da0_0 *a1, struct s_1455b3da0_1 *a2)
{
    int32_t v1, v8, v9;
    void *v2, *v7, *v10;
    uint64_t v3, v5, v6;
    struct s_1455b3da0_32 *v4;
    int64_t v11;

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x60_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (__builtin_expect(!!((uint64_t)v1 == v3), 1)) {
            return;
        }
    }
    for (;;) {
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_64;
        v7 = (void *)v4 + 8;
        if (v5 == 0) {
            ((fn_t)v6)(v7);
        } else {
            ((fn_t)v6)(v5, v7);
        }
        v4 = (struct s_1455b3da0_32 *)v4->f0x58_64;
        if (v4 == NULL) {
            v8 = a1->f0x68_32;
            v9 = v3 + 1;
            if (v9 < v8) {
                v10 = (void *)a1->f0x60_64;
                v11 = (int64_t)v9 + 1;
                for (;;) {
                    v4 = *(ptr_u *)(v10 + (v11 << 3) - 8);
                    if (v4 != NULL) break;
                    if (v11 < v8) {
                        v11 = v11 + 1;
                    } else {
                        break;
                    }
                }
                v3 = v11 - 1;
            }
        }
        if (v4 == NULL) break;
    }
    return;
}

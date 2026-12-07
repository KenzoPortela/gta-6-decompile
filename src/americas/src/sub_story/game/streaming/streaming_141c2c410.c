#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2c410.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/task/ai_142f63480.h"

uint64_t sub_141c2c410(struct class_1463a0480 *a1, uint64_t a2, int64_t a3, uint32_t a4)
{
    int32_t v1, v6, v7;
    void *v2, *v8;
    uint64_t v3, v5;
    struct s_141c2c410_32 *v4;
    int64_t v9;

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = (void *)a1->f0x60_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return v1;
        }
    }
    do {
        v5 = sub_142f64280(v4->f0x8_64, (uint32_t)a2, a3, a4);
        v4 = (struct s_141c2c410_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v6 = a1->f0x68_32;
        v7 = v3 + 1;
        if (v7 >= v6) {
            v5 = (uint32_t)v6;
            continue;
        }
        v8 = (void *)a1->f0x60_64;
        v9 = (int64_t)v7 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v8 + (v9 << 3) - 8);
            if (v4 != NULL) break;
            if (v9 < v6) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
        v3 = v9 - 1;
        v5 = v6;
    } while (v4 != NULL);
    return v5;
}

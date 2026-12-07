#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0c10.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"

uint64_t sub_142ef0c10(struct s_142ef0c10_0 *a1, uint32_t a2)
{
    int32_t v1, v5;
    void *v2, *v6, *v7;
    int64_t v3, v8;
    struct s_142ef0c10_32 *v4;
    uint32_t local_34;

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a1->f0x60_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
    }
    v5 = v1;
    for (;;) {
        v6 = (void *)v4->f0x8_64;
        if (v6 != NULL) {
            VCALL(v6, 1)(v6, &local_34);
            if (local_34 == a2) {
                return (uint64_t)v6;
            }
            v5 = a1->f0x68_32;
        }
        v4 = (struct s_142ef0c10_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v7 = (void *)a1->f0x60_64;
        v8 = (int32_t)v3;
        do {
            v3 = v8 + 1;
            if (v3 >= v5) {
                return 0;
            }
            v4 = *(ptr_u *)(v7 + (v8 << 3) + 8);
            v8 = v3;
        } while (v4 == NULL);
    }
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145492ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/network/network_145492b70.h"

void *sub_145492ab0(struct s_145492ab0_0 *a1, uint16_t a2, void *a3)
{
    int32_t v1, v5, v7;
    void *v2, *v8;
    uint64_t v3;
    struct s_145492ab0_32 *v4;
    struct s_145492b70_0 *v6;
    int64_t v9;

    v1 = a1->f0x30_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) {
            v5 = v1;
            break;
        }
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return NULL;
        }
    }
    do {
        v6 = (struct s_145492b70_0 *)v4->f0x8_64;
        if (v6 != NULL) {
            if (sub_145492b70(v6, a2, a3) != 0) {
                return (void *)v6;
            }
            v5 = a1->f0x30_32;
        }
        v4 = (struct s_145492ab0_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v7 = v3 + 1;
        if (v7 >= v5) continue;
        v8 = (void *)a1->f0x28_64;
        v9 = (int64_t)v7 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v8 + (v9 << 3) - 8);
            if (v4 != NULL) break;
            if (v9 < v5) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
        v3 = v9 - 1;
    } while (v4 != NULL);
    return NULL;
}

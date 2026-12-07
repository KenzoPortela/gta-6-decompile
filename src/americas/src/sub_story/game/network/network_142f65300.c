#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f65300.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/script/script_142890720.h"
#include "americas/src/sub_story/game/task/ai_142f63480.h"

void *sub_142f65300(struct s_142f65300_0 *a1, uint32_t a2)
{
    int32_t v1, v6, v7;
    void *v2, *v8;
    uint64_t v3;
    struct s_142f65300_32 *v4;
    struct s_142f65300_33 *v5;
    int64_t v9;
    uint32_t local_34;

    v1 = a1->f0x38_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return NULL;
        }
    }
    do {
        v5 = (struct s_142f65300_33 *)v4->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0)   == 0) {
            sub_142f636d0(v5, &local_34);
            if (local_34 == a2) {
                return (void *)v5;
            }
        }
        v4 = (struct s_142f65300_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v6 = a1->f0x38_32;
        v7 = v3 + 1;
        if (v7 >= v6) continue;
        v8 = (void *)a1->f0x30_64;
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
    } while (v4 != NULL);
    return NULL;
}

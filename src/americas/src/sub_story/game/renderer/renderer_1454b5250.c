#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5250.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"

uint64_t sub_1454b5250(struct s_1454b5250_0 *a1)
{
    int32_t v1, v6, v7;
    void *v2, *v8;
    uint64_t v3, v5;
    struct s_1454b5250_32 *v4;
    int64_t v9;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return (uint32_t)v1;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return (uint32_t)v1;
        }
    }
    do {
        v5 = sub_140cab4c0(v4->f0x8_64);
        v4 = (struct s_1454b5250_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v6 = a1->f0x8_32;
        v7 = v3 + 1;
        if (v7 >= v6) {
            v5 = (uint32_t)v6;
            continue;
        }
        v8 = (void *)a1->f0x0_64;
        v9 = (int64_t)v7 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v8 + (v9 << 3) - 8);
            if (((v4 == NULL) & (v9 < v6)) != 0) {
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

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454042e0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bb90.h"

void sub_1454042e0(struct s_1454042e0_0 *a1, struct s_1454042e0_1 *a2)
{
    uint32_t v1, v8, v9;
    void *v2, *v10;
    uint64_t v3, v5, v6, v7;
    struct s_1454042e0_32 *v4;
    int64_t v11;

    v1 = a1->f0x350_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x348_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return;
        }
    }
    do {
        v5 = v4->f0x8_64;
        v6 = a2->f0x0_64;
        v7 = a2->f0x8_64;
        if (__builtin_expect(!!(v6 == 0), 1)) {
            ((fn_t)v7)(v5);
        } else {
            ((fn_t)v7)(v6, v5);
        }
        v4 = (struct s_1454042e0_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v8 = a1->f0x350_32;
        v9 = v3 + 1;
        if (v9 >= v8) continue;
        v10 = (void *)a1->f0x348_64;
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
    } while (v4 != NULL);
    return;
}

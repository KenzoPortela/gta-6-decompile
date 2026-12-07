#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14436b0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b8c0.h"

void sub_14436b0a0(struct s_14436b0a0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4;
    void *v3;
    struct s_14436b0a0_0 *v5;

    v1 = a1->f0x24_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x28_64;
        v4 = (int64_t)v1 - 1;
        v5 = NULL;
        for (;;) {
            v2 = sub_144e07ba0(*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)v5 << 3)) + 56), 4);
            if ((uint8_t)v2 != 0) {
                sub_144e7b8c0(a1, 2, (uint8_t)v2); return;
            }
            if (v4 != (uint64_t)v5) {
                v5 = (void *)v5 + 1;
            } else {
                break;
            }
        }
    }
    sub_144e7b8c0(a1, 2, (uint8_t)v2); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454c20a0.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"

void sub_1454c20a0(void)
{
    int32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_1454c20a0_32 *v4;
    int64_t v8;

    v1 = *(uint32_u *)&g_149e40c60;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_149e40c58;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    do {
        sub_140dc2170(v4->f0x8_64);
        v4 = (struct s_1454c20a0_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v5 = *(uint32_u *)&g_149e40c60;
        v6 = v3 + 1;
        if (v6 >= v5) continue;
        v7 = *(ptr_u *)&g_149e40c58;
        v8 = (int64_t)v6 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v7 + (v8 << 3) - 8);
            if (((v4 == NULL) & (v8 < v5)) != 0) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
        v3 = v8 - 1;
    } while (v4 != NULL);
    return;
}

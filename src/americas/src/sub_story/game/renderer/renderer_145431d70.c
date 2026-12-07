#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145431d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14006ceb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"

void sub_145431d70(void)
{
    int32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_145431d70_32 *v4;
    int64_t v8;

    v1 = *(uint32_u *)&g_14ab464d0;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab464c8;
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
        sub_1409782f0((void *)v4 + 16);
        v4 = (struct s_145431d70_32 *)v4->f0x100_64;
        if (v4 != NULL) continue;
        v5 = *(uint32_u *)&g_14ab464d0;
        v6 = v3 + 1;
        if (v6 >= v5) continue;
        v7 = *(ptr_u *)&g_14ab464c8;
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

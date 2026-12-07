#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f76f20.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_14156c190.h"

void sub_141f76f20(void)
{
    void *v1, *v5;
    struct s_141f76f20_32 *v2;
    uint64_t v3, v4;
    uint32_t v6;
    uint64_t local_10;

    sub_14156c220(&g_1475e7408, &local_10, 128, 1);
    v1 = (void *)local_10;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1475e7408;
    *(ptr_u *)&g_1475e74f8 = v2;
    *(ptr_u *)&g_1475e7500 = v1;
    v3 = v2->f0x30_64;
    v4 = v3 * 127 + (uint64_t)v1;
    if ((uint64_t)v1 < v4) {
        v5 = v1 + v3;
        v6 = 1;
        for (;;) {
            *(uint32_u *)v1 = v6;
            if ((uint64_t)v5 < v4) {
                v6 = v6 + 1;
                v1 = v5;
                v5 = v5 + v3;
            } else {
                v1 = v5;
                break;
            }
        }
    }
    *(uint32_u *)v1 = 0xffffffff;
    return;
}

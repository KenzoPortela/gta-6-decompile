#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140445780.h"

void sub_140445780(void)
{
    uint32_t v1, v3, v4, v5, v8;
    uint64_t v2, v6, v7;

    v1 = *(uint32_u *)&g_14ab2b96c;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint32_u *)&g_14ab2b96c = 0;
        return;
    }
    v2 = 0;
    v3 = *(uint32_u *)&g_14ab1a71c;
    v4 = v1;
    for (;;) {
        v5 = *(uint32_u *)(g_14ab2b970 + (v2 << 2));
        if (__builtin_expect(!!(v3 == 0), 1)) {
            v6 = 0;
        } else {
            v6 = v3;
            v7 = 0;
            do {
                if (*(uint32_u *)(g_14ab1a720 + (v7 << 2)) == v5) goto L_b8;
                v7 = v7 + 1;
            } while (v6 != v7);
        }
        v8 = v3 + 1;
        *(uint32_u *)&g_14ab1a71c = v8;
        *(uint32_u *)(g_14ab1a720 + (v6 << 2)) = v5;
        v4 = *(uint32_u *)&g_14ab2b96c;
        v3 = v8;
    L_b8:
        v2 = v2 + 1;
        if (v2 >= v4) break;
    }
    *(uint32_u *)&g_14ab2b96c = 0;
    return;
}

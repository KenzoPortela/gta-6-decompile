#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

void sub_1402af090(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v7;
    void *v3, *v5;

    if (a2 == 0) {
        v1 = 0x3fffff;
        *(uint32_u *)a1 = v1;
        return;
    }
    if (a2 == 0x15c50f0697e94e34) {
        v1 = 0x3fffff;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a2 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v2 == -1) {
        v1 = 0x3fffff;
        *(uint32_u *)a1 = v1;
        return;
    }
    v3 = *(ptr_u *)&g_14ab42f08;
    v4 = v2;
    for (;;) {
        v5 = v3 + ((uint64_t)v4 << 4);
        if (*(uint64_u *)v5 == a2) break;
        v6 = *(uint32_u *)(v5 + 12);
        if (v6 == -1) {
            v1 = 0x3fffff;
            *(uint32_u *)a1 = v1;
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 8);
    if (v7 == -1) {
        v1 = 0x3fffff;
    } else {
        v1 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | (v7 & 0x3fffff);
    }
    *(uint32_u *)a1 = v1;
    return;
}

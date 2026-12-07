#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ca7840.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8a310.h"

void sub_141ca7840(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v10;
    void *v3, *v5;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a2 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v1 == -1) {
        v2 = 0x3fffff;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = *(ptr_u *)&g_14ab42f08;
    v4 = v1;
    for (;;) {
        v5 = v3 + ((uint64_t)v4 << 4);
        if (*(uint64_u *)v5 == a2) break;
        v6 = *(uint32_u *)(v5 + 12);
        if (v6 == -1) {
            v2 = 0x3fffff;
            *(uint32_u *)a1 = v2;
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 8);
    if (v7 != -1) {
        v8 = v7 & 0x3fffff;
        if (v8 != 0x3fffff) {
            v9 = *(uint32_u *)&g_14ab42e94;
            v10 = ((v9 & 0x3f) << 22) | v8;
            if ((uint8_t)sub_145a8a310(v10, v9) != 0) {
                v2 = v10;
                *(uint32_u *)a1 = v2;
                return;
            }
        }
    }
    v2 = 0x3fffff;
    *(uint32_u *)a1 = v2;
    return;
}

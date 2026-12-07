#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5d7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

uint64_t sub_141d5d7c0(void *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v6, v7, v8, v9, v10, v11;
    void *v5, *v12;
    uint32_t local_1c;

    v1 = *(uint32_u *)&g_14ab42f20;
    v2 = a2 / v1;
    v3 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a2 % v1) << 2));
    if (v3 == -1) {
        *(uint32_u *)a1 = 0x3fffff;
        return v2;
    }
    v2 = *(uint64_u *)&g_14ab42f08;
    v4 = v3;
    for (;;) {
        v5 = (void *)(v2 + ((uint64_t)v4 << 4));
        if (*(uint64_u *)v5 == a2) break;
        v6 = *(uint32_u *)(v5 + 12);
        if (v6 == -1) {
            *(uint32_u *)a1 = 0x3fffff;
            return v2;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 8);
    if (v7 != -1) {
        v8 = *(uint32_u *)&g_14ab42e94;
        v9 = v7 & 0x3fffff;
        v10 = ((v8 & 0x3f) << 22) | v9;
        *(uint32_u *)a1 = v10;
        if (v9 == 0x3fffff) {
            return v9;
        }
        v11 = *(uint32_u *)&g_147bba0cc;
        if (v11 == *(uint32_u *)&g_147bba0c8) {
            return v11;
        }
        *(uint32_u *)&g_147bba0cc = v11 + 1;
        v12 = (void *)g_147bba0d0 + ((uint64_t)v11 << 2);
        *(uint32_u *)v12 = 0xfffffff;
        ((uint64_t (*)(FD_ANYARGS))sub_1451d0a60)(&local_1c, v10, v8, 200);
        v2 = sub_144fefc40(v12, local_1c, a3);
        return v2;
    }
    v2 = v7;
    *(uint32_u *)a1 = 0x3fffff;
    return v2;
}

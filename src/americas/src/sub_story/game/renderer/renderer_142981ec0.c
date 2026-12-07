#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142981ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

uint64_t sub_142981ec0(void *a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v6, v7, v8, v9;
    void *v5;
    uint32_t local_14;

    v1 = *(uint32_u *)&g_14ab42f20;
    v2 = a2 / v1;
    v3 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a2 % v1) << 2));
    if (v3 == -1) {
        *(uint32_u *)a1 = 0xfffffff;
        return v2;
    }
    v2 = *(uint64_u *)&g_14ab42f08;
    v4 = v3;
    for (;;) {
        v5 = (void *)(v2 + ((uint64_t)v4 << 4));
        if (*(uint64_u *)v5 == a2) break;
        v6 = *(uint32_u *)(v5 + 12);
        if (v6 == -1) {
            *(uint32_u *)a1 = 0xfffffff;
            return v2;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 8);
    if (v7 == -1) {
        v2 = v7;
    } else {
        v8 = v7 & 0x3fffff;
        if (v8 != 0x3fffff) {
            v9 = *(uint32_u *)&g_14ab42e94;
            *(uint32_u *)a1 = 0xfffffff;
            sub_1451d0a60(&local_14, ((v9 & 0x3f) << 22) | v8, v9);
            sub_144fefc40(a1, local_14, (__clobbered_r8 & 0xffffffffffff0000) | 38);
            v2 = sub_144e7ac10(a1);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            return sub_141c82b20(38);
        }
        v2 = v8;
    }
    *(uint32_u *)a1 = 0xfffffff;
    return v2;
}

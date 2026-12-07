#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ccc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/physics/physics_1413b8880.h"
#include "americas/src/sub_story/game/task/ai_14173cac0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

void sub_14588ccc0(struct s_14588ccc0_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v7, v8, v9, v10;
    void *v4, *v6, *v11;
    uint32_t local_14;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            sub_1413b89a0((void *)a1 + 24, v2); return;
        }
    } else {
        v3 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v1 % *(uint32_u *)&g_14ab42f20) << 2));
        if (v3 == -1) {
            return;
        }
        v4 = *(ptr_u *)&g_14ab42f08;
        v5 = v3;
        for (;;) {
            v6 = v4 + ((uint64_t)v5 << 4);
            if (*(uint64_u *)v6 == v1) break;
            v7 = *(uint32_u *)(v6 + 12);
            if (v7 == -1) {
                return;
            }
            v5 = v7;
        }
        v8 = *(uint32_u *)(v6 + 8);
        if (v8 != -1) {
            v9 = v8 & 0x3fffff;
            if (v9 != 0x3fffff) {
                v10 = *(uint32_u *)&g_14ab42e94;
                v11 = (void *)a1 + 48;
                sub_1451d0a60(&local_14, ((v10 & 0x3f) << 22) | v9, v10);
                sub_144fefc40(v11, local_14, (__clobbered_r8 & 0xffffffffffff0000) | 44);
            }
        }
    }
    return;
}

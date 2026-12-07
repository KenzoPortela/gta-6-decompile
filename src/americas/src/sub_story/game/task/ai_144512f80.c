#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144512f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_141b36c20.h"
#include "americas/src/sub_story/game/peds/peds_142848190.h"

void sub_144512f80(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v6;
    struct s_144512f80_32 *v3;
    void *v7;

    v1 = sub_141b36c20(a1);
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0) {
        v6 = v5 & 0x7fe0000;
        if (v6 == (v2 & 0xfffe0000)) {
            v7 = (void *)v3->f0x0_64;
            if (v7 != NULL) {
                sub_142848190(v7 + v4 * v3->f0x8_32, v3, v6); return;
            }
        }
    }
    return;
}

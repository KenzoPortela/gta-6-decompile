#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d438e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14204fde0.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"

void sub_143d438e0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_143d438e0_32 *v2;
    void *v5, *v6, *v7;
    struct s_143d438e0_33 *v8;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = v5 + v3 * v2->f0x8_32;
        v7 = *(ptr_u *)(v6 + 40);
        if (v7 != NULL) {
            v8 = (struct s_143d438e0_33 *)sub_144f56f90(v7);
            if (v8 != NULL) {
                sub_14204fde0(v8, v6, v8->f0x140_32); return;
            }
        }
    }
    return;
}

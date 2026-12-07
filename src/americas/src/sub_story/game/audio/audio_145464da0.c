#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145464da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

void *sub_145464da0(struct s_145464da0_0 *a1)
{
    uint8_t v1;
    struct s_145464da0_32 *v2;
    uint32_t v3, v5, v6;
    struct s_145464da0_33 *v4;
    uint64_t v7;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 3), 1)) {
        if (__builtin_expect(!!(v1 == 2), 1)) {
            return sub_144eb3750(a1->f0x9c_32);
        }
        a1 = NULL;
    } else {
        v2 = (struct s_145464da0_32 *)sub_144f03110(a1->f0x9c_32);
        if (v2 == NULL) {
            return (void *)a1;
        }
        v3 = v2->f0x50_32;
        if (v3 == 0x1ffff) {
            return (void *)a1;
        }
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v7 = v4->f0x0_64;
            if (v7 != 0) {
                a1 = (struct s_145464da0_0 *)(v7 + v5 * v4->f0x8_32);
            }
        }
    }
    return (void *)a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14420f1a0.h"
#include "americas/src/sub_story/game/scene/scene_140742c00.h"
#include "americas/src/sub_story/game/camera/camera_144166a40.h"
#include "americas/src/sub_story/game/scene/scene_144a1dd10.h"

void sub_14420f1a0(struct s_14420f1a0_0 *a1)
{
    int32_t v1;
    struct s_144166a40_0 *v2;
    uint64_t v3;
    struct s_14420f1a0_32 *v4;

    v1 = a1->f0x244_32;
    if (v1 < 1) {
        v2 = (struct s_144166a40_0 *)a1->f0x910_64;
        if (v2 == NULL) {
            return;
        }
        sub_144166a40(v2); return;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a1->f0x248_64 + (v3 << 3));
        if (v4 != NULL) {
            sub_144a1dd10(v4->f0x20_64);
        }
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    v2 = (struct s_144166a40_0 *)a1->f0x910_64;
    if (v2 == NULL) {
        return;
    }
    sub_144166a40(v2); return;
}

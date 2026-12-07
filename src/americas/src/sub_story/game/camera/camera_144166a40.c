#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144166a40.h"
#include "americas/src/sub_story/game/scene/scene_140742c00.h"
#include "americas/src/sub_story/game/scene/scene_144a1dd10.h"

void sub_144166a40(struct s_144166a40_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    struct s_144166a40_32 *v3;

    v1 = a1->f0x184_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x188_64 + (v2 << 3));
        if (v3 != NULL) {
            sub_144a1dd10(v3->f0x20_64);
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return;
}

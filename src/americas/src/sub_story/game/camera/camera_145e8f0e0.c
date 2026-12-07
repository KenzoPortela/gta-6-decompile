#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145e8f0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_141f9ee30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

int8_t sub_145e8f0e0(struct s_145e8f0e0_0 *a1)
{
    struct s_145e8f0e0_32 *v1;
    int32_t v2;
    uint64_t v3;
    uint32_t v4, v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_145e8f0e0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x3c5_8 & 0x40) == 0), 1)) {
        return 0;
    }
    v2 = v1->f0x3b8_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)((void *)v1 + (v3 << 2) + 848);
        if ((v4 & 0xffff0000) == 0x16e0000) {
            v5 = v4;
            break;
        }
        v3 = v3 + 1;
        if ((uint64_t)v2 == v3) {
            v5 = 0xffffffff;
            break;
        }
    }
    return v5 != -1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453d6030.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/animation/animation_1407d3650.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

void sub_1453d6030(struct s_1453d6030_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4;
    struct s_1453d6030_32 *v3;

    sub_1407d3660(a1, a1->f0x88_64);
    v1 = a1->f0xc_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 16);
        v4 = *(uint64_u *)(v3->f0x0_64 + 72);
        if (v4 == (uint64_t)sub_144e89130) goto continue_b3;
        if (v4 != (uint64_t)class_14667abc0__vf9) {
            ((fn_t)v4)(v3);
        } else {
            class_14667abc0__vf9((struct class_14667abc0 *)v3);
        }
    continue_b3:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return;
}

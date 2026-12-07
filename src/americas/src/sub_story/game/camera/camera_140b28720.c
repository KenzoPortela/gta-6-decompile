#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b28720.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140b28720(struct s_140b28720_0 *a1)
{
    struct s_140b28720_32 *v1;
    uint64_t v2;

    v1 = (struct s_140b28720_32 *)a1->f0x2a0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0xa0_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 168);
    }
    a1->f0x2a0_64 = 0;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fa830.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_1405731a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"

void sub_1414fa830(struct s_1414fa830_0 *a1, struct s_1414fa830_1 *a2)
{
    struct s_1414fa830_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1414fa830_1 *)a1->f0x48_64;
    if (v1 == a2) {
        return;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x30_32, 1);
        v1 = (struct s_1414fa830_1 *)a1->f0x48_64;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v3 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    a1->f0x48_64 = (uint64_t)a2;
    VCALL(a1, 13)(a1, a2); return;
}

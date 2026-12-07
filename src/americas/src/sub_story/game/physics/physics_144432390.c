#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144432390.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac110.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ebae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144432390(struct s_144432390_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v5;
    struct s_1426991a0_0 *v4;

    v1 = (void *)a1 + 8;
    sub_140989e00(v1);
    v2 = (void *)a1 + 40;
    sub_140989e00(v2);
    v3 = a1->f0x70_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = *(ptr_u *)&g_149dd71b0;
    if (v4 != NULL) {
        sub_1426991a0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
    }
    *(uint64_u *)&g_149dd71b0 = 0;
    a1->f0x64_32 = 0;
    v5 = a1->f0x68_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    sub_140989df0(v2);
    sub_140989df0(v1); return;
}

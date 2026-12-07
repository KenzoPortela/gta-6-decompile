#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142cc5fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/scene/scene_14296c5a0.h"

void class_146365a80__vf19(uint64_t a1, struct s_142cc5fb0_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142cc5fb0_32 *v2;
    void *v5;
    struct s_142cc5fb0_33 *v6;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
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
        v6 = (struct s_142cc5fb0_33 *)sub_14100fa50(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
        if (v6 != NULL && (v6->f0x130_8 & 2) != 0) {
            sub_14296f760(v6); return;
        }
    }
    return;
}

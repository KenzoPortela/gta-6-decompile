#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9c7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87d20.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_142d9c7a0(struct s_142d9c7a0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142d9c7a0_32 *v2;
    void *v5, *v6;
    uint64_t v7;
    uint128_t local_68;
    uint8_t local_58[64];

    v1 = a1->f0x0_32;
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
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = sub_144e23bb0(*(uint32_u *)(v6 + 156));
    if (v7 != 0) {
        if ((*(uint8_t *)(v7 + 16) & 1) != 0) {
            local_68 = 0;
            sub_140a87d20(local_58, a1->f0x4_16, 0, &local_68, 0);
            sub_140b9d340(v6, (__clobbered_rdx & 0xffffffffffff0000) | 128, local_58, 0xffffffff);
        }
        *(uint8_t *)(v7 + 728) = 0;
    }
    return;
}

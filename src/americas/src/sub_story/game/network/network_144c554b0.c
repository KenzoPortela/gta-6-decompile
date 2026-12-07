#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c554b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/peds/peds_142dbe190.h"
#include "americas/src/sub_story/game/peds/peds_142dbe1a0.h"
#include "americas/src/sub_story/game/network/network_144c555d0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/network/network_1455c2b30.h"

void sub_144c554b0(struct s_144c554b0_0 *a1)
{
    uint32_t v1, v3, v4, v8, v10;
    struct s_144c554b0_32 *v2;
    void *v5, *v11;
    struct s_144c554b0_33 *v6;
    struct s_144c554b0_34 *v7;
    uint64_t v9;
    uint64_t local_20;

    v1 = a1->f0x10_32;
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
    v6 = (struct s_144c554b0_33 *)sub_1455c2b30(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 != NULL) {
        v7 = (struct s_144c554b0_34 *)a1->f0x0_64;
        v7->f0x98_32 = v7->f0x98_32 | 2;
        v8 = atomic_add32((uint64_t)&v6->f0x34_32, 1);
        v9 = sub_144c555d0(v7->f0x8_64, v7->f0x48_64);
        v10 = v6->f0x38_32;
        v6->f0x38_32 = v10 > (uint32_t)v9 ? v10 : (uint32_t)v9;
        if (a1->f0x8_8 == 1) {
            v6->f0x10_8 = v6->f0x10_8 | 2;
            sub_142dbe1a0(v6);
            sub_142dbe190(v6, a1->f0xc_32);
        }
        v11 = (void *)v7 + 80;
        sub_14503fa60(v11, 2);
        sub_145100600(v11, &local_20);
        sub_14065de60(local_20, v7);
        v7->f0xa4_32 = 0x1ffff;
    }
    return;
}

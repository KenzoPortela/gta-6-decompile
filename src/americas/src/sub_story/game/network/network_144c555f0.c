#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c555f0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/peds/peds_142dbe190.h"
#include "americas/src/sub_story/game/peds/peds_142dbe1a0.h"
#include "americas/src/sub_story/game/network/network_144c554b0.h"
#include "americas/src/sub_story/game/network/network_144c555d0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/network/network_1455c2b30.h"

uint64_t sub_144c555f0(struct s_144c555f0_0 *a1)
{
    struct s_144c555f0_33 *v1;
    struct s_144c555f0_34 *v2;
    uint32_t v3, v5;
    uint64_t v4;
    void *v6;
    uint64_t local_20;

    v1 = (struct s_144c555f0_33 *)sub_1455c2b30(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_144c555f0_34 *)a1->f0x0_64;
        v2->f0x98_32 = v2->f0x98_32 | 2;
        v3 = atomic_add32((uint64_t)&v1->f0x34_32, 1);
        v4 = sub_144c555d0(v2->f0x8_64, v2->f0x48_64);
        v5 = v1->f0x38_32;
        v1->f0x38_32 = v5 > (uint32_t)v4 ? v5 : (uint32_t)v4;
        if (a1->f0x8_8 == 1) {
            v1->f0x10_8 = v1->f0x10_8 | 2;
            sub_142dbe1a0(v1);
            sub_142dbe190(v1, a1->f0xc_32);
        }
        v6 = (void *)v2 + 80;
        sub_14503fa60(v6, 2);
        sub_145100600(v6, &local_20);
        v1 = (struct s_144c555f0_33 *)sub_14065de60(local_20, v2);
        v2->f0xa4_32 = 0x1ffff;
    }
    return (uint64_t)v1;
}

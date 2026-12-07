#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e2ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/renderer/renderer_14082e1f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1426ba020.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_145cca700.h"

void sub_1437e2ad0(struct s_1437e2ad0_0 *a1, struct s_1437e2ad0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_1437e2ad0_32 *v3;
    void *v6, *v8;
    struct class_1462a6280 *v9;

    v1 = a2->f0x110_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = (uint64_t)v6 + (uint32_t)v2 * v3->f0x8_32;
        v8 = (void *)(v7 + 156);
        if ((uint8_t)sub_14506d5a0(*(uint32_u *)v8) != 0 && v7 != a1->f0x0_64) {
            v9 = (struct class_1462a6280 *)sub_140871a00();
            ((struct class_1462a6280 *)(v9))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
            sub_14082e1f0(((struct class_14626cb90 *)(v9)), -1.0f);
            sub_140871790(*(uint32_u *)v8, v9); return;
        }
    }
    return;
}

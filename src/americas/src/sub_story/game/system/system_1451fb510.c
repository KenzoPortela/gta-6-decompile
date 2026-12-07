#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451fb510.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"

void sub_1451fb510(struct s_1451fb510_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v7, v9;
    uint32_t v2;
    struct s_1451fb510_33 *v4, *v6;
    struct s_1451fb510_32 *v5;
    void *v8;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 56);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 56;
        v4 = (struct s_1451fb510_33 *)(a1->f0x8_64 + 36);
        v5 = (struct s_1451fb510_32 *)(v1 + 36);
        v6 = v4;
        v7 = v3;
        do {
            if ((uint64_t)v5 != 36) {
                *(uint128_u *)((void *)v5 - 36) = *(uint128_u *)((void *)v6 - 36);
                *(uint64_u *)((void *)v6 - 28) = 0;
                *(uint32_u *)((void *)v5 - 4) = *(uint32_u *)((void *)v6 - 4);
                *(uint128_u *)((void *)v5 - 20) = *(uint128_u *)((void *)v6 - 20);
                sub_1451fb610(v5, v6);
                v5->f0x4_8 = v6->f0x4_8;
                v5->f0x5_8 = v6->f0x5_8;
                v5->f0xc_64 = v6->f0xc_64;
            }
            v5 = (void *)v5 + 56;
            v6 = (void *)v6 + 56;
            v7 = v7 - 56;
        } while (v7 != 0);
        do {
            sub_144fefc30(v4);
            v8 = *(ptr_u *)((void *)v4 - 28);
            if (v8 != NULL) {
                VCALL(v8, 2)(v8);
            }
            v4 = (void *)v4 + 56;
            v3 = v3 - 56;
        } while (v3 != 0);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

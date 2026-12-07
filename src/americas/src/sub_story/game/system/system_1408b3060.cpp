#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b3060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct s_1408b3060_0 *sub_1408b3060(struct s_1408b3060_0 *a1, struct s_1408b3060_1 *a2, void *a3, uint32_t a4)
{
    struct s_1408b3060_32 *v1;
    uint32_t v2;
    struct s_1408b3060_33 *v3;
    uint8_t v4;
    uint128_t local_c8;
    uint8_t local_b8[92];

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_64 = 0;
    a1->f0x18_8 = 0;
    a1->f0x1c_32 = a4;
    v1 = (struct s_1408b3060_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1408b3060_33 *)v1->f0x11e8_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
            v4 = (uint8_t)sub_145156580(v3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2760_8, *(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]);
            a1->f0x18_8 = v4;
            if (v4 == 0) {
                v2 = 0;
            } else {
                local_c8 = u128(0x447a0000447a0000, 0x447a0000447a0000);
                sub_140e5d3b0(((struct s_140e5d3b0_0 *)(v3)), local_b8, 0, &local_c8);
                v2 = *(uint32_u *)local_b8;
            }
        }
    }
    a1->f0x10_32 = v2;
    return a1;
}

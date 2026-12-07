#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412d8800.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/network/network_144065600.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/text/text_145a7de40.h"
#include "americas/src/sub_story/game/text/text_145de21c0.h"

uint64_t sub_1412d8800(struct s_1412d8800_0 *a1, struct class_1462feb60 *a2)
{
    uint32_t v1;
    struct s_1412d8800_34 *v2;
    uint64_t v3;
    uint8_t local_18[8];

    v1 = atomic_add32((uint64_t)&a1->f0x80_32, 1);
    if (v1 == 0) {
        sub_144daa2b0(local_18);
        *(uint128_u *)((void *)a1 + 112) = *(uint128_u *)((void *)a2 + 8);
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
        if ((*(uint8_t *)((v2 != NULL ? (uint64_t)v2 : *(uint64_u *)&g_14abcd240 + 104) + 18) & 0x10) != 0) {
            sub_144ec6720();
            sub_145de21c0();
            sub_145a7de40(a1);
            sub_144065600(a1);
            v3 = sub_144ec6670();
        } else {
            sub_145de21c0();
            sub_145a7de40(a1);
            v3 = sub_144065600(a1);
        }
    } else {
        v3 = v1;
    }
    return v3;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142db7610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/peds/peds_141567b30.h"
#include "americas/src/sub_story/game/physics/physics_1416c6150.h"
#include "americas/src/sub_story/game/physics/physics_1416c61d0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

uint64_t sub_142db7610(struct s_142db7610_0 *a1)
{
    struct s_141567e40_0 *v1;
    struct s_1416c61d0_1 *v2;
    uint32_t v3;
    struct s_142db7610_33 *v4;
    struct s_142db7610_34 *v5;
    uint8_t local_a8[136];

    v1 = (struct s_141567e40_0 *)sub_144dd7540(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1416c61d0_1 *)a1->f0x8_64;
    *(uint8_t *)&local_a8[106] = 0;
    *(ptr_u *)local_a8 = v2;
    *(uint64_u *)&local_a8[8] = 0xffffffff00000000;
    *(uint128_t *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[48] = 0;
    *(uint64_u *)&local_a8[56] = 0x3f80000000000000;
    *(uint64_u *)&local_a8[16] = 0xffffffffffffffff;
    *(uint128_t *)&local_a8[64] = 0;
    *(uint64_u *)&local_a8[80] = 0;
    *(uint64_u *)&local_a8[88] = 0x3f80000000000000;
    *(uint16_u *)&local_a8[104] = 0;
    *(uint64_u *)&local_a8[96] = 0;
    *(uint64_u *)&local_a8[128] = 0xbf800000;
    *(uint64_u *)&local_a8[112] = 0xbf80000000000000;
    *(uint64_u *)&local_a8[120] = 0x3e80000000000000;
    sub_141567f70(local_a8, v2, a1->f0x10_32, a1->f0x14_32, 1);
    v3 = *(uint32_u *)(a1->f0x0_64 + 156);
    if ((uint8_t)sub_144da28f0(v3) != 0) {
        v4 = (struct s_142db7610_33 *)sub_144da6540(v3);
        if (v4 != NULL) {
            v5 = (struct s_142db7610_34 *)v4->f0x10a0_64;
            if (v5 != NULL) {
                v5->f0x3d70_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    sub_1416c6150(v1, a1->f0x8_64, a1->f0x1c_32, a1->f0x14_32, a1->f0x18_32);
    v1 = (struct s_141567e40_0 *)sub_141567e40(v1, local_a8, a1->f0x1c_32, a1->f0x14_32);
    return (uint64_t)v1;
}

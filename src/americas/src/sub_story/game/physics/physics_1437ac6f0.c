#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1437ac6f0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

__regs_t sub_1437ac6f0(uint32_t a1)
{
    uint128_t xmm0;
    struct s_1437ac6f0_32 *v1;
    struct s_1437ac6f0_33 *v2;
    uint64_t v3, v4;
    void *v5;

    v1 = (struct s_1437ac6f0_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = (struct s_1437ac6f0_33 *)v1->f0x6e68_64;
    if (v2 != NULL) {
        v3 = sub_1406d3bd0(v2->f0x30_32, 0x40f8708d);
        if ((uint8_t)v3 != 0) {
            v1 = (struct s_1437ac6f0_32 *)v3;
        } else {
            v4 = sub_1406d3bd0(v2->f0x24_32, 0x40f8708d);
            if ((uint8_t)v4 == 0) {
                sub_140315750(v2, 0x40f8708d, 0);
                v5 = (void *)v1 + 8144;
                sub_140a00ca0(v5);
                return __tailcall(sub_140bd3520(v5));
            }
            v1 = (struct s_1437ac6f0_32 *)v4;
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}

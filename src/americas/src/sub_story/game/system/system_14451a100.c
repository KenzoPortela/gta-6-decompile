#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14451a100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/physics/physics_144bac770.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

__regs_t sub_14451a100(struct s_14451a100_0 *a1, void *a2, uint128_t a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint128_t xmm0;
    struct s_14451a100_32 *v1;
    uint8_t v2, v3;
    uint64_t v4;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14451a100_32 *)a1->f0x0_64;
    v2 = a6;
    v3 = a5;
    v4 = a1->f0x8_64;
    *(ptr_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v4;
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v1 = (struct s_14451a100_32 *)((void * (*)(FD_ANYARGS))sub_1407ba630)(local_68,   &xmm0);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
        if (v2 != 0) {
            ((void (*)(FD_ANYARGS))sub_144bacb20)(1, 28);
            local_48 = *(uint128_t *)a4;
            local_58 = *(uint128_t *)a2;
            sub_14390d650(((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(v1, 28), &local_58, a3, &local_48, v3, 0);
            return __tailcall(sub_144bacb20(0));
        }
        local_48 = *(uint128_t *)a4;
        local_58 = *(uint128_t *)a2;
        ((void (*)(FD_ANYARGS))sub_14390d650)(((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(v1, 28), &local_58, a3, &local_48, v3, 0,   &xmm0,   &v1);
    }
    return __regs(  (uint64_t)v1,   xmm0);
}

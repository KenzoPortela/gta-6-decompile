#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400f20a0.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/physics/physics_1400f2140.h"

__regs_t sub_1400f20a0(struct s_1400f20a0_0 *a1, uint64_t a2, uint8_t a3, void *a4)
{
    uint128_t xmm0;
    uint8_t v1, v2;
    uint128_t local_18;

    if (a3 == 8) {
        v1 = *(uint8_t *)(a1->f0x8_64 + 28);
        return __tailcall(((void (*)(FD_ANYARGS))sub_1400f2130)(a2 + *(uint64_u *)(*(uint64_u *)((v1 == 34 ? (uint64_t)a1 : (v1 == 39 ? (uint64_t)a1 : 0)) + 8) + 16), *(uint64_u *)a4, v1));
    }
    if (a3 == 13) {
        local_18 = *(uint128_u *)a4;
        v2 = *(uint8_t *)(a1->f0x8_64 + 28);
        a2 = a2 + *(uint64_u *)(*(uint64_u *)((v2 == 34 ? (uint64_t)a1 : (v2 == 39 ? (uint64_t)a1 : 0)) + 8) + 16);
        ((uint128_t (*)(FD_ANYARGS))sub_1400f2140)(a2, &local_18, v2,   &xmm0);
    }
    return __regs(  a2,   xmm0);
}

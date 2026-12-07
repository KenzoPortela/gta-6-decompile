#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14411b310.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/animation/animation_140fc5030.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

__regs_t sub_14411b310(struct s_14411b310_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm0;
    void *rax;

    if (a2 == -1) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(rax + 48) != 2) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (void *)sub_144f1bf10(*(uint32_u *)(rax + 156));
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (void *)sub_14099b8c0(*(uint32_u *)(rax + 36), *(uint64_u *)(rax + 48), a2);
    if (rax != NULL) {
        if (a1->f0xf4c_32 != 11) {
            sub_140fc5030(a1, 11, 0, 0);
        }
        return __tailcall(sub_1405d24e0(rax, a3));
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140c321a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_140348a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1427425d0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14509f460.h"
#include "americas/src/sub_story/game/physics/physics_14509f480.h"
#include "americas/src/sub_story/game/scene/scene_14509f520.h"

__regs_t sub_140c321a0(struct s_140c321a0_0 *a1, struct s_140c321a0_1 *a2, struct s_140c321a0_2 *a3)
{
    uint128_t xmm0;
    void *rax;
    struct s_140c321a0_32 *v1;

    if (a1 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (void *)((int8_t (*)(FD_ANYARGS))sub_14509f460)(insert128(xmm0, a1->f0x68_16, 0, 16),   &xmm0);
    if ((uint8_t)(uint64_t)rax == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if (a2->f0x30_8 == 10) {
        rax = (void *)sub_14509f520(a1->f0xf0_32);
        if ((uint8_t)(uint64_t)rax == 0) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
    }
    v1 = (struct s_140c321a0_32 *)sub_14509f480(a3->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v1 = (struct s_140c321a0_32 *)((void * (*)(FD_ANYARGS))sub_1427425d0)(a3,   &xmm0);
    }
    rax = (void *)sub_144e9db80(v1->f0x14_32, v1->f0x18_64, a1->f0xa0_32);
    if (rax == NULL) {
        return __tailcall(sub_140348a00(v1, a2, a1));
    }
    if (*(uint64_u *)rax != (uint64_t)&a1->f0x68_16) {
        return __tailcall(sub_1400f2130(rax, (void *)a1 + 104));
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

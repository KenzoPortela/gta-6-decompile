#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f65b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/script/script_1420f3480.h"
#include "americas/src/sub_story/game/stats/stats_142f0df40.h"
#include "americas/src/sub_story/game/task/ai_142f63480.h"
#include "americas/src/sub_story/game/task/ai_14513c8c0.h"

__regs_t sub_142f65b90(struct class_1463a0480 *a1, uint64_t a2)
{
    void *rax;
    uint128_t xmm0;
    struct s_142f65b90_32 *v1;
    int32_t v2, v4, v6;
    uint64_t v3;
    struct s_142f65b90_33 *v5;
    uint64_t local_18;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = *(ptr_u *)&g_14ab5d000;
    rax = (void *)((void * (*)(FD_ANYARGS))sub_14513c8c0)(v1->f0x0_32, v1->f0x8_64, a2,   &xmm0);
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v2 = *(uint32_u *)(rax + 72);
    if (v2 == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(rax + (v3 << 2) + 40);
        if ((v4 & 0x3f8000) == 0x58000) break;
        v3 = v3 + 1;
        if (__builtin_expect(!!(v2 == v3), 1)) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
    }
    v5 = *(ptr_u *)&g_14ab7f6e8;
    v6 = v4 & 0x7fff;
    rax = (void *)v5->f0x0_64;
    if (((rax == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) == 0) {
        rax = (void *)sub_140504440(a1->f0x48_64, a1->f0x50_32, *(uint32_u *)(rax + v6 * v5->f0x8_32 + 16));
        if (rax != NULL) {
            VCALL(rax, 15)(rax, 1, 1);
            sub_142f0f690(&local_18);
            return __tailcall(sub_142f63800(rax, local_18));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

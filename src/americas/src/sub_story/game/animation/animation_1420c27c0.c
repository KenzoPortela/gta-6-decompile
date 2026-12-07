#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c27c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/stats/stats_141ba2b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

__regs_t class_1465d4da0__vf1(uint64_t a1, struct s_1420c27c0_1 *a2)
{
    uint128_t xmm0;
    struct s_1420c27c0_32 *v1;
    struct s_1420c27c0_33 *v2;
    struct s_1420c27c0_34 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6, v7;
    struct s_1420c27c0_35 *v8;

    v1 = (struct s_1420c27c0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = (struct s_1420c27c0_33 *)v1->f0x18_64;
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = (struct s_1420c27c0_34 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b8;
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v5 + v7);
                if (v8 != NULL) {
                    v1 = (struct s_1420c27c0_32 *)VCALL(v8, 0)(v8, 0x23416dd,   &xmm0);
                    if ((uint8_t)(uint64_t)v1 != 0) {
                        return __tailcall(sub_140992c50(v8));
                    }
                }
                v7 = v7 + 8;
            } while (v6 != v7);
        continue_b8:
            v3 = (struct s_1420c27c0_34 *)v3->f0x28_64;
            if (v3 == NULL) {
                return __regs(  (uint64_t)v1,   xmm0);
            }
        }
    }
    v1 = (struct s_1420c27c0_32 *)v1->f0x10_64;
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v8 = (struct s_1420c27c0_35 *)((void * (*)(FD_ANYARGS))sub_141ba2b30)(*(uint64_u *)((void *)v1 + 32),   &xmm0);
    if (v8 == NULL) {
        return __regs(  (uint64_t)v8,   xmm0);
    }
    return __tailcall(sub_140992c50(v8));
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cf04d0.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/physics/physics_140bf6040.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f832e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f83350.h"
#include "americas/src/sub_story/game/frontend/frontend_145a501e0.h"

__regs_t class_1465a0110::vf29(uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_141cf04d0_33 *v1;
    uint64_t v2, v3, v5, v7;
    void *v4;
    struct s_141cf04d0_32 *v6;

    v1 = (struct s_141cf04d0_33 *)a10;
    v2 = a5;
    v3 = a9;
    v4 = (void *)a8;
    v5 = a6;
    if (__builtin_expect(!!(a2 == v5 || a4 == v4), 0)) {
        return __regs(  rax,   xmm0);
    }
    if (v2 != v3) {
        return __tailcall(sub_145a501e0(this));
    }
    if (((a2 != 0) & (v5 == 0)) == 0 && ((a2 == 0) & (v5 != 0)) == 0 && ((a4 != NULL) & (v4 == NULL)) == 0 && ((a4 == NULL) & (v4 != NULL)) == 0) {
        v6 = (struct s_141cf04d0_32 *)v1->f0x8_64;
        v7 = sub_144f83350(v6, a2);
        if ((uint32_t)v7 == (uint32_t)sub_144f83350(v6, v5)) {
            rax = memcmp(a4, v4, (uint32_t)v7 * (uint32_t)sub_144f832e0(v6->f0x1d_8));
            if ((uint32_t)rax == 0) {
                xmm0 = __clobbered_xmm0;
                return __regs(  rax,   xmm0);
            }
        }
    }
    return __tailcall(sub_145a501e0(this));
}

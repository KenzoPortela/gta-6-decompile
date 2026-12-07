#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145265e20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/audio/audio_144f27ff0.h"
#include "americas/src/sub_story/game/audio/audio_145265ec0.h"
#include "americas/src/sub_story/game/audio/audio_145265ed0.h"

uint64_t sub_145265e20(struct s_145265e20_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_145265e40_0 *v2;

    v1 = a1->f0x0_64;
    v2 = (struct s_145265e40_0 *)a1->f0x10_64;
    if (v1 != (uint64_t)sub_145265e40) {
        return ((fn_t)v1)(v2, a2, sub_145265e40);
    }
    return ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_145265e40)(v2, a2, sub_145265e40)).reg[0]);
}

__regs_t sub_145265e40(struct s_145265e40_0 *a1, uint64_t a2)
{
    uint128_t xmm0;
    uint64_t v1, v3;
    struct s_145265e40_32 *v2;
    struct s_145265e40_33 *v4;
    uint32_t v5;

    v1 = a1->f0x8_64;
    v2 = (struct s_145265e40_32 *)(v1 & 0xfffffffffffffff0);
    if ((uint64_t)v2 != a2) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v2 = (struct s_145265e40_32 *)((void * (*)(FD_ANYARGS))sub_145265ed0)(v1,   &xmm0);
    if (v2 != NULL) {
        v3 = sub_145265ec0(v2->f0x70_8);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_144f280c0)(v2,   &v2,   &xmm0);
        } else {
            v2 = (struct s_145265e40_32 *)v3;
        }
    }
    v4 = (struct s_145265e40_33 *)a1->f0x68_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    if (__builtin_expect(!!(v4->f0x10_32 != 1), 1)) {
        return __tailcall(sub_140424ce0(v4));
    }
    v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    if (v5 != 1) {
        v2 = (void *)v4 + 16;
    } else {
        VCALL(v4, 0)(v4, 1,   &xmm0,   &v2);
    }
    a1->f0x68_64 = 0;
    return __regs(  (uint64_t)v2,   xmm0);
}

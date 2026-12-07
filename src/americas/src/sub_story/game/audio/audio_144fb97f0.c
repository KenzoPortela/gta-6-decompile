#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144fb97f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/audio/audio_140110400.h"
#include "americas/src/sub_story/game/audio/audio_1401104c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1403b2080.h"
#include "americas/src/sub_story/game/audio/audio_141712580.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"

void sub_144fb97f0(struct s_144fb97f0_0 *a1)
{
    if (a1->f0xb7_8 != 1) {
        sub_14010feb0(a1); return;
    }
    sub_144fb9810(a1); return;
}

void sub_144fb9810(struct s_144fb9810_0 *a1)
{
    sub_144fb9880(a1);
    sub_144fb98c0(a1);
    sub_1403b2080(a1);
    if (__builtin_expect(!!((uint32_t)sub_144fb9860(a1->f0xb4_16) != 0 || a1->f0xc0_64 == 0), 1)) {
        return;
    }
    sub_140110400(a1); return;
}

int32_t sub_144fb9860(uint16_t a1)
{
    return sub_144fb9870(a1);
}

int32_t sub_144fb9870(uint32_t a1)
{
    return *(uint32_u *)(*(uint64_u *)&g_149ab8070 + ((uint64_t)a1 << 2));
}

__regs_t sub_144fb9880(struct s_144fb9880_0 *a1)
{
    uint128_t xmm0;
    struct s_144fb9880_32 *v1;

    v1 = (struct s_144fb9880_32 *)a1->f0xc0_64;
    if (v1 != NULL && a1->f0xd0_64 == 0 && v1->f0xc_32 == 4) {
        v1 = (struct s_144fb9880_32 *)((int32_t (*)(FD_ANYARGS))sub_1401104c0)(a1,   &xmm0);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return __tailcall(sub_1443b0ff0(a1));
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}

uint64_t sub_144fb98c0(struct s_144fb98c0_0 *a1)
{
    struct s_144fb98c0_33 *rax;
    uint32_t v1, v2;

    if (__builtin_expect(!!(a1->f0xd0_64 == 0), 1)) {
        return   (uint64_t)rax;
    }
    if (__builtin_expect(!!(a1->f0x6e8_32 == 1), 1)) {
        rax = (struct s_144fb98c0_33 *)a1->f0x6e0_64;
        if (__builtin_expect(!!(rax != NULL), 0)) {
            v1 = rax->f0xc_32;
            if (v1 != 4) {
                if (v1 != 5) {
                    rax = (struct s_144fb98c0_33 *)(uint64_t)v1;
                } else {
                    sub_1443b0ff0(a1);
                    rax = (struct s_144fb98c0_33 *)(uint64_t)v1;
                }
            } else {
                a1->f0x6e8_32 = 0;
                rax = (struct s_144fb98c0_33 *)(uint64_t)v1;
            }
        }
    }
    if (a1->f0x700_32 != 1) {
        return   (uint64_t)rax;
    }
    rax = (struct s_144fb98c0_33 *)a1->f0x6f8_64;
    if (rax == NULL) {
        return   (uint64_t)rax;
    }
    v2 = rax->f0xc_32;
    if (v2 != 4) {
        if (__builtin_expect(!!(v2 == 5), 0)) {
            return ((uint64_t (*)(FD_ANYARGS))sub_1443b0ff0)(a1);
        }
        rax = (struct s_144fb98c0_33 *)(uint64_t)v2;
    } else {
        a1->f0x700_32 = 0;
        rax = (struct s_144fb98c0_33 *)(uint64_t)v2;
    }
    return   (uint64_t)rax;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d60ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_1407c2e40.h"

__regs_t sub_140d60ae0(void *a1, uint32_t a2, uint32_t a3, struct s_140d60ae0_3 *a4)
{
    uint128_t xmm0;
    struct s_140d60ae0_32 *rax;
    uint64_t v1, v3;
    struct s_140d60ae0_33 *v2;
    uint8_t v4;

    if (a4->f0x0_8 == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = a4->f0x8_64;
    if (v1 == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if (a2 == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    for (; rax != NULL; rax = rax->f0x10_64) {
        if (rax->f0x0_32 != a3) continue;
        v2 = (struct s_140d60ae0_33 *)rax->f0x8_64;
        if (v2 == NULL) break;
        VCALL(v2, 2)(v2, v1, v1, a3,   &xmm0,   &v3);
        v4 = a4->f0x0_8;
        if ((v4 & 2) != 0) {
            sub_140d60b70(v2);
            rax = (struct s_140d60ae0_32 *)((v3 & 0xffffffffffffff00) | a4->f0x0_8);
        } else {
            rax = (struct s_140d60ae0_32 *)((v3 & 0xffffffffffffff00) | v4);
        }
        if (((uint8_t)(uint64_t)rax & 4) != 0) {
            sub_140d60b80(v2);
            rax = (struct s_140d60ae0_32 *)(((uint64_t)rax & 0xffffffffffffff00) | a4->f0x0_8);
        }
        if (((uint8_t)(uint64_t)rax & 0x10) != 0) {
            return __tailcall(sub_140d60b90(v2));
        }
        return __regs(  (uint64_t)rax,   xmm0);
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_140d60b70(struct s_140d60b70_0 *a1)
{
    a1->f0x18_8 = 1;
    return;
}

void sub_140d60b80(struct s_140d60b80_0 *a1)
{
    a1->f0x18_16 = 257;
    return;
}

void sub_140d60b90(struct s_140d60b90_0 *a1)
{
    a1->f0x1a_8 = 1;
    return;
}

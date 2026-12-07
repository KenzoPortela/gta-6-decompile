#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b26e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/script/script_1456de580.h"
#include "americas/src/sub_story/game/network/network_14585f530.h"

__regs_t sub_1408b26e0(struct s_1408b26e0_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v3, v4;
    struct s_1408b26e0_32 *v2;
    uint64_t v5;

    v1 = a1->f0x160_32;
    if (v1 == 0x1ffff) {
        return __regs(  (uint64_t)a1,   xmm0);
    }
    v2 = *(ptr_u *)&g_149eddc80;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((v3 ^ v1) > 0x1ffff) {
        return __regs(  (uint64_t)a1,   xmm0);
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4 || v2->f0x0_64 == 0) {
        return __regs(  (uint64_t)a1,   xmm0);
    }
    v5 = ((uint64_t (*)(FD_ANYARGS))sub_1456de9d0)(v1, a1->f0x168_32,   &xmm0);
    if ((uint32_t)v5 == 0) {
        return __tailcall(sub_140adce30(a1, 1));
    }
    if ((uint32_t)v5 == 1) {
        return __tailcall(sub_14585f530((void *)a1 + 344));
    }
    a1 = (struct s_1408b26e0_0 *)v5;
    return __regs(  (uint64_t)a1,   xmm0);
}

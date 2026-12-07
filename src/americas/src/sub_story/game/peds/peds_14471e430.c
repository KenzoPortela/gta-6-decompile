#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14471e430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

__regs_t sub_14471e430(void *a1)
{
    uint128_t xmm0;
    struct s_14471e430_32 *rax;
    uint32_t v1, v2, v3, v4, v8, v10;
    void *v5;
    uint64_t v6, v7;
    struct s_14471e430_34 *v9;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = *(ptr_u *)&g_14abbe8c8;
    v2 = v1 & 0x1ffff;
    v3 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v2 << 2));
    v4 = ~v3 & rax->f0x30_32;
    if (v4 != 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v5 = (void *)rax->f0x0_64;
    if (v5 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v6 = (uint64_t)v5 + v2 * rax->f0x8_32 + 156;
    v7 = sub_144f855e0(*(uint32_u *)v6) + 20;
    v8 = atomic_or32(v7, 1);
    v9 = (struct s_14471e430_34 *)sub_144e24670(*(uint32_u *)v6);
    if (v9 != NULL) {
        v10 = v9->f0x10_32;
        if (!((v10 >> 9) & 1)) {
            v9->f0x10_32 = v10 | 0x200;
            if ((v9->f0x30_64 | v9->f0x20_64) != 0) {
                ((fn_t)v9->f0x38_64)((void *)v9 + 32, 9, v4,   &xmm0);
            }
        }
    }
    rax = (struct s_14471e430_32 *)sub_144da0df0(*(uint32_u *)v6);
    if (rax != NULL) {
        return __tailcall(sub_1402895d0(rax));
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

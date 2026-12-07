#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141422bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140100bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/animation/animation_141116a70.h"
#include "americas/src/sub_story/game/renderer/renderer_141287a40.h"
#include "americas/src/sub_story/game/network/network_141422d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14570ffe0.h"

__regs_t sub_141422bf0(struct s_141422bf0_0 *a1)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t r8;
    uint128_t xmm0;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v4, v5;
    struct s_141422bf0_32 *v2;
    struct s_141422bf0_33 *v3;
    uint32_t v6, v7, v8;
    uint8_t local_20[4];
    uint8_t local_1c[4];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    v1 = sub_141422d40();
    v2 = (struct s_141422bf0_32 *)a1->f0x1e8_64;
    if ((uint8_t)v1 == 0) {
        if (v2 == NULL) {
            return __regs(  v1,   xmm0);
        }
        v3 = (struct s_141422bf0_33 *)a1->f0x1e0_64;
        if (v3 != NULL) {
            sub_140b1b050(&g_14ab77b90, local_1c, v3->f0x0_32);
            sub_14570ffe0(a1, local_1c);
            a1->f0x28_32 = *(uint32_u *)(a1->f0x1e0_64 + 24);
            v4 = 1280;
            r8 = __clobbered_r8;
            v2 = (struct s_141422bf0_32 *)__clobbered_r9;
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
        } else {
            v4 = 1280;
        }
    } else {
        if (v2 == NULL) {
            v4 = 1272;
            v5 = a1->f0x0_64;
            __indirect_jump(*(uint64_u *)(v5 + v4),   v5,   a1,   v4,   r8,   v2,   r10,   r11);
        }
        v6 = v2->f0x0_32;
        if (v6 != 0) {
            sub_140b1b050(&g_14ab77b90, local_20, v6);
            sub_14570ffe0(a1, local_20);
            v2 = (struct s_141422bf0_32 *)a1->f0x1e8_64;
            r8 = __clobbered_r8;
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
        } else {
            r8 = v6;
        }
        if (v2->f0x28_8 == 1) {
            sub_1408726c0(a1, v2->f0x24_32);
            v2 = (struct s_141422bf0_32 *)a1->f0x1e8_64;
        }
        if (v2->f0x29_8 == 1) {
            a1->f0xe0_64 = v2->f0x18_64;
            *(uint128_u *)((void *)a1 + 208) = *(uint128_u *)((void *)v2 + 8);
        }
        v7 = v2->f0x20_32;
        if (v7 != 0) {
            sub_141287a50(a1, v7);
            v2 = (struct s_141422bf0_32 *)a1->f0x1e8_64;
            r8 = __clobbered_r8;
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
        }
        v8 = v2->f0x4_32;
        if (v8 != 0) {
            sub_141116a70(a1, v8);
        }
        v4 = 1272;
    }
    v5 = a1->f0x0_64;
    __indirect_jump(*(uint64_u *)(v5 + v4),   v5,   a1,   v4,   r8,   v2,   r10,   r11);
}

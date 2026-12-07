#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142307480.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a34810.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_142307670.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"

void sub_142307480(uint32_t a1, struct s_1423074c0_0 *a2, struct s_142307480_2 *a3)
{
    if ((uint8_t)sub_140597ee0(a1, a2) == 0 || a3->f0x20_64 == 0) {
        return;
    }
    sub_1423074c0(a2, a1, a3); return;
}

void sub_1423074c0(struct s_1423074c0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v8;
    struct s_1423074c0_32 *v2, *v3, *v4;
    uint128_t v5;
    void *v6;
    struct s_1423074c0_33 *v7, *v9;

    if (a1->f0x770_8 != 1) {
        return;
    }
    v1 = a1->f0x768_64;
    if (v1 <= 15) {
        v2 = (struct s_1423074c0_32 *)a1->f0x748_64;
        if ((void *)&a1->f0x748_64 != v2) {
            v3 = (struct s_1423074c0_32 *)v2->f0x0_64;
            v4 = (struct s_1423074c0_32 *)v2->f0x8_64;
            v3->f0x8_64 = (uint64_t)v4;
            v4->f0x0_64 = (uint64_t)v3;
            v2->f0x8_64 = (uint64_t)v2;
            v2->f0x0_64 = (uint64_t)a1 + 1880;
            v2->f0x8_64 = a1->f0x760_64;
            a1->f0x760_64 = (uint64_t)v2;
            *(ptr_u *)v2->f0x8_64 = v2;
            a1->f0x768_64 = v1 + 1;
            *(uint128_u *)((void *)v2 + 64) = 0;
            v2->f0x50_64 = 0;
            v2->f0x58_32 = 0xffffffff;
            v2->f0x5c_8 = 1;
            v5 = 0;
            v6 = (void *)v2 + 96;
            v7 = (void *)v2 + 16;
            goto L_b4;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 401, 0xfa7f0d6e, 3, 16);
        a2 = (uint32_t)a2;
    }
    v7 = (struct s_1423074c0_33 *)sub_144fac3c0(a1->f0x28_64, 96, 16);
    if (v7 == NULL) {
        return;
    }
    v7->f0x40_64 = 0;
    *(uint128_u *)&v7->f0x30_64 = 0;
    v7->f0x48_32 = 0xffffffff;
    v7->f0x4c_8 = 0;
    v5 = 0;
    v6 = (void *)v7 + 80;
    a2 = (uint32_t)a2;
L_b4:
    *(uint128_u *)v6 = v5;
    v8 = ((uint64_t)v7 + 15) & 0xfffffffffffffff0;
    if (v8 != 0) {
        *(ptr_u *)v8 = a1;
        *(uint32_u *)(v8 + 8) = a2;
        *(ptr_u *)(v8 + 16) = a3;
    }
    v7->f0x30_64 = (uint64_t)sub_142307670;
    v7->f0x38_64 = (uint64_t)sub_141b7b630;
    v7->f0x40_64 = (uint64_t)sub_140004380;
    v9 = (struct s_1423074c0_33 *)a1->f0x38_64;
    if (v9 == NULL) {
        a1->f0x38_64 = (uint64_t)v7;
        a1->f0x30_64 = (uint64_t)v7;
    } else {
        v9->f0x50_64 = (uint64_t)v7;
        v7->f0x58_64 = a1->f0x38_64;
        a1->f0x38_64 = (uint64_t)v7;
        if (a1->f0x30_64 == 0) {
            a1->f0x30_64 = (uint64_t)v7;
        }
    }
    a1->f0x40_64 = a1->f0x40_64 + 1;
    v7->f0x48_32 = a2;
    return;
}

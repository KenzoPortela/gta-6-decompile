#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141b51040.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_141191ba0.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141758050.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_141b51040(void *a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v3, *v4;
    uint64_t v5;

    sub_1414855c0(a1);
    v1 = *(uint32_u *)(a2 + 320);
    v2 = a1 + 320;
    *(uint32_u *)v2 = v1;
    if (v1 != 0) {
        v3 = a1 + 128;
        v4 = a2 + 128;
        v5 = 0;
        do {
            sub_141b510d0(a1, a2);
            if ((uint8_t)sub_141b51110(v3, v4, a3)   == 0) break;
            v5 = v5 + 1;
            a1 = a1 + 16;
            a2 = a2 + 16;
            v3 = v3 + 24;
            v4 = v4 + 24;
        } while (v5 < *(uint32_u *)v2);
    }
    return;
}

struct s_141b510d0_0 *sub_141b510d0(struct s_141b510d0_0 *a1, struct s_141b510d0_1 *a2)
{
    void *v1;
    uint64_t v2;

    sub_141485740(a1);
    v1 = (void *)a2->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 2)(v1);
    }
    a1->f0x0_64 = v2;
    a1->f0x8_64 = a2->f0x8_64;
    return a1;
}

int32_t sub_141b51110(struct s_141485670_0 *a1, void *a2, struct s_141191ba0_0 *a3)
{
    uint32_t v1;
    struct s_141b51110_32 *v2;
    uint64_t v3, v4, v7, v8, v9, v10, v11, v12;
    struct s_141b51110_33 *v5;
    void *v6;
    uint64_t local_48;
    uint32_t local_40;

    sub_141485640(a1);
    v1 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    v2 = *(ptr_u *)a2;
    for (;;) {
        if (v2 == NULL) break;
        v3 = VCALL(v2, 7)(v2);
        v4 = (uint32_t)v3;
        v5 = (struct s_141b51110_33 *)sub_141191ba0(a3, (uint32_t)v3);
        v6 = (void *)v2->f0x0_64;
        if (v5 == NULL) {
            v7 = VTCALL(v6, 3)(v2, v4);
            local_40 = v3;
            local_48 = v7;
            sub_1402675a0(&g_146cb4b88, 4, __noarg, 3979, 0x1fccd182, 56);
            v8 = (uint64_t)&g_146cb4b88;
            v9 = 1;
            v10 = 3979;
            v11 = 0xfbd36cda;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v6, 11))(v2, v5, v4)   != 0) goto continue_141b51172;
            v12 = VCALL(v2, 3)(v2);
            local_40 = v3;
            local_48 = v12;
            sub_1402675a0(&g_146cb4b88, 4, __noarg, 3980, 0xc0feaa56, 56);
            v8 = (uint64_t)&g_146cb4b88;
            v9 = 1;
            v10 = 3980;
            v11 = 0xbc8bd751;
        }
        sub_1457d1ec0(v8, v9, v10, v11);
        return 0;
    continue_141b51172:
        v5->f0x18_64 = 0;
        sub_141758140(a1, v5);
        v2 = (struct s_141b51110_32 *)v2->f0x18_64;
    }
    return v1;
}

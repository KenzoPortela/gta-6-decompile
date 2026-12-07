#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bfa250.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/stats/stats_1404ed500.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/scene/scene_140638fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/renderer/renderer_140976860.h"
#include "americas/src/sub_story/game/network/network_141df3aa0.h"
#include "americas/src/sub_story/game/audio/audio_1443d00d0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145bfa250(struct s_145bfa250_0 *a1, uint8_t a2)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_145bfa250_33 *v1;
    int32_t v2;
    uint128_t v3, v4;
    struct s_1452dbba0_1 *v5;
    struct s_145bfa250_32 *v6;
    uint64_t v7, v16;
    struct s_145bfa250_34 *v8;
    uint32_t v9, v11, v12;
    struct s_1452dbba0_2 *v10;
    struct s_145bfa250_37 *v13;
    struct s_144ddb830_0 *v14;
    struct class_146399910 *v15;
    struct s_1404a78e0_0 *v17;
    uint8_t local_408[16];
    uint8_t local_3f8[772];
    uint8_t local_7e[29];
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_30[7];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = *(ptr_u *)(a1->f0x8_64 + 64);
    VCALL(v1, 25)(v1, &local_48);
    v2 = a1->f0xa28_32;
    if (v2 > -1) {
        sub_140976bb0(a1->f0x8_64, (uint32_t)v2, &local_48);
    }
    sub_1452b3070(local_3f8);
    *(uint8_t *)&local_7e[22] = 0;
    *(uint32_u *)&local_3f8[768] = (uint32_t)sub_140638fe0((uint8_t)a1->f0xa28_32, 22, 1);
    ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x9f20b1b1, (*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 64) + 1664) & 0x10) >> 4,   &v3);
    v4 = local_48;
    *(uint32_u *)&local_7e[18] = v3;
    *(uint8_t *)&local_7e[28] = *(uint8_t *)&local_7e[28] | 2;
    *(uint128_t *)local_3f8 = v4;
    if (a2 != 0) {
        if (a1->f0xa40_64 == 0) {
            v5 = (struct s_1452dbba0_1 *)sub_144e7e0f0(sub_144ddb100(0), 0xc51aa806, 10);
            if (v5 != NULL) {
                v6 = (struct s_145bfa250_32 *)a1->f0x8_64;
                v7 = sub_1404ee930(v6->f0x40_64, *(uint64_u *)(v6->f0x48_64 + 16), v5);
                if (v7 != 0) {
                    a1->f0xa40_64 = v7;
                }
            }
        }
    }
    v8 = (struct s_145bfa250_34 *)a1->f0xa40_64;
    if (v8 == NULL) {
        v9 = 0xffffffff;
    } else {
        v9 = v8->f0x24_32;
    }
    v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 72) + 16);
    if (v10 == NULL) {
        sub_144de1380(local_7e);
        return;
    }
    v11 = (uint32_t)sub_144e66270(v9);
    if (v11 == 0xe38fcf16) {
        sub_144de1380(local_7e);
        return;
    }
    if (v11 == 0) {
        sub_144de1380(local_7e);
        return;
    }
    *(uint32_u *)local_30 = 0;
    *(uint16_u *)&local_30[4] = 0xffff;
    *(uint8_t *)&local_30[6] = 15;
    v12 = *(uint32_u *)(sub_144da3240(*(uint64_u *)(a1->f0x8_64 + 64)) + 156);
    v13 = (struct s_145bfa250_37 *)sub_14506c3d0(v12);
    sub_140843430(a1->f0x8_64, *(uint64_u *)((v13->f0x680_8 & 0x10) != 0 ? (uint64_t)v10 + 132 : (uint64_t)v10 + 188), local_30, local_3f8);
    v14 = (struct s_144ddb830_0 *)sub_144da31b0(local_30);
    if (v14 != NULL) {
        __chkstk();
        *(ptr_u *)&local_58[8] = local_408;
        *(uint64_u *)local_58 = 1;
        sub_144ddb830(v14, 2, local_58);
        if (*(uint32_u *)&local_58[4] == 1) {
            v15 = *(ptr_u *)*(uint64_u *)&local_58[8];
            v16 = sub_144e66270(v9);
            sub_1443d00d0(v15, (uint32_t)v16);
        }
        v17 = (struct s_1404a78e0_0 *)sub_144da31b0(local_30);
        sub_1404a78e0(v17, 0, 0, 0);
    }
    sub_144de1380(local_7e);
    return;
}

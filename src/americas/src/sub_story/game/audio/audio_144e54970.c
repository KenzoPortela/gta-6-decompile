#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e54970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400402c0.h"
#include "americas/src/sub_story/game/system/system_14011e390.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac7a60.h"
#include "americas/src/sub_story/game/network/network_141df3c70.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/audio/audio_144e55330.h"
#include "americas/src/sub_story/game/audio/audio_144e55390.h"
#include "americas/src/sub_story/game/audio/audio_144e55600.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/audio/audio_144e565a0.h"
#include "americas/src/sub_story/game/audio/audio_144e57340.h"
#include "americas/src/sub_story/game/audio/audio_144e581c0.h"
#include "americas/src/sub_story/game/system/system_144ebd630.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144e54970(struct s_144e54970_0 *a1, uint32_t a2, uint8_t a3, struct s_144ebd630_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_144e54970_32 *v1;
    uint64_t v2, v3, v5, v13, v16, v17;
    struct s_144e54970_33 *v4;
    uint32_t v6, v11;
    int8_t v7, v9, v14, v15;
    struct s_1432ad870_16 *v8;
    bool v10, v12;
    struct s_144ebd630_3 *v18;
    uint8_t local_71;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    local_64 = a2;
    local_71 = a7;
    v1 = (struct s_144e54970_32 *)a6;
    v2 = a5;
    v3 = sub_144e552e0();
    v4 = (struct s_144e54970_33 *)sub_144e55330(a1, (uint32_t)v3, a3);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    if ((*(uint8_t *)(v4->f0x0_64 + 136) & 2) == 0) {
        return;
    }
    v5 = a1->f0x8_64;
    local_60 = v5;
    if (v5 == 0) {
        return;
    }
    v6 = v1->f0x0_32;
    local_68 = v4->f0xa0_32;
    if (v6 == 60) {
        v7 = a1->f0x121_8;
        sub_144e57340(1, v7, 0, 0, v7, 0, a1->f0x124_8 >> 7, 0);
        sub_144e55390(a1->f0x120_8, 0);
        sub_144e565a0((a1->f0x123_8 & 4) >> 2, 8191);
        sub_144e55600(sub_144e552d0((uint8_t)a1->f0xc4_32));
        v8 = (struct s_1432ad870_16 *)sub_1432ad870(a1->f0x11b_8);
    } else {
        v9 = a1->f0x121_8;
        sub_144e57340(1, v9, 0, 0, v9, 0, 0, 0);
        sub_144e55390(a1->f0x120_8, 0);
        sub_144e565a0((a1->f0x123_8 & 4) >> 2, 8191);
        v8 = (struct s_1432ad870_16 *)sub_144e55600(sub_144e552d0((uint8_t)a1->f0xc4_32));
    }
    if (__builtin_expect(!!((a1->f0x2b8_8 & 0x40) != 0), 0)) {
        local_70 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
    } else {
        local_70 = 0;
    }
    local_6c = v1->f0x18_32;
    v10 = (a3 & 3) != 0;
    if (v10) {
        *(uint64_u *)&local_50[8] = 0;
        *(uint32_u *)local_50 = (uint32_t)a1->f0x125_8 >> 7;
        local_70 = (sub_140ac7a60(a1, v1, local_50) & 0xffffffffffffff00) | 1;
    }
    v11 = v4->f0xa0_32;
    v12 = (int16_t)v11 > -1;
    if (v12) {
        if ((v11 & 0x10000) != 0) {
            v13 = 1;
        } else if ((v11 & 0x20000) != 0) {
            v13 = 2;
        } else {
            v13 = (uint64_t)((v11 & 0x40000) == 0) + 3;
        }
    } else {
        v13 = 0;
    }
    if (v2 != (uint64_t)sub_140040120) {
        local_58 = (uint64_t)a4;
        v14 = a1->f0x12b_8;
        v15 = (uint8_t)sub_1400400b0(a1, v14 & 0xf, 0, 0, 0) | v12;
        if (v2 != (uint64_t)sub_1400402c0) {
            if (v15 == 0 && (!((local_68 >> 22) & 1) || *(uint64_u *)((void *)v4 - (v13 << 3) + 40) != 0)) {
                ((fn_t)v2)(local_60, v4, local_58, v1->f0x0_32, local_6c, (uint8_t)local_70, 0, local_64, local_71);
            }
            if ((uint8_t)sub_1400400b0(a1, a1->f0x12b_8 & 0xf, 1, 0, 0) == 0 && (v11 & 0x10000) != 0 && (!((local_68 >> 22) & 1) || *(uint64_u *)((void *)v4 + ((1 - v13) << 3) + 40) != 0)) {
                ((fn_t)v2)(local_60, v4, local_58, v1->f0x0_32, local_6c, (uint8_t)local_70, 1, local_64, local_71);
            }
            if ((uint8_t)sub_1400400b0(a1, a1->f0x12b_8 & 0xf, 2, 0, 0) == 0 && (v11 & 0x20000) != 0 && (!((local_68 >> 22) & 1) || *(uint64_u *)((void *)v4 + ((2 - v13) << 3) + 40) != 0)) {
                ((fn_t)v2)(local_60, v4, local_58, v1->f0x0_32, local_6c, (uint8_t)local_70, 2, local_64, local_71);
            }
            v16 = sub_1400400b0(a1, a1->f0x12b_8 & 0xf, 3, 0, 0);
            v17 = local_58;
            if ((uint8_t)v16 == 0 && (v11 & 0x40000) != 0 && (!((local_68 >> 22) & 1) || *(uint64_u *)((void *)v4 + ((3 - v13) << 3) + 40) != 0)) {
                ((fn_t)v2)(local_60, v4, v17, v1->f0x0_32, local_6c, (uint8_t)local_70, 3, local_64, local_71);
            }
        } else {
            v18 = (struct s_144ebd630_3 *)local_58;
            if (v15 == 0 && (!((local_68 >> 22) & 1) || *(uint64_u *)((void *)v4 - (v13 << 3) + 40) != 0)) {
                sub_1400402c0(local_60, v4, v18, v1->f0x0_32, local_6c, (uint8_t)local_70, 0, local_64, local_71);
            }
            if ((uint8_t)sub_1400400b0(a1, a1->f0x12b_8 & 0xf, 1, 0, 0) == 0 && (v11 & 0x10000) != 0 && (!((local_68 >> 22) & 1) || *(uint64_u *)((void *)v4 + ((1 - v13) << 3) + 40) != 0)) {
                sub_1400402c0(local_60, v4, v18, v1->f0x0_32, local_6c, (uint8_t)local_70, 1, local_64, local_71);
            }
            if ((uint8_t)sub_1400400b0(a1, a1->f0x12b_8 & 0xf, 2, 0, 0) == 0 && (v11 & 0x20000) != 0 && (!((local_68 >> 22) & 1) || *(uint64_u *)((void *)v4 + ((2 - v13) << 3) + 40) != 0)) {
                sub_1400402c0(local_60, v4, v18, v1->f0x0_32, local_6c, (uint8_t)local_70, 2, local_64, local_71);
            }
            if ((uint8_t)sub_1400400b0(a1, a1->f0x12b_8 & 0xf, 3, 0, 0) == 0 && (v11 & 0x40000) != 0 && (!((local_68 >> 22) & 1) || *(uint64_u *)((void *)v4 + ((3 - v13) << 3) + 40) != 0)) {
                sub_1400402c0(local_60, v4, v18, v1->f0x0_32, local_6c, (uint8_t)local_70, 3, local_64, local_71);
            }
        }
    } else {
        if ((uint8_t)sub_1400400b0(a1, a1->f0x12b_8 & 0xf, 0, 0, 0) == 0 && (v11 & 0x8000) != 0 && ((local_68 & 0x400000) == 0 || *(uint64_u *)((void *)v4 - (v13 << 3) + 40) != 0)) {
            sub_140040120(local_60, v4, a4, v1->f0x0_32, local_6c, (uint8_t)local_70, 0, local_64, local_71);
        }
        if ((uint8_t)sub_1400400b0(a1, a1->f0x12b_8 & 0xf, 1, 0, 0) == 0 && (v11 & 0x10000) != 0 && ((local_68 & 0x400000) == 0 || *(uint64_u *)((void *)v4 + ((1 - v13) << 3) + 40) != 0)) {
            sub_140040120(local_60, v4, a4, v1->f0x0_32, local_6c, (uint8_t)local_70, 1, local_64, local_71);
        }
        if ((uint8_t)sub_1400400b0(a1, a1->f0x12b_8 & 0xf, 2, 0, 0) == 0 && (v11 & 0x20000) != 0 && ((local_68 & 0x400000) == 0 || *(uint64_u *)((void *)v4 + ((2 - v13) << 3) + 40) != 0)) {
            sub_140040120(local_60, v4, a4, v1->f0x0_32, local_6c, (uint8_t)local_70, 2, local_64, local_71);
        }
        if ((uint8_t)sub_1400400b0(a1, a1->f0x12b_8 & 0xf, 3, 0, 0) == 0 && (v11 & 0x40000) != 0 && ((local_68 & 0x400000) == 0 || *(uint64_u *)((void *)v4 + ((3 - v13) << 3) + 40) != 0)) {
            sub_140040120(local_60, v4, a4, v1->f0x0_32, local_6c, (uint8_t)local_70, 3, local_64, local_71);
        }
    }
    if (v10) {
        sub_144e581c0();
    }
    sub_144e55d80(1.0f); return;
}

float sub_144e552d0(uint8_t a1)
{
    return (float)(int32_t)(uint32_t)a1 * 0.003921569f;
}

int32_t sub_144e552e0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    return *(uint32_u *)(g_149c3b750 + ((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 2));
}

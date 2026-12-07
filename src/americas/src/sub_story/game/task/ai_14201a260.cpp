#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201a260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"

void sub_14201a260(struct class_1463fc300 *a1, struct s_14201a260_1 *a2)
{
    struct s_14201a260_32 *v1;
    struct s_14201a260_33 *v2;
    struct s_14201a260_34 *v3;
    struct s_14201a260_35 *v4;
    uint64_t v5, v12;
    struct s_14201a260_36 *v6;
    uint32_t v7, v9;
    struct s_14201a260_37 *v8;
    struct s_14201a260_38 *v10;
    struct s_141114980_0 *v11;
    uint8_t local_28[16];

    if (a2 == NULL) {
        return;
    }
    if ((a2->f0xd0_32 & 0x7ff) != 1) {
        return;
    }
    v1 = (struct s_14201a260_32 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x31_8 & 2) == 0) {
        return;
    }
    v2 = (struct s_14201a260_33 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14201a260_34 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x1c_8, v2->f0x20_64);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14201a260_35 *)sub_144de6230(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x30_8 != 2) {
        return;
    }
    v5 = a2->f0xa70_64;
    sub_140073530(((struct class_14670d520 *)(local_28)), v5, v5 >> 32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) == 0) {
        return;
    }
    sub_1433c3770(a1);
    v6 = (struct s_14201a260_36 *)sub_144de6230(v3->f0x9c_32);
    if (v6 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v9 = (uint32_t)(((uint64_t)v6 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    a1->f0x9d8_32 = v7;
    v10 = (struct s_14201a260_38 *)sub_144db7a10(v6->f0x9c_32);
    v10->f0x4a0_32 = *(uint32_u *)&local_28[8];
    if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
        v11 = (struct s_141114980_0 *)sub_1450bb780(v3->f0x9c_32);
        if (v11 != NULL) {
            v12 = sub_141114ad0(((struct s_140014c20_0 *)(local_28)));
            sub_141114980(v11, (uint32_t)v12);
        }
    }
    return;
}

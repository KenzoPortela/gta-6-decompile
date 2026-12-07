#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c26d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/script/script_143c26e80.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"

void sub_143c26d60(struct s_143c26d60_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v6, v7, v9;
    struct s_143c26d60_32 *v3;
    uint32_t v4;
    struct s_140739650_0 *v5;
    struct s_143c26d60_33 *v8;
    void *v10;
    uint8_t local_30[16];

    if (a2 > 3) {
        return;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c26d60_32 *)sub_1407ba630(local_30);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if (a3 == 0) {
        v5 = (struct s_140739650_0 *)sub_1450da490(v4);
        if (v5 == NULL) {
            return;
        }
        v6 = a2;
        v7 = 0;
    } else {
        if ((uint8_t)sub_1451a3890(v4) == 0) {
            v8 = (struct s_143c26d60_33 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v3, 33, 0, 1, 5);
            if (v8 == NULL) {
                return;
            }
            v9 = v8->f0x70_64;
            v10 = (void *)(((uint64_t)v8 + 31) & 0xfffffffffffffff0);
            if (v9 != 0) {
                ((fn_t)v9)(v10);
            }
            if (v10 != NULL) {
                *(uint32_u *)v10 = a2;
                *(ptr_u *)(v10 + 8) = v3;
            }
            v8->f0x60_64 = (uint64_t)sub_143c26e80;
            v8->f0x68_64 = (uint64_t)sub_1408d04c0;
            v8->f0x70_64 = (uint64_t)sub_140004380;
            return;
        }
        v5 = (struct s_140739650_0 *)sub_1450da490(v4);
        v6 = a2;
        v7 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    }
    sub_1407393d0(v5, v6, v7, 2); return;
}

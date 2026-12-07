#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b1f100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/system/system_140b1f2e0.h"
#include "americas/src/sub_story/game/audio/audio_141167c60.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/task/ai_143450900.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"

int8_t sub_140b1f100(uint64_t a1)
{
    void *v1, *v2, *v5;
    struct s_140b1f100_33 *v3;
    bool v4;
    uint8_t v6, v7, v11;
    struct s_140b1f100_34 *v8;
    uint64_t v9;
    struct s_140b1f100_32 *v10;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = v1 + 156;
    v3 = (struct s_140b1f100_33 *)sub_144da10f0(*(uint32_u *)v2);
    v4 = v3 == NULL;
    if (!v4) {
        v5 = (void *)v3 + 288;
        if ((uint32_t)sub_144e92640(v5, 105) != -1) {
            return v1 != NULL;
        }
        if ((uint32_t)sub_144e92640(v5, 7) != -1) {
            return v1 != NULL;
        }
    }
    v6 = (uint8_t)sub_140b1f210(v1);
    if (v6 != 0) {
        sub_1415a1570(v1, sub_141167c60(v1), 0, 0);
    }
    v7 = 1;
    if (!v4) {
        v8 = (struct s_140b1f100_34 *)sub_144f3ea40(v3->f0x650_64, 366);
        if (v8 != NULL) {
            v9 = sub_143429a20(v8->f0x320_32, 16);
            v7 = (uint8_t)v9 ^ 1;
        }
    }
    v10 = (struct s_140b1f100_32 *)sub_1450da490(*(uint32_u *)v2);
    if (v10 != NULL) {
        v11 = v6 & v7;
        sub_1407393d0(v10, 1, v11, 1);
        if (v11 == 0) {
            if ((int32_t)v10->f0xa88_32 >= 2) {
                v10->f0xa88_32 = 1;
            }
        }
    }
    return v1 != NULL;
}

int32_t sub_140b1f210(struct s_140b1f210_0 *a1)
{
    uint32_t v1, v2, v7;
    struct s_140b1f210_32 *v3;
    struct s_1454c5750_0 *v4;
    struct s_140b1f210_33 *v5;
    struct s_140b1f210_34 *v6;
    uint8_t v8;
    uint64_t v9;

    if ((uint8_t)sub_140b1f2e0(a1, 0, 1, 0) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e70fe0(v1) != 0) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (struct s_140b1f210_32 *)sub_144da10f0(v1);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_1454c5750_0 *)sub_144f3ea40(v3->f0x650_64, 114);
        if (v4 != NULL) {
            v5 = (struct s_140b1f210_33 *)sub_1454c5750(v4);
            if (v5 != NULL) {
                if ((v5->f0x3b_8 & 1) != 0) {
                    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                }
            }
        }
        v6 = (struct s_140b1f210_34 *)sub_144f3ea40(v3->f0x650_64, 366);
        if (v6 != NULL) {
            v7 = v6->f0x320_32;
            v8 = ~(uint8_t)sub_143429a20(v7, 16);
            v9 = sub_143450900(v7);
            return ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | (((uint8_t)v9 | v8) & (((uint32_t)v6->f0xd2_16 & 0x1f8) == 0));
        }
        v2 = 0;
    }
    return v2;
}

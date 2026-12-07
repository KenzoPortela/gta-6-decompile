#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451252a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/system/system_145125400.h"
#include "americas/src/sub_story/game/audio/audio_145125430.h"
#include "americas/src/sub_story/game/audio/audio_145125510.h"

int32_t sub_1451252a0(uint64_t a1, struct s_144ef3e20_0 *a2)
{
    void *v1, *v6;
    struct s_1451252a0_32 *v2;
    struct s_1451252a0_33 *v3;
    struct s_1451252a0_34 *v4;
    uint32_t v5, v7, v10;
    struct s_1451252a0_35 *v8;
    uint64_t v9;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1451252a0_32 *)sub_144ef3e20(a2);
    if (v2 != NULL) {
        if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
            return sub_145125370(v1, v2);
        }
    }
    v3 = (struct s_1451252a0_33 *)sub_144ef4620(a2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1451252a0_34 *)sub_144eb3780(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (uint32_t)sub_144db6280(v4->f0x8_64);
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)v4 + 64;
    v7 = 0;
    do {
        v8 = (struct s_1451252a0_35 *)sub_144db6390(v6, v7);
        if (v8 == NULL) goto continue_b11;
        if ((uint8_t)sub_144da28f0(v8->f0x9c_32) == 0) goto continue_b11;
        v9 = sub_145125370(v1, v8);
        if ((uint8_t)v9 != 0) {
            return (v9 & 0xffffffffffffff00) | 1;
        }
    continue_b11:
        v10 = v7 + 1;
        v7 = v10;
    } while (v5 != v7);
    return 0;
}

int32_t sub_145125370(struct s_145125370_0 *a1, struct s_140493a30_0 *a2)
{
    uint64_t rsi;
    uint64_t v1, v2, v3;
    struct s_145125370_32 *v4;
    uint32_t v5;

    v1 = sub_144e23940(a1->f0x9c_32);
    if ((uint8_t)sub_145125400(a1, (uint32_t)v1) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = sub_144ef6160(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)sub_145125430(a1, a2, 0) != 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)sub_145125510(a1, a2) != 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_145125370_32 *)sub_144ef6110(a1->f0x9c_32);
    if (v4 != NULL) {
        v5 = v4->f0x158_32;
        if (v5 <= 12) {
            v2 = (uint32_t)5646 >> ((uint8_t)v5 & 0x1f);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

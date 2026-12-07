#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be73c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"

int32_t sub_144be73c0(struct s_144be73c0_0 *a1, int16_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_144be73c0_32 *v2;
    struct s_144be73c0_33 *v3;
    struct s_144be73c0_34 *v4;
    uint32_t v5;
    struct s_144be73c0_35 *v6;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a3;
    v2 = (struct s_144be73c0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144be73c0_33 *)sub_1452f0240(v2->f0x650_64);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144be73c0_34 *)v3->f0x128_64;
    if (v4 == NULL) {
        return 0;
    }
    if (a3 != 0) {
        return (v1 & 0xffffffffffffff00) | (uint8_t)(v4->f0x10_32 == a3);
    }
    v5 = (v1 & 0xffffffffffffff00) | 1;
    if (a2 < 0) {
        return v5;
    }
    if (((uint8_t)a2 & 1) != 0 && (v4->f0x78_8 & 8) != 0) {
        return v5;
    }
    if ((((uint8_t)a2 & 4) != 0 && (v4->f0x81_8 & 2) != 0) || (((uint8_t)a2 & 8) != 0 && (v4->f0x80_8 & 0x10) != 0) || (((uint8_t)a2 & 0x10) != 0 && (int8_t)v4->f0x80_8 < 0)) {
        return v5;
    }
    if (((uint8_t)a2 & 0x20) != 0) {
        v6 = (struct s_144be73c0_35 *)v3->f0x5f0_64;
        if (v6 != NULL && (v6->f0x3d_8 & 4) != 0) {
            return v5;
        }
    }
    if (((uint16_t)a2 >> 10) & 1 && (v4->f0x7a_8 & 0x40) != 0) {
        return v5;
    }
    if (((uint16_t)a2 >> 9) & 1) {
        if ((uint8_t)sub_141a71e80(v4) != 0) {
            return v5;
        }
    }
    if (((uint16_t)a2 >> 12) & 1 && (v4->f0x7b_8 & 2) != 0) {
        return v5;
    }
    if (((uint16_t)a2 >> 13) & 1) {
        return (v1 & 0xffffffffffffff00) | ((v4->f0x7c_8 & 4) >> 2);
    }
    return 0;
}

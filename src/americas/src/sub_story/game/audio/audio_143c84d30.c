#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143c84d30.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"

int32_t sub_143c84d30(uint8_t a1, uint8_t a2, uint32_t a3, struct s_143c84d30_3 *a4)
{
    uint64_t rbx;
    uint64_t v1, v2;
    uint8_t v3, v4, v5;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((a2 & 1) != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((a1 & 1) == 0) {
        v2 = (uint32_t)sub_144e71090(a3);
        if (a4 == NULL) {
            v3 = 1;
        } else {
            v4 = a4->f0x130_8 >> 7;
            v3 = v4 ^ 1;
        }
    } else {
        v2 = (uint32_t)sub_144e23920(a3);
        if (a4 == NULL) {
            v3 = 1;
        } else {
            v5 = (uint8_t)sub_1417dee00(a4->f0x10_64, a4->f0x130_64);
            v3 = v5 ^ 1;
        }
    }
    if ((uint8_t)sub_1451e64e0(a3) != 0) {
        v1 = (uint32_t)((v2 & 0xffffffffffffff00) | (((uint8_t)v2 ^ 1) | v3));
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

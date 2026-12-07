#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_140265230.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

void sub_1405ec1b0(struct s_1405ec1b0_0 *a1)
{
    uint64_t v1;
    struct s_1405ec1b0_32 *v2;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = (struct s_1405ec1b0_32 *)sub_144e371c0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x63_8 & 2) == 0) {
        return;
    }
    if ((uint8_t)sub_1450a1410(a1) == 0) {
        if ((uint8_t)sub_1405ec230(*(uint32_u *)v1, 0) == 0) {
            sub_144e2c700(a1, sub_144e2c880(a1));
        }
    }
    sub_144e2c9a0(a1, (void *)a1 + 1056); return;
}

int32_t sub_1405ec230(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1405ec230_33 *v3;
    struct s_1405ec230_34 *v4;
    uint8_t v5, v6;
    uint32_t v7;

    v1 = sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a1) + 1632), 14);
    if (v1 != 0) {
        v2 = v1 + 464;
        v3 = (struct s_1405ec230_33 *)sub_144d9f7c0(a1);
        v4 = (struct s_1405ec230_34 *)sub_140265230(a1);
        if (v4 != NULL) {
            v5 = v4->f0x8f0_64 == v2;
        } else {
            v5 = 0;
        }
        if (v3 == NULL) {
            v6 = 0;
        } else {
            v6 = v3->f0x1610_64 == v2;
        }
        v7 = ((uint64_t)a2 & 0xffffffffffffff00) | ((((uint8_t)a2 & v5) ^ 1) & (v6 | v5));
    } else {
        v7 = 0;
    }
    return v7;
}

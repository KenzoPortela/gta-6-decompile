#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1443ed500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/script/script_1443ed470.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

uint64_t class_14661d5f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ed500_32 *v1;
    uint64_t v2, v7;
    uint32_t v3, v5;
    struct s_1443ed500_33 *v4;
    uint8_t v6;
    uint8_t local_14[4];

    v1 = (struct s_1443ed500_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144e52850(v3) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_1443ed500_33 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = v4->f0x149c_32;
    if (v5 > 4) {
        v6 = (uint8_t)sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v4)) + 5264)), ((struct s_1400016d0_33 *)(v4->f0x8_64 & 0xfffffffffffffff0)), local_14, 0, 0)) < 2;
    } else {
        v6 = lshr8(3, (uint8_t)v5 & 0x1f);
    }
    v7 = sub_144f14c70(v4->f0x14_32, 1);
    v2 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 | v6);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

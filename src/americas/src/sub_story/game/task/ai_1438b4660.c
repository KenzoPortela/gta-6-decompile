#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438b4660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_1403309d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/peds/peds_145407060.h"

int8_t sub_1438b4660(struct class_146519000 *a1, uint8_t a2)
{
    struct s_1438b4660_32 *v1;
    struct s_1438b4660_33 *v2;
    uint32_t v3;
    struct s_1438b4660_34 *v4;
    struct s_1438b4660_35 *v5;
    struct s_1438b4660_36 *v6;
    uint64_t v7;
    uint8_t local_20[16];

    if (a2 == 0 && (a1->f0x64b_8 & 8) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144f982f0(a1->f0x638_32) != 0) {
        return 0;
    }
    v1 = (struct s_1438b4660_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (sub_144fc0880(v1) != 0) {
        return 0;
    }
    v2 = (struct s_1438b4660_33 *)v1->f0x20_64;
    if (v2 != NULL && (v2->f0x294_8 & 2) == 0) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_1438b4660_34 *)sub_144e59150(v3);
    if (v4 != NULL) {
        v5 = (struct s_1438b4660_35 *)v4->f0x88_64;
        if (v5 != NULL && v5->f0xf1_8 != 1) {
            return 0;
        }
    }
    if ((uint8_t)sub_144e72540(v3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145407060(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450b03d0(v3) != 0) {
        return 0;
    }
    sub_144f92f10(local_20, v1);
    v6 = (struct s_1438b4660_36 *)sub_145042180(local_20);
    if (v6 != NULL) {
        if ((v6->f0x20_8 & 2) != 0) {
        L_1438b473c:
            sub_1450422a0(local_20);
            return 0;
        }
        if (sub_144f92f40(v6->f0xc_32, v6->f0x10_64, v6->f0x1c_32) != (uint64_t)v1) goto L_1438b473c;
    }
    sub_1450422a0(local_20);
    v7 = sub_140efffe0(v1);
    return (uint8_t)v7 ^ 1;
}

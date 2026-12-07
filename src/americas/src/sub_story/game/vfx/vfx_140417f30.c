#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140417f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vfx/vfx_14013ffd0.h"
#include "americas/src/sub_story/game/peds/peds_140225300.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/network/network_140d4fbd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1451ac320.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

void sub_140417f30(struct s_140d24360_0 *a1, struct s_140417f30_1 *a2)
{
    uint32_t v1, v8, v9;
    struct s_140417f30_32 *v2;
    uint8_t v3;
    uint64_t v4, v6, v7;
    struct s_140066b50_0 *v5;
    struct s_140417f30_33 *v10;
    uint32_t local_6c;
    uint8_t local_68[72];

    sub_145224aa0(local_68, a2);
    sub_14013ffd0(a1, &local_6c, 0);
    if (local_6c == 0x11a8a208) {
        v1 = a2->f0x9c_32;
        v2 = (struct s_140417f30_32 *)sub_1450bd950(v1);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = v2->f0x2148_64 != 0;
        }
        v4 = sub_144e6ea40(v1);
        if (v4 != 0) {
            v5 = (struct s_140066b50_0 *)sub_144e6e9f0(v4);
            if (v3 != 0) {
                v6 = ((int32_t (*)(FD_ANYARGS))sub_14044d3a0)(v5, 0x85f13c30, 0);
                v7 = sub_14044d3a0(v5, 0x50a7be76);
                if ((uint8_t)v6 != 0 || (uint8_t)v7 != 0) {
                    sub_140417e80(a1, 0x2c6766fa, local_68);
                }
            }
            if ((uint8_t)sub_140066b50(v5, 0x34509cf7) != 0) {
                if ((uint8_t)sub_140066b50(v5, 0x85f13c30) != 0) {
                    sub_140417e80(a1, 0x1e3d5b23, local_68);
                }
            }
        }
        v8 = a2->f0x9c_32;
        if ((uint8_t)sub_144eb1320(v8) == 0) {
            v9 = v8;
        } else {
            sub_140417e80(a1, 0x5ce7a15b, local_68);
            v9 = a2->f0x9c_32;
        }
        v10 = (struct s_140417f30_33 *)sub_1450a16e0(v9);
        if (v10 != NULL && v10->f0x154_32 != 0) {
            if ((uint8_t)sub_140d4fbd0(v10->f0x2d0_32, v10->f0x2d8_64, 0xcec8ee68, 0xbcf03fc1) != 0) {
                ((void * (*)(FD_ANYARGS))sub_140417e80)(a1, 0x585c293b, local_68, 0xbcf03fc1);
                sub_140417e80(a1, 0x7c46049, local_68);
                sub_140417e80(a1, 0xe6c15332, local_68);
                v9 = a2->f0x9c_32;
            }
        }
        if ((uint8_t)sub_1451ac320(v9) != 0) {
            sub_140417e80(a1, 0x7957399, local_68);
        }
    }
    sub_14013ffd0(a1, &local_6c, 0);
    if (local_6c == 0x621fbdbd) {
        if ((uint8_t)sub_1451ac320(a2->f0x9c_32) != 0) {
            sub_140417e80(a1, 0x7957399, local_68);
        }
    }
    sub_14013ffd0(a1, &local_6c, 9);
    if (local_6c == 0x9235d667) {
        sub_140417e80(a1, 0x9c583059, local_68);
        sub_140417e80(a1, 0x86618858, local_68);
        sub_140417e80(a1, 0x5bd3469e, local_68);
    }
    return;
}

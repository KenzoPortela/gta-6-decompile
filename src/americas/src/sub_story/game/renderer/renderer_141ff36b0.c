#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff36b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/camera/camera_1417898e0.h"
#include "americas/src/sub_story/game/camera/camera_14187e560.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/audio/audio_1458f1a00.h"

void sub_141ff36b0(struct class_1463c0050 *a1, struct s_141ff36b0_1 *a2)
{
    uint64_t v1, v2, v3, v5, v7, v8, v9, v10, v13, v15;
    uint32_t v4, v11, v12, v18;
    struct s_1402648b0_0 *v6;
    uint8_t v14;
    struct s_141ff36b0_32 *v16;
    uint16_t v17;

    if ((int8_t)a1->f0x535_8 < 0) {
        return;
    }
    v1 = sub_144da28f0(a2->f0x9c_32);
    if ((uint8_t)v1 != 0) {
        v2 = sub_1417898e0(a1, 0);
        v1 = (uint32_t)v1;
        if ((uint8_t)v2 != 0 && (int8_t)a1->f0x51c_8 >= 0) {
            if (sub_140551970(a1) != 0) {
                if ((uint32_t)sub_1458f1a00(a1) == 5) {
                    return;
                }
            }
            v3 = a1->f0x518_64;
            if ((v3 & 0x8000000000) == 0) {
                a1->f0x518_64 = v3 | 0x8000000000;
            }
            if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
                v4 = 0xee717723;
            } else {
                if ((a1->f0x532_8 & 0x20) != 0) {
                    v5 = sub_144e6ea40(a2->f0x9c_32);
                    if (v5 != 0) {
                        v6 = (struct s_1402648b0_0 *)sub_144e6e9f0(v5);
                        v7 = sub_1402648b0(v6, 0x6e2a4a53);
                        v8 = sub_1402648b0(v6, 0x5e84e55);
                        if ((uint32_t)v7 == 16 || (uint32_t)v7 == 128 || (uint32_t)v7 == 32) {
                            v9 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                            if ((uint32_t)v8 == 16 || (uint32_t)v8 == 32 || (uint32_t)v8 == 128) goto L_b14;
                        }
                        v10 = a1->f0x530_64;
                        if ((v10 >> 21) & 1) {
                            a1->f0x530_64 = v10 & 0xffffffffffdfffff;
                        }
                    }
                }
                v9 = 0;
            L_b14:
                v4 = (uint32_t)sub_143079660(a1, a2, v9);
            }
            if ((uint8_t)sub_143079080(a1, a2->f0x9c_32) == 0) {
                v11 = 0;
            } else {
                v11 = (uint32_t)sub_1452fec40(a1->f0xd0_32, a1->f0x1e0_64, 0);
            }
            v12 = a2->f0x9c_32;
            v13 = sub_1401eaa10(v12);
            v14 = 1;
            if ((uint8_t)v13 != 0) {
                sub_14187e560(v12);
            }
            v15 = v11;
            goto L_b19;
        }
    }
    v16 = (struct s_141ff36b0_32 *)a1->f0x3f0_64;
    if (v16 == NULL) {
        return;
    }
    v17 = v16->f0x40_32;
    if (((uint8_t)v17 & 0x40) == 0 && (!((v17 >> 13) & 1) || (uint8_t)v1 == 0)) {
        return;
    }
    v4 = (uint32_t)sub_143079660(a1, a2, 0);
    v18 = *(uint32_u *)(a1->f0x3f0_64 + 64);
    v14 = 0;
    v11 = (v18 >> 8) & 1;
    v15 = ((uint64_t)v18 & 0xffffffffffffff00) | ((uint8_t)v18 >> 7);
L_b19:
    if (v4 != 0xee717723) {
        sub_1430797a0(a1, a2, v4, v15, (uint8_t)v11, v14);
    }
    return;
}

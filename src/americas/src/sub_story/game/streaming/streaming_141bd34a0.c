#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd34a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca7430.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void sub_141bd34a0(struct s_141bd34a0_0 *a1, uint8_t a2, uint32_t a3)
{
    void *v1;
    struct s_141bd34a0_32 *v2;
    struct s_141bd34a0_33 *v3;
    uint8_t v4;
    struct s_140cebb50_0 *v5;
    uint32_t v6, v8, v9, v10;
    bool v7;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141bd34a0_32 *)sub_144de6230(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141bd34a0_33 *)sub_144da10f0(v2->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_140cebb50_0 *)sub_144f3ea40(v3->f0x668_64, 298);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = sub_141ca7430(v5, v1) != 0;
        }
    }
    v6 = a1->f0x10_32;
    v7 = a3 != 6;
    if ((v7 & !((v6 >> 23) & 1)) != 0) {
        if (v4 == 0) {
            return;
        }
    } else if (((v4 | *(uint8_t *)(v1 + 237)) & 1) == 0) {
        return;
    }
    if ((v6 >> 22) & 1) {
        v8 = v6;
    } else {
        v9 = v6 | 0x400000;
        a1->f0x10_32 = v9;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v8 = v9;
        } else {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 22, v7);
            v8 = a1->f0x10_32;
        }
    }
    if ((v8 >> 23) & 1) {
        a1->f0x10_32 = v8 & 0xff7fffff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 23);
        }
    }
    if (a2 != 0) {
        v10 = a1->f0x14_32;
        if (((uint8_t)v10 & 1) == 0) {
            a1->f0x14_32 = v10 | 1;
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 32);
            }
        }
    }
    sub_141fec1c0(v1, 0, 31, __noarg);
    a1->f0xa84_8 = a1->f0xa84_8 | (uint8_t)((uint32_t)1 << ((uint8_t)a3 & 7));
    return;
}

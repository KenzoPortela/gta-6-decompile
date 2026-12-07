#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff26d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a61f30.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

void sub_141ff26d0(struct class_1463c0050 *a1, struct s_141ff26d0_1 *a2)
{
    uint64_t v1, v3;
    struct s_141ff26d0_32 *v2, *v4;

    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = a1->f0x518_64;
    if ((v1 >> 16) & 1) {
        a1->f0x518_64 = v1 & 0xfffffffffffeffff;
    }
    sub_14307b6d0(a1, a2);
    sub_14307b810(a1, a2);
    sub_14307b950(a1, a2);
    sub_14307b9c0(a1, a2);
    v2 = (struct s_141ff26d0_32 *)a1->f0x3f0_64;
    if (v2->f0x150_16 == 0) {
        v3 = a1->f0x518_64;
        if (!((v3 >> 16) & 1)) {
            a1->f0x518_64 = v3 | 0x10000;
        }
        if (a1->f0x224_32 != -1) {
            sub_14307c020(a1, a2, a1->f0x3f0_64); return;
        }
        if ((v2->f0x3a_8 & 0x10) == 0 && (v2->f0x41_8 & 4) == 0) {
            if ((uint8_t)sub_141a61f30(a1) == 0) {
                sub_14307c020(a1, a2, a1->f0x3f0_64); return;
            }
        }
        sub_14306af90(a1, 0);
    } else {
        sub_14306af90(a1, 1);
        v4 = (struct s_141ff26d0_32 *)a1->f0x3f0_64;
        sub_14307bb60(a1, v4->f0x148_64, v4->f0x150_16, a2);
        sub_14307bd00(a1);
    }
    sub_14307c020(a1, a2, a1->f0x3f0_64); return;
}

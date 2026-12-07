#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143146250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"
#include "americas/src/sub_story/game/stats/stats_143c46990.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/peds/peds_1456ac4d0.h"

void sub_143146250(struct s_143146250_0 *a1)
{
    struct s_143146250_32 *v1;
    struct s_143146250_33 *v2;

    if ((uint8_t)sub_1431462c0(a1) == 0) {
        return;
    }
    v1 = (void *)a1 + 2848;
    a1->f0x497_8 = (a1->f0x497_8 & 0xcf) | 0x10;
    if ((a1->f0xb28_8 & 4) == 0) {
        sub_1456ac4d0(v1, a1);
    }
    for (;;) {
        v2 = (struct s_143146250_33 *)v1->f0x0_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   != 2) {
            v1 = (void *)v2 + 8;
        } else {
            break;
        }
    }
    sub_143146380(v2);
    a1->f0x496_8 = a1->f0x496_8 | 0x40;
    return;
}

int8_t sub_1431462c0(struct s_1431462c0_0 *a1)
{
    struct s_1431462c0_32 *v1;
    struct s_1431462c0_33 *v2;
    void *v3;
    uint64_t v4;
    struct s_1431462c0_34 *v5;
    uint8_t local_1c[8];

    if ((a1->f0x496_8 & 0x20) == 0) {
        return 0;
    }
    v1 = (struct s_1431462c0_32 *)a1->f0x8_64;
    if (v1 == NULL || (v1->f0x158_8 & 4) == 0) {
        return 0;
    }
    v2 = (struct s_1431462c0_33 *)a1->f0x90_64;
    if (v2 != NULL) {
        if (v2->f0x14_32 != 0 && v2->f0x24_32 != 0) {
            v3 = (void *)a1->f0x98_64;
            if (v3 == NULL) {
                v4 = 0;
            } else {
                v4 = *(uint32_u *)v3;
            }
            v5 = (struct s_1431462c0_34 *)sub_140c39db0(v2, v4);
            if (v5 != NULL) {
                if (v5->f0x4_32 != 0) {
                    return 1;
                }
            }
        }
    }
    sub_143142e10(a1, local_1c, a1->f0x9a8_32);
    if (a1->f0x480_f32 >= 2.0f) {
        if (a1->f0x460_f32 >= *(float_u *)&local_1c[4] + -2.0f) {
            return 0;
        }
    }
    return 1;
}

void sub_143146380(struct s_143146380_0 *a1)
{
    uint32_t v1;

    if (a1->f0x10_32 == 0) {
        v1 = (uint8_t)sub_144f862f0() != 0 ? (uint32_t)0 : 1000;
        a1->f0x10_32 = (uint32_t)sub_143c46990(*(uint64_u *)&g_14ab6cc10, v1, 0xff000000);
    }
    return;
}

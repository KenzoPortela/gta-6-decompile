#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140962fb0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/renderer/renderer_140e063e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"

void sub_140962fb0(struct s_140962fb0_0 *a1, uint16_t a2, uint64_t a3)
{
    struct s_1409630a0_1 *v1;
    uint32_t v2;
    struct s_140962fb0_32 *v3;
    uint8_t v4;

    if (a2 < 16) {
        if (a2 != 4) {
            if (a2 != 1) {
                return;
            }
            v1 = (struct s_1409630a0_1 *)sub_144f91750((uint32_t)a3);
            sub_1409630e0(a1, v1); return;
        }
        v1 = (struct s_1409630a0_1 *)sub_144f91750((uint32_t)a3);
    } else {
        if (a2 == 16) {
            sub_140e06460(a1); return;
        }
        if (a2 == 128) {
            v2 = a1->f0x18_32;
            if (((uint8_t)v2 & 0x40) == 0) {
                return;
            }
            a1->f0x18_32 = v2 & 0xffffffbf;
            if ((a1->f0x30_64 | a1->f0x20_64) == 0) {
                return;
            }
            ((fn_t)a1->f0x38_64)((void *)a1 + 32, 6, a3); return;
        }
        if (a2 != 512) {
            return;
        }
        v3 = (struct s_140962fb0_32 *)sub_144e23bb0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v3 == NULL) {
            return;
        }
        v4 = v3->f0x10_8;
        v1 = (struct s_1409630a0_1 *)sub_144f91750((uint32_t)a3);
        if ((v4 & 1) == 0) {
            sub_1409630e0(a1, v1); return;
        }
    }
    sub_1409630a0(a1, v1); return;
}

void sub_1409630a0(struct s_1409630a0_0 *a1, struct s_1409630a0_1 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(((uint32_t)a2->f0x50_16 & 0x201) != 0), 0)) {
        v1 = a1->f0x18_32;
        if (((uint8_t)v1 & 0x40) == 0) {
            a1->f0x18_32 = v1 | 0x40;
            if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
                ((fn_t)a1->f0x38_64)((void *)a1 + 32, 6); return;
            }
        }
    }
    return;
}

void sub_1409630e0(struct s_1409630e0_0 *a1, struct s_1409630e0_1 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((a2->f0x50_8 & 1) != 0), 0)) {
        v1 = a1->f0x18_32;
        if (((uint8_t)v1 & 0x40) == 0) {
            a1->f0x18_32 = v1 | 0x40;
            if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
                ((fn_t)a1->f0x38_64)((void *)a1 + 32, 6); return;
            }
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140999a40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/physics/physics_140575e70.h"
#include "americas/src/sub_story/game/audio/audio_14066e4c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14066e510.h"
#include "americas/src/sub_story/game/task/ai_140999dc0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_140fd31d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"

void sub_140999a40(struct s_140999a40_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_140999a40_32 *v1;
    struct s_140999a40_33 *v2;
    struct s_140999a40_34 *v3;
    struct s_140999a40_35 *v4;
    struct s_140999a40_36 *v5;
    struct s_140999a40_37 *v6;
    struct s_140999a40_38 *v7;
    struct s_140999a40_39 *v8;

    v1 = (struct s_140999a40_32 *)a1->f0x60_64;
    if (a3 != 0) {
        if (v1 != NULL) {
            if ((uint8_t)sub_140005970(*(uint32_u *)(v1->f0x10_64 + 72)) != 0) {
                sub_140999d20(a1, (void *)a1 + 96, a2);
            }
        }
        v2 = (struct s_140999a40_33 *)a1->f0xd0_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_140005970(*(uint32_u *)(v2->f0x10_64 + 72)) != 0) {
                sub_140999d20(a1, (void *)a1 + 208, a2);
            }
        }
        v3 = (struct s_140999a40_34 *)a1->f0x140_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_140005970(*(uint32_u *)(v3->f0x10_64 + 72)) != 0) {
                sub_140999d20(a1, (void *)a1 + 320, a2);
            }
        }
        v4 = (struct s_140999a40_35 *)a1->f0x1b0_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_140005970(*(uint32_u *)(v4->f0x10_64 + 72)) != 0) {
                sub_140999d20(a1, (void *)a1 + 432, a2);
            }
        }
        v5 = (struct s_140999a40_36 *)a1->f0x220_64;
        if (v5 != NULL) {
            if ((uint8_t)sub_140005970(*(uint32_u *)(v5->f0x10_64 + 72)) != 0) {
                sub_140999d20(a1, (void *)a1 + 544, a2);
            }
        }
        v6 = (struct s_140999a40_37 *)a1->f0x290_64;
        if (v6 != NULL) {
            if ((uint8_t)sub_140005970(*(uint32_u *)(v6->f0x10_64 + 72)) != 0) {
                sub_140999d20(a1, (void *)a1 + 656, a2);
            }
        }
        v7 = (struct s_140999a40_38 *)a1->f0x300_64;
        if (v7 != NULL) {
            if ((uint8_t)sub_140005970(*(uint32_u *)(v7->f0x10_64 + 72)) != 0) {
                sub_140999d20(a1, (void *)a1 + 768, a2);
            }
        }
        v8 = (struct s_140999a40_39 *)a1->f0x370_64;
        if (v8 == NULL) {
            return;
        }
        if ((uint8_t)sub_140005970(*(uint32_u *)(v8->f0x10_64 + 72)) == 0) {
            return;
        }
    } else {
        if (v1 != NULL) {
            sub_140999d20(a1, (void *)a1 + 96, a2);
        }
        if (a1->f0xd0_64 != 0) {
            sub_140999d20(a1, (void *)a1 + 208, a2);
        }
        if (a1->f0x140_64 != 0) {
            sub_140999d20(a1, (void *)a1 + 320, a2);
        }
        if (a1->f0x1b0_64 != 0) {
            sub_140999d20(a1, (void *)a1 + 432, a2);
        }
        if (a1->f0x220_64 != 0) {
            sub_140999d20(a1, (void *)a1 + 544, a2);
        }
        if (a1->f0x290_64 != 0) {
            sub_140999d20(a1, (void *)a1 + 656, a2);
        }
        if (a1->f0x300_64 != 0) {
            sub_140999d20(a1, (void *)a1 + 768, a2);
        }
        if (a1->f0x370_64 == 0) {
            return;
        }
    }
    sub_140999d20(a1, (void *)a1 + 880, a2); return;
}

void sub_140999d20(struct s_140999d20_0 *a1, struct s_140999d20_1 *a2, uint32_t a3)
{
    uint32_t v1, v3;
    struct s_140999d20_32 *v2;
    struct s_140999dc0_0 *v4;
    struct s_140999d20_33 *v5;

    v1 = a2->f0x24_32;
    if ((~v1 & 0x3fffff) == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab7ee48;
    v3 = a2->f0x28_32;
    v4 = (struct s_140999dc0_0 *)sub_144f37d70(v2->f0x0_32, v2->f0x8_64, v1, v3);
    if (v4 != NULL) {
        sub_140999dc0(v4);
        sub_14099fde0(v2, v1, v3, a3);
        sub_140fd36e0(a2);
    }
    v5 = (struct s_140999d20_33 *)a2->f0x0_64;
    if (v5 != NULL) {
        sub_14066e4c0(a1->f0x8_64 & 0xfffffffffffffff0, *(uint32_u *)(v5->f0x10_64 + 80), 0); return;
    }
    return;
}

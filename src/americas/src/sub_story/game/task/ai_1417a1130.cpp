#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417a1130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/audio/audio_1417a11f0.h"
#include "americas/src/sub_story/game/audio/audio_141cbc6e0.h"
#include "americas/src/sub_story/game/audio/audio_1430be090.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

int32_t class_1463c9590::vf29()
{
    struct s_1430be540_0 *v1;
    struct s_1417a1130_32 *v2;
    struct s_1417a11e0_2 *v3;
    void *v4;

    if (sub_1417a11f0(this) != 0) {
        v1 = (struct s_1430be540_0 *)this->f0x240_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            if ((uint8_t)sub_1430be540(v1) != 0) {
                sub_141cbc6e0(this);
            }
        } else {
            sub_141cbc6e0(this);
        }
    }
    v2 = (struct s_1417a1130_32 *)this->f0x10_64;
    v3 = (struct s_1417a11e0_2 *)sub_141667d80(v2);
    if (v3 != NULL) {
        sub_1417a11c0(v3, this);
        v2 = (struct s_1417a1130_32 *)this->f0x10_64;
    }
    if (__builtin_expect(!!((this->f0x341_8 & 2) != 0 && v2 != NULL && this->f0x260_64 != 0), 0)) {
        v4 = (void *)sub_144da10f0(v2->f0x9c_32);
        if (v4 != NULL) {
            sub_14020cc30(v4, 1);
        }
    }
    return 0;
}

void sub_1417a11c0(struct s_1417a11e0_2 *a1, struct class_1463c9590 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1417a11e0(a2->f0x310_32, a2->f0x340_32, a1); return;
}

void sub_1417a11e0(float a1, uint32_t a2, struct s_1417a11e0_2 *a3)
{
    a3->f0x38_32 = a2;
    a3->f0x40_32 = as_u32(a1);
    return;
}

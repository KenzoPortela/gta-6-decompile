#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141149470.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cebc00.h"
#include "americas/src/sub_story/game/camera/camera_1450c9710.h"

void class_1463f1360::vf3()
{
    struct s_141149470_32 *v1;
    uint128_t v2, v3, v4;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf6)(this)   != 0) {
        v1 = (struct s_141149470_32 *)sub_1450c9710(this->f0x8_8);
        sub_1411494f0(this, v1->f0xa0_32);
        if (this->f0x68_32 != 0) {
            v2 = *(uint128_t *)(((char *)((void *)v1)) + 128);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 0.05f) {
                sub_140203d60(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 40)), (uint32_t)sub_140203d00()); return;
            }
        }
    }
    return;
}

void sub_1411494f0(struct s_1411494f0_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3, v4;

    if (a1->f0x68_32 == a2) {
        return;
    }
    a1->f0x68_32 = a2;
    v1 = ((char *)((void *)a1)) + 24;
    v2 = ((char *)((void *)a1)) + 40;
    if (a2 == 0) {
        sub_141cebc00(((struct s_1401807d0_0 *)(v1)), 0, 0, 0);
        a1->f0x24_32 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        sub_141cebc00(((struct s_1401807d0_0 *)(v1)), 0xd27ac355, a2, 0);
        a1->f0x24_32 = 0;
        v3 = 0x89ed7597;
        v4 = a2;
    }
    sub_141cebc00(((struct s_1401807d0_0 *)(v2)), v3, v4, 0);
    a1->f0x34_32 = 0;
    return;
}

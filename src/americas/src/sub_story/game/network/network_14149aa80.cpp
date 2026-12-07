#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14149aa80.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"

int32_t class_1465f83e0::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v4;
    void *v3;

    v1 = a5;
    v2 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if ((uint32_t)v2 == 0) {
        v3 = (void *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff));
        sub_14149ab00(this, ((struct s_14149ab00_1 *)(v3)));
        v4 = sub_14528e070((uint8_t)*(uint32_u *)v3, ((struct class_1465f9120 *)(this)), a3, a4, v1);
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v4)));
    }
    return v2;
}

void sub_14149ab00(struct class_1465f83e0 *a1, struct s_14149ab00_1 *a2)
{
    uint64_t v1;

    a1->f0x238_32 = 0;
    a1->f0x230_32 = a2->f0x4_32;
    a1->f0x1a0_64 = a1->vt->vf9(a1, a2->f0x10_32, 0, 0);
    a1->f0x1a8_64 = a1->vt->vf9(a1, a2->f0x16_32, 1, 0);
    a1->f0x1b0_64 = a1->vt->vf9(a1, a2->f0x1a_32, 1, 0);
    a1->f0x1b8_64 = a1->vt->vf9(a1, a2->f0x1e_32, 1, 0);
    a1->f0x1c0_64 = a1->vt->vf9(a1, a2->f0x22_32, 1, 0);
    a1->f0x1c8_64 = a1->vt->vf9(a1, a2->f0x26_32, 1, 0);
    a1->f0x1d0_64 = a1->vt->vf9(a1, a2->f0x2a_32, 1, 0);
    a1->f0x1d8_64 = a1->vt->vf9(a1, a2->f0x2e_32, 1, 0);
    a1->f0x1e0_64 = a1->vt->vf9(a1, a2->f0x32_32, 1, 0);
    a1->f0x1e8_64 = a1->vt->vf9(a1, a2->f0x36_32, 1, 0);
    a1->f0x1f0_64 = a1->vt->vf9(a1, a2->f0x3a_32, 1, 0);
    a1->f0x1f8_64 = a1->vt->vf9(a1, a2->f0x3e_32, 1, 0);
    a1->f0x200_64 = a1->vt->vf9(a1, a2->f0x42_32, 0, 0);
    a1->f0x208_64 = a1->vt->vf9(a1, a2->f0x46_32, 0, 0);
    a1->f0x210_64 = a1->vt->vf9(a1, a2->f0x4a_32, 0, 0);
    a1->f0x218_64 = a1->vt->vf9(a1, a2->f0x4e_32, 0, 0);
    a1->f0x220_64 = a1->vt->vf9(a1, a2->f0x52_32, 0, 0);
    a1->f0x228_64 = a1->vt->vf9(a1, a2->f0x56_32, 0, 0);
    v1 = a1->f0x38_64;
    a1->f0x198_8 = (v1 & 0xc000000000) == 0x4000000000;
    a1->f0x199_8 = (uint8_t)(((uint8_t)(v1 >> 40) & 3) - 1) < 2;
    a1->f0x140_8 = a2->f0x14_8;
    a1->f0x141_8 = a2->f0x15_8;
    return;
}

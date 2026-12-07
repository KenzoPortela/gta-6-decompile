#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418dab20.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/audio/audio_1411c53b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415beb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4390.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

void class_1465be260::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_1418dab60(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_1418dab60(struct class_1465be260 *a1)
{
    void *v1;

    a1->f0x2a0_8 = a1->f0x2a0_8 & 0xec;
    sub_1415bf1b0(a1);
    if ((a1->f0x2a0_8 & 4) == 0) {
        v1 = (void *)a1->f0x58_64;
        if (VCALL(v1, 4)(v1)   == 0) {
            return;
        }
    }
    a1->f0x30_32 = 0;
    sub_1418dabb0(a1); return;
}

void sub_1418dabb0(struct class_1465be260 *a1)
{
    uint8_t v1, v2, v3;
    void *v4, *v5;

    v1 = a1->f0x2a0_8;
    v2 = v1 & 2;
    v3 = v2;
    if (((v2 == 0) & (v1 ^ 1)) != 0) {
        return;
    }
    if ((v1 & 1) != 0) {
        v4 = ((char *)((void *)a1)) + 96;
        sub_1418dac80(a1, 81, ((char *)((void *)a1)) + 496, v4);
        sub_1418dac80(a1, 134, ((char *)((void *)a1)) + 608, v4);
        v3 = a1->f0x2a0_8 & 2;
    }
    if (v3 != 0) {
        v5 = ((char *)((void *)a1)) + 256;
        sub_1418dac80(a1, 88, ((char *)((void *)a1)) + 528, v5);
        sub_1418dac80(a1, 135, ((char *)((void *)a1)) + 640, v5);
    }
    sub_1418dac80(a1, 59, ((char *)((void *)a1)) + 560, ((char *)((void *)a1)) + 416); return;
}

void sub_1418dac80(struct class_1465be260 *a1, uint32_t a2, void *a3, void *a4)
{
    void *v1;
    struct s_1418dac80_32 *v2;
    uint32_t v3;

    v1 = (void *)((struct class_1466c7160 *)(a1))->sub_1419f4390(a4);
    v2 = (struct s_1418dac80_32 *)a1->f0x58_64;
    if (a2 != 59) {
        v3 = a2;
    } else {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(((char *)((void *)v2)) + 472)), 59, a3) != 0) {
            return;
        }
        v2 = (struct s_1418dac80_32 *)a1->f0x58_64;
        v3 = 59;
    }
    sub_140bd14b0(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), v3, a3, ((uint64_t)(v1)));
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14478ac80.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_14021e9f0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6780.h"

struct s_1400feec0_32 *class_146675ab0::vf3(struct s_1400feec0_32 *a2, struct s_1402b8c50_32 *a3, uint64_t a4)
{
    sub_14478acb0(this->f0x2c_32, ((struct s_1405b6780_0 *)(this->f0x30_64)), a2, a3, a4);
    return a2;
}

void sub_14478acb0(uint32_t a1, struct s_14478acb0_1 *a2, struct s_14478acb0_2 *a3, struct s_14478acb0_3 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v5;
    uint8_t v3;
    uint32_t v4, v6;

    v1 = (void *)a5;
    a3->f0x0_8 = 1;
    a3->f0x4_32 = 0x3f800000;
    *(uint8_t *)v1 = 0;
    if (a1 == 0) {
        return;
    }
    v2 = a1;
    v3 = a4->f0xf_8;
    v5 = (v2 << 2) + (v2 << 4);
    v4 = a4->f0x8_32;
    for (;;) {
        v6 = a2->f0x0_32;
        if ((v6 == 0 || v6 == v3) && (a2->f0x4_32 == 0 || a2->f0x8_32 == v4)) break;
        if (v5 == 20) {
            return;
        }
        a2 = ((struct s_1405b6780_0 *)(((char *)((void *)a2)) + 20));
        v5 = v5 - 20;
    }
    a3->f0x0_8 = a2->f0x10_8;
    a3->f0x4_32 = a2->f0xc_32;
    *(uint8_t *)v1 = 1;
    return;
}

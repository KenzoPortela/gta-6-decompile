#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418000e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"

int32_t class_1465fa1b0::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint64_t v1, v4, v5, v7;
    void *v2, *v6;
    uint32_t v3;
    float v8;
    uint32_t local_34;

    v1 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = (void *)this->f0x18_64;
    if (v2 == NULL) {
        v1 = 10;
    } else {
        v3 = this->f0xfc_16;
        this->f0xf9_8 = this->f0xf9_8 | 4;
        v4 = a5;
        v5 = v3 & 0x1ff;
        this->vt->vf23(this, a4);
        v6 = ((char *)(v2)) + v5;
        v7 = sub_14528e070((uint8_t)*(uint32_u *)v6, ((struct class_1465f9120 *)(this)), a3, a4, v4);
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v7)));
        this->f0x1b0_64 = 0;
        this->f0x1ba_8 = 0;
        v8 = *(float_u *)(((char *)(v6)) + 8);
        if (v8 > 0.0f) {
            sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 408)), 0.001f / v8, 0);
            this->f0x1ba_8 = 1;
        }
        this->f0x1ac_32 = *(uint32_u *)(((char *)(v6)) + 4);
        if (this->f0x1b8_8 == 0) {
            sub_141800200(this);
        }
        this->f0x1bb_8 = 0;
        sub_144dd3330(((void *)(*(uint32_u *)v6)), &local_34);
        this->f0x1a8_32 = local_34;
        v1 = 0;
    }
    return v1;
}

void sub_141800200(struct class_1465fa1b0 *a1)
{
    int32_t v1;

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x1b8_8 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14aa319e8)));
        v1 = *(uint32_u *)&g_14aa311d8;
        if (v1 != 128) {
            *(uint32_u *)&g_14aa311d8 = v1 + 1;
            *(ptr_u *)(g_14aa30dd8 + ((int64_t)v1 << 3)) = a1;
            a1->f0x1b8_8 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa319e8))); return;
    }
    return;
}

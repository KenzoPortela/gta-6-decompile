#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140279970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_144f62f60.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void class_1467232b0::vf18()
{
    struct s_140279970_32 *v1;
    struct s_1400cb500_0 *v2;
    uint64_t v3, v4, v5, v8, v9, v10;
    struct s_1450bc1b0_1 *v6;
    struct s_140279970_35 *v7;
    struct s_1450bc1b0_1 *v11;
    struct s_140279970_37 *v12;

    v1 = (struct s_140279970_32 *)this->f0x40_64;
    if (!(as_f32((uint32_t)sub_145027180(((struct s_1400cb560_0 *)(v1)))) > 0.0f)) {
        return;
    }
    this->f0x361_8 = this->f0x361_8 & 0xfb;
    sub_1400cb560(((struct s_1400cb560_0 *)(v1)), this->f0xb4_f32 * this->f0xc0_f32);
    v1->f0x5a8_8 = v1->f0x5a8_8 & 0xdf;
    v2 = (struct s_1400cb500_0 *)sub_144f62f60(*(uint32_u *)(this->f0x50_64 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x320_64;
    if (v3 != 0xffff) {
        if (this->f0x328_32 != 0) {
            v4 = this->f0x328_64;
            v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
            if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
                v6 = NULL;
            } else {
                v7 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v5));
                if (v7 == NULL) {
                    v6 = NULL;
                } else if ((v7->f0x154_8 & 1) == 0) {
                    v6 = NULL;
                } else {
                    v6 = (struct s_1450bc1b0_1 *)v7->f0x48_64;
                }
            }
            sub_1400cb500(v2, 0, 2, v6, v3, v4);
        }
    }
    this->f0x320_64 = 0xffff;
    this->f0x328_64 = 0xffffffff00000000;
    v8 = this->f0x330_64;
    if (v8 != 0xffff) {
        if (this->f0x338_32 != 0) {
            v9 = this->f0x338_64;
            v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
            if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) {
                v11 = NULL;
            } else {
                v12 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v10));
                if (v12 == NULL) {
                    v11 = NULL;
                } else if ((v12->f0x154_8 & 1) == 0) {
                    v11 = NULL;
                } else {
                    v11 = (struct s_1450bc1b0_1 *)v12->f0x48_64;
                }
            }
            sub_1400cb500(v2, 1, 2, v11, v8, v9);
        }
    }
    this->f0x330_64 = 0xffff;
    this->f0x338_64 = 0xffffffff00000000;
    return;
}

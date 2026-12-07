#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14439d360.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/frontend/frontend_141051e60.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/animation/animation_145b26cc0.h"
#include "americas/src/sub_story/game/audio/audio_145e12b20.h"
#include "americas/src/sub_story/game/audio/audio_145f0b1d0.h"

void class_146400e18::sub_14439d360()
{
    struct s_14439d360_32 *v1;
    uint32_t v2, v4, v8, v9, v11, v12;
    uint64_t v3, v7, v10, v13;
    struct s_14439d360_33 *v5;
    void *v6, *v14, *v15;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    this->sub_145f0b1d0();
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    *(ptr_u *)&g_149ab12a8 = this;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000051;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 81) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    if (v5->f0x94_32 == -1) {
        return;
    }
    if ((uint8_t)sub_145b26cc0(v5, this) != 0) {
        v8 = this->f0xc_32;
        v9 = this->f0x9c_32;
        v10 = sub_144fc1290(1, v5);
        v11 = this->f0xc4_32;
        if (v11 == this->f0xc0_32) {
            v12 = v11 >> 1;
            ((void (*)(FD_ANYARGS))sub_145e12b20)(((char *)((void *)this)) + 192, (v11 > 1 ? v12 : 1) + v11, (uint8_t)v12);
            v13 = this->f0xc4_32;
            v10 = (uint32_t)v10;
        } else {
            v13 = v11;
        }
        v14 = (void *)this->f0xc8_64;
        this->f0xc4_32 = v13 + 1;
        v15 = ((char *)(v14)) + (uint64_t)(uint32_t)v13 * 24;
        *(uint32_u *)v15 = 0;
        *(uint32_u *)(((char *)(v15)) + 4) = v8;
        *(uint32_u *)(((char *)(v15)) + 8) = 0;
        *(uint32_u *)(((char *)(v15)) + 12) = v9;
        *(uint32_u *)(((char *)(v15)) + 16) = v10;
        *(uint8_t *)(((char *)(v15)) + 20) = 0;
    }
    return;
}

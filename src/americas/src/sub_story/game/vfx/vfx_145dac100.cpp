#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145dac100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_143c73c70.h"
#include "americas/src/sub_story/game/task/ai_143c73ca0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t class_1465304f0::class_14653b170__vf1_off256(struct s_1400189b0_35 *a2)
{
    struct s_145dac100_32 *v1;
    struct s_144fe0120_0 *v2;
    uint32_t v3, v9;
    void *v4;
    struct s_145dac100_33 *v5;
    struct s_145dac100_34 *v6;
    uint64_t v7, v8;

    if (a2->f0x10_32 - 259 > 1) {
        return 7;
    }
    v1 = (struct s_145dac100_32 *)VCALL(a2, 58)(a2);
    if (v1 == NULL) {
        return 7;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if ((uint8_t)sub_144e52860(v1->f0x9c_32) == 0) {
        if (v2 == NULL) {
            return 7;
        }
        if ((uint8_t)sub_144fe0120(v2, v1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
            return 7;
        }
    }
    v3 = (uint32_t)sub_144dc06c0(this->f0x1f8_32);
    if (v3 < 101) {
        return 7;
    }
    v4 = ((char *)((void *)this)) - 240;
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
    v6 = (struct s_145dac100_34 *)sub_144dd7510(v5->f0x9c_32);
    if (v6 != NULL && v6->f0xfa_8 == 5) {
        v7 = sub_143c73c70(v5);
        v8 = sub_143c73ca0(((struct s_1400016d0_33 *)(*(uint64_u *)v4)));
        if (v3 >= (uint32_t)v7 || this->f0x1f8_32 == 0) {
            this->f0x1fc_32 = 1;
        } else {
            v9 = this->f0x1fc_32 + 1;
            this->f0x1fc_32 = v9;
            if (v9 >= (uint32_t)v8) {
                this->f0x119_8 = this->f0x119_8 | 0x20;
            }
        }
    }
    this->f0x119_8 = this->f0x119_8 | 0x10;
    this->f0x1f8_32 = *(uint32_u *)&g_14abbef40;
    return 7;
}

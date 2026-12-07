#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419fbd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/camera/camera_144198240.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int32_t class_1465b1380::vf5()
{
    uint64_t rsi;
    uint64_t v1, v5, v6;
    struct s_14419fbd0_33 *v2;
    struct s_14419fbd0_34 *v3;
    int32_t v4;
    uint32_t v7;

    if ((uint8_t)((struct class_1465b0510 *)((struct class_1465b0510 *)this))->vf5() == 0) {
        v1 = 0;
    } else {
        v2 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 2344)));
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (v2 == NULL) {
            return v1;
        }
        v3 = (struct s_14419fbd0_34 *)sub_144da10f0(v2->f0x9c_32);
        if ((v3->f0x3c0_8 & 4) == 0) {
            return v1;
        }
        v4 = v3->f0x3b8_32;
        if (v4 < 1) {
            return v1;
        }
        v5 = (int64_t)v4 - 1;
        v6 = 0;
        for (;;) {
            v7 = (uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v6 << 2) + 850) << 16;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v7 != 0x20000);
            if (v7 == 0x20000) {
                return v1;
            }
            if (v5 != v6) {
                v6 = v6 + 1;
            } else {
                break;
            }
        }
    }
    return v1;
}

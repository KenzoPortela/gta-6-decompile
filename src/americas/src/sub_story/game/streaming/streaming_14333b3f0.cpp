#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333b3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/camera/camera_14178a4d0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void *class_14650f5e0::class_1463f8c50__vf4_off1(void *a2, struct s_140007210_32 *a3)
{
    uint64_t v1, v7;
    uint32_t v2, v3, v5;
    struct s_14333b3f0_32 *v4;
    struct s_14333b3f0_33 *v6;

    v1 = a3->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0 || *(uint8_t *)(v1 + 48) != 4) {
        v2 = this->f0x30_32;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = *(uint32_u *)(v1 + 156);
    v4 = (struct s_14333b3f0_32 *)sub_144fa4a90(v3);
    if (v4 == NULL) {
        v2 = this->f0x30_32;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v5 = v4->f0x17c_32;
    if (v5 != 0) {
        v2 = v5;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    if (sub_144eaa5a0(v3) == 0) {
        v2 = this->f0x30_32;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v6 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v6 != NULL) {
        if ((uint8_t)sub_140d15540(v4, v6->f0x9c_32) != 0) {
            v7 = 56;
            v2 = *(uint32_u *)(((char *)((void *)this)) + v7);
            *(uint32_u *)a2 = v2;
            return a2;
        }
    }
    v7 = 52;
    v2 = *(uint32_u *)(((char *)((void *)this)) + v7);
    *(uint32_u *)a2 = v2;
    return a2;
}

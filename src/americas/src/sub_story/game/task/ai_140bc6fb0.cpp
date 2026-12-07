#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140bc6fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/stats/stats_14026af60.h"
#include "americas/src/sub_story/game/scene/scene_140529ca0.h"
#include "americas/src/sub_story/game/camera/camera_1407f0980.h"
#include "americas/src/sub_story/game/audio/audio_1420c9720.h"
#include "americas/src/sub_story/game/scene/scene_14435f2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1465e2240::sub_140bc6fb0(void *a2, uint128_t a3, uint8_t a4, uint8_t a5)
{
    struct s_140bc6fb0_33 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v11, v12;
    void *v6, *v7, *v9, *v10;
    uint8_t v8, v13;
    uint8_t local_3c[4];

    if (sub_14536b340(this->f0xc_32, ((void *)(this->f0x10_64)), a2) != 0) {
        return;
    }
    if ((uint8_t)sub_140529ca0(((struct s_1403315c0_33 *)(this))) != 0) {
        v1 = (struct s_140bc6fb0_33 *)sub_1407f0980(((struct s_1403315c0_33 *)(this)), local_3c);
        if (v1 != NULL) {
            v2 = v1->f0x8_32;
            v1->f0x8_32 = (v2 & 8) ^ ((v2 & 0xffffffb9) | 6) ^ 8;
        }
    }
    v3 = this->f0xc_32;
    if (v3 == this->f0x8_32) {
        v4 = v3 >> 1;
        ((void (*)(FD_ANYARGS))sub_1420c9720)(((char *)((void *)this)) + 8, (v3 > 1 ? v4 : 1) + v3, (uint8_t)v4);
        v5 = this->f0xc_32;
    } else {
        v5 = v3;
    }
    v6 = (void *)this->f0x10_64;
    this->f0xc_32 = v5 + 1;
    v7 = ((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 4);
    if (v6 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)(((char *)(v7)) + 8) = 0;
        }
    }
    v8 = a5;
    sub_14435f360(((struct s_140003fc0_36 *)(v7)), a2, a3);
    if (a4 != 0) {
        v9 = ((char *)(v7)) + 8;
        *(uint32_u *)v9 = (*(uint32_u *)v9 & 0xffffffbe) + 1;
    }
    if (v8 != 0) {
        v10 = ((char *)(v7)) + 8;
        *(uint8_t *)v10 = *(uint8_t *)v10 | 0x20;
    }
    v11 = *(uint64_u *)(*(uint64_u *)(((char *)(a2)) + ((uint64_t)*(uint8_t *)(((char *)(a2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 128) + 540;
    *(uint32_u *)v11 = this->f0x1c_32;
    v12 = *(uint64_u *)&g_14a9b1b48 + 152;
    v13 = atomic_add8(v12, 1);
    return;
}

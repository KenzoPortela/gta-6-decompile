#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420b2180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_1412219a0.h"
#include "americas/src/sub_story/game/audio/audio_1418ce950.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/peds/peds_14526d350.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/audio/audio_145335be0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1420b2180(struct s_1420b2180_0 *a1)
{
    struct s_1420b2180_33 *v1;
    struct s_1420b2180_34 *v2;
    uint32_t v3, v7;
    void *v4;
    uint64_t v5, v8, v9;
    struct s_1420b2180_37 *v6;
    uint8_t local_68[24];
    uint8_t local_50[12];

    v1 = (struct s_1420b2180_33 *)sub_145310cd0(a1->f0x8_64);
    v2 = (struct s_1420b2180_34 *)v1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x84_8 & 8) == 0) {
        return;
    }
    if ((uint8_t)sub_14526d350(v1, 8) == 0) {
        return;
    }
    if (v1->f0x30_8 != 4) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4264) != 0) {
        return;
    }
    if ((uint8_t)sub_1412219a0(a1->f0x8_64) != 0) {
        return;
    }
    sub_145335be0(local_50, v1);
    v3 = *(uint32_u *)&local_50[8];
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)local_50;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + (v5 << 3));
        if (v6->f0xc_32 != 8) goto continue_b15;
        v7 = v6->f0x2c_32;
        if (v7 == 0) goto continue_b15;
        v8 = v6->f0x30_64;
        v9 = (uint64_t)v7 << 6;
        do {
            *(ptr_u *)local_68 = v1;
            *(ptr_u *)&local_68[8] = v6;
            *(uint64_u *)&local_68[16] = v8;
            sub_143383bd0(local_68);
            v8 = v8 + 64;
            v9 = v9 - 64;
        } while (v9 != 0);
    continue_b15:
        v5 = v5 + 1;
    } while (v5 != v3);
    return;
}

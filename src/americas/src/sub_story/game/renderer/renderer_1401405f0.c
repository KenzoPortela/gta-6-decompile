#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401405f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_140093250.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/system/system_145233050.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1401405f0(void)
{
    struct s_1401405f0_34 *v1, *v10;
    uint8_t v2, v3;
    struct s_1401405f0_36 *v4;
    void *v5;
    uint64_t v6, v9;
    uint32_t v7;
    bool v8;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2384) == 0) {
        return;
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2208) & 1) == 0) {
        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2384) = 0;
        return;
    }
    sub_145233050(1);
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = v1->f0x8a0_8;
    if ((v2 & 8) == 0) {
        v3 = v2;
    } else {
        if ((v2 & 0x10) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            v5 = (void *)v4->f0x12198_64;
            v6 = *(uint32_u *)v5;
            for (;;) {
                v7 = atomic_cas32((uint64_t)v5, (uint32_t)v6, (uint32_t)(v6 + 0xfffffffffc000000));
                v8 = (uint32_t)v6 == v7;
                v9 = v8 ? (uint64_t)(uint32_t)v6 : (uint64_t)v7;
                if ((uint32_t)v6 != (uint32_t)v9) {
                    v6 = v9;
                } else {
                    break;
                }
            }
            if ((uint8_t)sub_144e88f60(v4) != 0) {
                while ((*(uint32_u *)v5 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v5, 0, 1);
                }
                sub_140056cb0(v4, __noarg, __noarg);
            }
        }
        v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = v10->f0x8a0_8 & 0xe7;
    }
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2208) = v3 & 0xfe;
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2384) = 0;
    return;
}

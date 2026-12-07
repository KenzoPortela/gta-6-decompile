#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140093250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_140399a10.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140093250(uint8_t a1)
{
    uint8_t v1;
    struct s_140093250_36 *v2, *v10;
    void *v3, *v11;
    uint64_t v4, v7, v8, v9;
    uint32_t v5;
    bool v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2208);
    if ((v1 & 1) == 0) {
        return;
    }
    if ((v1 & 8) != 0) {
        if ((v1 & 0x10) != 0) {
            if (a1 != 0) {
                return;
            }
            sub_14325b170();
        }
    } else {
        if (a1 != 0) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v3 = (void *)v2->f0x12198_64;
        if ((uint8_t)sub_144e88f60(v2) != 0) {
            while ((*(uint32_u *)v3 & 0xe000000) != 0x2000000) {
                sub_140037a50(v3, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
        v4 = *(uint32_u *)v3;
        for (;;) {
            v5 = atomic_cas32((uint64_t)v3, (uint32_t)v4, (uint32_t)(v4 + 0x4000000));
            v6 = (uint32_t)v4 == v5;
            v7 = v6 ? (uint64_t)(uint32_t)v4 : (uint64_t)v5;
            if ((uint32_t)v4 != (uint32_t)v7) {
                v4 = v7;
            } else {
                break;
            }
        }
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2208;
        *(uint8_t *)v8 = *(uint8_t *)v8 | 8;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint8_t)sub_144e88f60(*(uint64_u *)v9) == 0) {
        return;
    }
    sub_140399a10();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)v9;
    v11 = (void *)v10->f0x12198_64;
    while (!((*(uint32_u *)v11 >> 25) & 1)) {
        sub_140037a50(v11, 0, 1);
    }
    sub_140056cb0(v10, __noarg, __noarg); return;
}

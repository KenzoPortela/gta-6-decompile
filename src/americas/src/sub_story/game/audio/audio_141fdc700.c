#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fdc700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141fdc700(struct s_141fdc700_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v10, v12;
    void *v2, *v8, *v9;
    struct s_14055fef0_0 *v11;
    uint64_t local_48;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 2) + (v1 << 3);
    v4 = sub_144d9c140(4, v3);
    v5 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v6 = (v5 << 2) + (v5 << 3);
        local_48 = v6;
        v7 = 0;
        for (;;) {
            v8 = (void *)(v4 + v7);
            if (v8 != NULL) {
                v9 = v2 + v7;
                *(uint64_u *)v8 = *(uint64_u *)v9;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)(v8 + 8) = 0;
                }
                *(uint32_u *)(v8 + 8) = *(uint32_u *)(v9 + 8);
            }
            v7 = v7 + 12;
            if (v6 == v7) break;
        }
    }
    if (a3 != a2) {
        v10 = (v5 << 2) + (v5 << 3);
        v11 = (struct s_14055fef0_0 *)(v4 + v10);
        v12 = v3 - v10;
        do {
            if (v11 != NULL) {
                sub_14055fef0(v11);
            }
            v11 = (void *)v11 + 12;
            v12 = v12 - 12;
        } while (v12 != 0);
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}

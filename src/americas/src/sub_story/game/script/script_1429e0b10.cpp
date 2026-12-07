#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e0b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/scene/scene_14053a0f0.h"
#include "americas/src/sub_story/game/peds/peds_1414aab90.h"
#include "americas/src/sub_story/game/audio/audio_141cd6fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/scene/scene_145098920.h"
#include "americas/src/sub_story/game/scene/scene_145098940.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14630a370::sub_1429e0b10()
{
    struct class_14651c9a0 *v1;
    void *v2;
    int32_t v3;
    struct s_1429e0b10_35 *v4;
    uint32_t v5, v6, v9, v11, v13;
    bool v7, v10, v15, v19;
    uint64_t v8;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_38;

    sub_145098940(((struct class_146186300 *)(this)));
    v1 = ((struct class_14651c9a0 *)(*(ptr_u *)&g_1499a9f80));
    if (v1->f0x5a0_8 == 1) {
        ((struct class_14651c9a0 *)(v1))->sub_141cd6fa0();
    }
    sub_144fab4b0(1);
    ((void (*)(FD_ANYARGS))sub_145098920)(1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = this->f0x6f8_32;
        v4 = ((struct s_1429e0b10_35 *)(*(ptr_u *)(*(uint64_u *)v2 + 5232)));
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v4 = ((struct s_1429e0b10_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
        v3 = this->f0x6f8_32;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v4->f0x3988_32 << 2) + 5216) = v3;
    if (v3 < 1) {
        return;
    }
    v5 = v4->f0x20_32;
    for (;;) {
        if ((v5 & 0x1ff0000) == 0) {
            v6 = atomic_cas32((uint64_t)&v4->f0x20_32, v5, v5 + 1);
            v7 = v5 == v6;
            if (v5 == v6) break;
            v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
        } else {
            v8 = v5;
            v9 = atomic_cas32((uint64_t)&v4->f0x20_32, v5, v5 + 256);
            v10 = v5 == v9;
            if (v5 != v9) {
                v5 = v10 ? v8 : (uint64_t)v9;
                continue;
            }
            v11 = ((uint32_t)v4->f0x28_64 >> 7) & 0xffffff;
            v12 = v4->f0x28_64;
            v13 = v11;
            while (v13 != 0) {
                if (v12 < 4294967296) {
                    pause();
                    v12 = v4->f0x28_64;
                } else {
                    v14 = atomic_cas64((uint64_t)&v4->f0x28_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b23;
                    v12 = v16;
                }
                v13 = v13 - 1;
            }
            v17 = v4->f0x28_64;
            do {
                local_38 = v17;
                for (; v17 <= 4294967295; v17 = local_38) {
                    if ((uint8_t)sub_140006180(((char *)((void *)v4)) + 40, 1, &local_38) != 0) goto L_b23;
                }
                v18 = atomic_cas64((uint64_t)&v4->f0x28_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                v19 = v17 == v18;
                v17 = v19 ? v17 : v18;
            } while (local_38 != (uint64_t)v17);
        L_b23:
            v5 = v8;
        }
    }
    return;
}

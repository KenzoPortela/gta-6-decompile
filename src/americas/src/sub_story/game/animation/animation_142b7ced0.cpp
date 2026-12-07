#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7ced0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/scene/scene_145046860.h"
#include "americas/src/sub_story/game/scene/scene_145046880.h"
#include "americas/src/sub_story/game/network/network_1452c83e0.h"
#include "americas/src/sub_story/game/physics/physics_1452c84d0.h"

void sub_142b7ced0(uint64_t a1, struct s_142b7ced0_1 *a2, struct s_1450468b0_0 *a3, struct s_142b7ced0_3 *a4)
{
    uint32_t v1, v3, v4, v5, v13, v17, v18;
    void *v2, *v9, *v10, *v12, *v14;
    uint64_t v6, v7, v8, v15, v16;
    struct s_142b7ced0_32 *v11;
    bool v19;
    uint64_t local_88;
    uint8_t local_80[32];
    uint8_t local_60[32];

    ((struct class_146334668 *)((struct class_146334668 *)local_80))->ctor();
    ((struct class_146334668 *)(local_80))->sub_145046880(((struct s_140252ef0_32 *)(a2)), a1, a3);
    v1 = a2->f0x8_32;
    v2 = (void *)a2->f0x10_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1680 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1680;
    local_88 = v6;
    v7 = (uint64_t)(v4 >> 4) * 1680 + (v4 & 0xf) * 104;
    if (v7 == v6) {
        return;
    }
    local_88 = local_88 + 16;
    v8 = v7 + 16;
    do {
        v9 = ((char *)(v2)) + v8;
        v10 = ((char *)(v9)) + 24;
        v11 = ((struct s_140057c80_38 *)(*(ptr_u *)v10));
        if (v11->f0x1c_32 != 0) {
            v12 = ((char *)(v9)) + 8;
            v13 = 0;
            do {
                if (v13 > 31 || !((*(uint32_u *)(((char *)(v9)) + 32) >> (v13 & 0x1f)) & 1)) goto continue_b16;
                v14 = (void *)sub_1452c83e0(((struct s_14061c510_32 *)(v12)), v13);
                sub_1452c84d0(*(uint64_u *)&local_80[16], ((struct s_1400262f0_0 *)(*(uint64_u *)&local_80[24])), ((struct class_146334660 *)(local_60)), v14);
                v15 = a4->f0x0_64;
                v16 = a4->f0x8_64;
                if (v15 == 0) {
                    ((fn_t)v16)(v12, local_60);
                } else {
                    ((fn_t)v16)(v15, v12, local_60);
                }
                v11 = ((struct s_140057c80_38 *)(*(ptr_u *)v10));
            continue_b16:
                v17 = v13 + 1;
                v13 = v17;
            } while (v13 < v11->f0x1c_32);
        }
        if (v4 == v3) {
            v18 = v3;
            goto continue_b25;
        }
        v18 = v4 + 1;
        for (;;) {
            v19 = v18 == v3;
            if (v18 >= v3) {
                if (v19) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 1680 + (v18 & 0xf)))) goto continue_b25;
            v18 = v18 + 1;
        }
        v18 = v3;
    continue_b25:
        v8 = (uint64_t)(v18 >> 4) * 1680 + (v18 & 0xf) * 104 + 16;
        v4 = v18;
    } while (v8 != local_88);
    return;
}

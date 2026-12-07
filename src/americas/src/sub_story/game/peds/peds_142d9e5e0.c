#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9e5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/system/system_1456a7c40.h"

void *sub_142d9e5e0(struct s_142d9e5e0_0 *a1, struct s_1456a7c40_1 *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2, v3, v4, v11;
    uint64_t v5, v6, v7, v8;
    struct s_142d9e5e0_32 *v9;
    struct s_142d9e5e0_33 *v10;
    bool v12;

    v1 = (void *)a1 + 128;
    v2 = a1->f0x70_32 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)v2 * 5;
    v6 = (uint64_t)(v3 >> 4) * 80 + ((uint64_t)(v3 & 0xf) << 2);
    if (v6 == v5) {
        return NULL;
    }
    v7 = v5 + 16;
    v8 = v6 + 16;
    do {
        v9 = (struct s_142d9e5e0_32 *)sub_144f1f810(*(uint32_u *)(v1 + v8));
        if (v9 != NULL) {
            v10 = (struct s_142d9e5e0_33 *)sub_144f93d60(v9->f0x24_32, v9->f0x28_64, 138);
            if (v10 != NULL) {
                if ((uint8_t)sub_1402f4220(v10->f0xc_32, v10->f0x10_64, a3) != 0) {
                    if ((uint8_t)sub_1401300c0(v10, a2) != 0) {
                        return (void *)v9;
                    }
                }
            }
        }
        if (v3 == v2) {
            v11 = v2;
            goto continue_b20;
        }
        v11 = v3 + 1;
        for (;;) {
            v12 = v11 == v2;
            if (v11 >= v2) {
                if (v12) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v11 >> 4) * 80 + (v11 & 0xf)))) goto continue_b20;
            v11 = v11 + 1;
        }
        v11 = v2;
    continue_b20:
        v8 = (uint64_t)(v11 >> 4) * 80 + ((uint64_t)(v11 & 0xf) << 2) + 16;
        v3 = v11;
    } while (v8 != v7);
    return NULL;
}

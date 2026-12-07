#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400f09f0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0600.h"
#include "americas/src/sub_story/game/task/ai_14257ed90.h"

int32_t sub_1400f09f0(struct s_1400f09f0_0 *a1, int32_t a2)
{
    struct s_1400f09f0_32 *v1;
    uint32_t v2, v6;
    int32_t v3;
    void *v4;
    uint64_t v5;

    if (a2 > -1) {
        v1 = (struct s_1400f09f0_32 *)a1->f0x0_64;
        if (*(uint64_u *)(v1->f0x8_64 + ((uint64_t)(uint32_t)a2 << 4)) == 0) {
            v2 = 0;
        } else {
            sub_14257ed90(v1, (uint32_t)a2);
            v2 = 1;
        }
    } else {
        *(uint64_u *)(a1->f0x8_64 + ((uint64_t)(uint32_t)~a2 << 3)) = 0;
        v3 = a1->f0x18_32;
        if (v3 < 1) {
            return 1;
        }
        v4 = (void *)a1->f0x10_64;
        v5 = (uint32_t)v3;
        for (;;) {
            if (*(uint64_u *)*(uint64_u *)(v4 + ((uint64_t)(uint32_t)v5 << 3) - 8) != 0) {
                return 1;
            }
            v6 = v5 - 1;
            a1->f0x18_32 = v6;
            if ((int32_t)v5 > 1) {
                v5 = v6;
            } else {
                break;
            }
        }
        v2 = 1;
    }
    return v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439914c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_143981e50.h"
#include "americas/src/sub_story/game/peds/peds_143991420.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1439914c0(struct s_1439914c0_0 *a1, void *a2)
{
    uint32_t v1, v4, v7, v8, v9;
    void *v2, *v5, *v10;
    uint64_t v3, v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)a2;
    }
    v2 = (void *)sub_144ef6280(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 == NULL) {
        v2 = (void *)&g_149097100;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)v2;
            if (!((v4 >> 16) & 1)) goto continue_b18;
            if ((*(uint32_u *)((void *)a1 + ((v4 >> 3) & 0x1fffdffc) + 528) >> (v4 & 0x1f)) & 1) {
                v1 = v1 | ((uint32_t)1 << ((uint32_t)v3 & 0x1f));
            }
        continue_b18:
            v2 = v2 + 4;
            if (v3 == 20) {
                *(uint32_u *)a2 = v1;
                return (uint64_t)v2;
            }
            v3 = v3 + 1;
        }
    }
    v5 = (void *)&g_149097100;
    v6 = 0;
    do {
        v7 = *(uint32_u *)v5;
        v8 = v7 >> 5;
        v9 = (uint32_t)1 << ((uint8_t)v7 & 0x1f);
        if ((v7 >> 16) & 1) {
            if ((*(uint32_u *)((void *)a1 + ((uint64_t)(v8 & 0x7fff7ff) << 2) + 528) & v9) == 0) goto continue_b12;
        } else {
            v10 = v2 + ((uint64_t)(v8 & 0x7ffe7ff) << 2);
            if ((*(uint32_u *)(v10 + 16) & v9) == 0 && (*(uint32_u *)(v10 + 156) & v9) == 0) goto continue_b12;
        }
        v1 = v1 | ((uint32_t)1 << ((uint32_t)v6 & 0x1f));
    continue_b12:
        v6 = v6 + 1;
        v5 = v5 + 4;
    } while (v6 != 21);
    *(uint32_u *)a2 = v1;
    return (uint64_t)v2;
}

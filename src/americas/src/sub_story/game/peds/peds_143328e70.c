#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143328e70.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/peds/peds_14019bbb0.h"
#include "americas/src/sub_story/game/script/script_14154ba50.h"
#include "americas/src/sub_story/game/physics/physics_1455bdf60.h"

void sub_143328e70(struct s_143328e70_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2, *v8;
    uint64_t v6, v11;
    struct s_143328e70_32 *v7;
    bool v10;
    uint8_t local_44[8];

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v7 = v2 + (v6 + 16);
    do {
        sub_1455bdf60(local_44, v2, v4);
        if ((*(uint32_u *)&local_44[4] | *(uint32_u *)local_44) != 0 && (v7->f0x4_32 | v7->f0x0_32) != 0) {
            v8 = (void *)v7->f0x10_64;
            if (v8 != NULL) {
                VCALL(v8, 1)(v8);
                VCALL(v8, 32)(v8, 0);
                sub_14154ba50(a1, local_44, 0);
            }
        }
        if (v4 == v3) {
            v9 = v3;
            goto continue_b20;
        }
        v9 = v4 + 1;
        for (;;) {
            v10 = v9 == v3;
            if (v9 >= v3) {
                if (v10) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) goto continue_b20;
            v9 = v9 + 1;
        }
        v9 = v3;
    continue_b20:
        v11 = (uint64_t)(v9 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v9 & 0xf) * 24;
        v4 = v9;
        v7 = (struct s_143328e70_32 *)(v11 + 16);
    } while (v11 != (uint64_t)(a1->f0x10_32 & 0xfffffff) * 400 + a1->f0x18_64);
    return;
}

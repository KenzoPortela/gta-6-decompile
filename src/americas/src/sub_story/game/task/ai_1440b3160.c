#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1440b3160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_143018f50.h"

void *sub_1440b3160(struct s_1440b3160_0 *a1, struct s_140d15620_1 *a2)
{
    uint32_t v1, v3, v4;
    int32_t v2, v5;
    uint64_t v6, v7;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return NULL;
    }
    if (a2 == NULL) {
        v2 = v1 - 1;
        if (v2 < 0) {
            return NULL;
        }
        v3 = v2;
        v4 = v1;
    } else {
        v5 = v1 - 1;
        v6 = (uint64_t)v1 + 1;
        for (;;) {
            if (v5 < 0) {
                return NULL;
            }
            v7 = sub_140d15620((uint64_t)((uint32_t)(v6 - 2) & 0x7fffffff) * 48 + a1->f0x18_64, a2);
            v6 = v6 - 1;
            if ((uint8_t)v7 == 0) {
                v5 = v5 - 1;
            } else {
                break;
            }
        }
        v3 = v5;
        v4 = v6;
    }
    if (v3 != 0) {
        return (void *)((uint64_t)(v4 - 2) * 48 + a1->f0x18_64);
    }
    return NULL;
}

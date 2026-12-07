#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1451c6330.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/task/ai_1403024b0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"

int32_t sub_1451c6330(struct s_1451c6330_0 *a1)
{
    uint64_t v1, v3;
    int32_t v2;
    struct s_1451c63c0_2 *v4;
    uint32_t v5;
    uint64_t local_238;

    local_238 = 16;
    v1 = sub_1403024b0(a1, &local_238);
    v2 = a1->f0x9350_32;
    if (v2 < 1) {
        return v1;
    }
    v3 = 0;
    v4 = (void *)a1 + 848;
    do {
        v5 = a1->f0x334_32 + (uint32_t)v3;
        if (((uint8_t)v5 & 3) == 0) {
            v1 = sub_1451c63c0(a1->f0x340_64, &local_238, v4, 0);
        } else {
            v1 = v5;
        }
        v3 = v3 + 1;
        v4 = (void *)v4 + 288;
    } while ((uint64_t)v2 != v3);
    return v1;
}

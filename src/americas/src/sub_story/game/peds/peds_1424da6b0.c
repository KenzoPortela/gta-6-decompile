#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424da6b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_1401a1390.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"

uint64_t sub_1424da6b0(struct s_1424da6b0_0 *a1)
{
    int32_t v1;
    struct s_1424da6b0_32 *v2;
    struct s_1424da6b0_33 *v3;
    uint32_t v4;
    struct s_1424da6b0_34 *v5;
    struct s_1424da6b0_35 *v6;

    v1 = a1->f0x38_32;
    if (v1 < 0) {
        return 0;
    }
    v2 = (struct s_1424da6b0_32 *)a1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1424da6b0_33 *)v2->f0x18_64;
    if (v3 != NULL) {
        v4 = a1->f0x8_32;
        if (v3->f0x74_32 > v4) {
            v5 = *(ptr_u *)(v3->f0x78_64 + ((uint64_t)v4 << 3));
            if (v5 != NULL) {
                v6 = (struct s_1424da6b0_35 *)v5->f0x58_64;
                return sub_140578db0(v6->f0xc_32, v6->f0x10_64, (uint32_t)v1);
            }
        }
    }
    return 0;
}

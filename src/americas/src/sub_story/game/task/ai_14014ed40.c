#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14014ed40.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

int32_t sub_14014ed40(struct s_14014ed40_0 *a1)
{
    uint32_t v1;
    struct s_140003c80_0 *v2;
    uint64_t v3;

    a1->f0x38_32 = 3;
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 24;
        v3 = (uint64_t)v1 << 4;
        do {
            sub_140003c00(v2);
            v2 = (void *)v2 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x10_64 = 2;
    a1->f0x0_64 = 2;
    return 2;
}

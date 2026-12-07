#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143983ed0.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_145364dc0.h"

void sub_143983ed0(struct s_143983ed0_0 *a1, uint32_t a2)
{
    struct s_145364dc0_0 *v1;
    uint64_t v2;

    if (a2 == -1) {
        return;
    }
    if (a1->f0x64_8 != 0) {
        a1->f0x60_32 = a2;
        return;
    }
    if (a1->f0x60_32 == a2) {
        return;
    }
    if (a1->f0x1c_32 != 0) {
        v1 = (void *)a1 + 32;
        v2 = 0;
        do {
            sub_145364dc0(v1, a2);
            v2 = v2 + 1;
            v1 = (void *)v1 + 16;
        } while (v2 < a1->f0x1c_32);
    }
    a1->f0x60_32 = a2;
    return;
}

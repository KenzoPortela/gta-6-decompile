#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fafeb0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"

int8_t sub_141fafeb0(struct s_141fafeb0_0 *a1)
{
    struct s_141fafeb0_32 *v1;
    struct s_14057b010_0 *v2;
    uint64_t v3;
    uint8_t v4;
    uint8_t local_28[24];

    v1 = (struct s_141fafeb0_32 *)a1->f0x28_64;
    v2 = (struct s_14057b010_0 *)sub_140578fe0(v1->f0x10_32, v1->f0x48_64);
    if (v2 != NULL) {
        sub_144fdea70(a1->f0x38_64, a1->f0x40_64, local_28);
        v3 = sub_14057b010(v2, local_28);
        v4 = (uint8_t)v3 ^ 1;
    } else {
        v4 = 0;
    }
    return v4;
}

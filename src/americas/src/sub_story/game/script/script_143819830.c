#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143819830.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int8_t sub_143819830(struct s_143819830_0 *a1, uint64_t a2)
{
    uint32_t v1, v5;
    uint64_t v2;
    struct s_143819830_32 *v3;
    uint8_t v4;

    v1 = a1->f0x18_32;
    if (v1 != 0) {
        v2 = sub_144dc06c0(v1);
        v3 = (struct s_143819830_32 *)a1->f0x0_64;
        a2 = (uint32_t)a2;
        v4 = (uint32_t)v2 >= v3->f0x10_32;
    } else {
        v4 = 1;
    }
    v5 = a1->f0x14_32;
    return (v5 == -1) | v4 | ((uint32_t)a2 + a1->f0xc_32 != v5);
}

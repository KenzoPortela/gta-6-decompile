#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e88a80.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/text/text_143d67490.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

struct s_145e88a80_0 *sub_145e88a80(struct s_145e88a80_0 *a1, struct s_145e88a80_1 *a2)
{
    void *v1, *v2;
    uint8_t v3, v4;
    uint32_t v5;

    sub_1453c60b0((void *)a1 + 224, (void *)a2 + 224);
    v1 = (void *)a1 + 272;
    v2 = (void *)a2 + 272;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v1, *(uint128_u *)v2)) & 7) != 0) {
        *(uint128_t *)v1 = *(uint128_t *)v2;
    }
    a1->f0x5c_32 = a2->f0x5c_32;
    sub_1451b9ca0((void *)a1 + 112, (void *)a2 + 128);
    a1->f0xd4_32 = a2->f0xd4_32;
    v3 = a2->f0x130_8;
    if (a1->f0x130_8 != v3) {
        a1->f0x130_8 = v3;
    }
    v4 = a2->f0xa0_8;
    if (a1->f0xa0_8 != v4) {
        a1->f0xa0_8 = v4;
    }
    v5 = a2->f0x40_32;
    if (a1->f0x40_32 != v5) {
        a1->f0x40_32 = v5;
    }
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419f1680.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

int32_t sub_1419f1680(uint32_t a1)
{
    struct s_1419f1680_32 *v1;
    int32_t v2, v4, v6;
    uint64_t v3;
    struct s_1419f1680_33 *v5;
    uint32_t v7;

    v1 = (struct s_1419f1680_32 *)sub_1450a16e0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x160_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = (struct s_1419f1680_33 *)sub_1419f1710(v1, (uint32_t)v3);
        if (v5 == NULL) goto continue_b11;
        v6 = v5->f0xc_32;
        if (v6 > 2033822248) {
            if (v6 != 2033822249 && v6 != 2145930910 && v6 != 2128427162) goto continue_b11;
        } else if (v6 != -466639113 && v6 != 676272421 && v6 != 1147826474) goto continue_b11;
        if (v4 > 2) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
        v4 = v4 + 1;
    continue_b11:
        v7 = (uint32_t)v3 + 1;
        v3 = v7;
    } while ((uint32_t)v2 != v7);
    return 0;
}

void *sub_1419f1710(void *a1, int32_t a2)
{
    uint64_t v1;

    v1 = a2;
    return *(ptr_u *)(*(uint64_u *)(a1 + ((v1 / 3) << 3) + 360) + v1 % 3 * 40 + 8);
}

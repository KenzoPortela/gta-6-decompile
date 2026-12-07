#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e80c0.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/network/network_1440d74c0.h"

void sub_1429e80c0(struct s_1429e80c0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v5;
    void *v2, *v3;
    uint64_t v4;

    v1 = a1->f0x9c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xa0_64;
    v3 = v2;
    v4 = 0;
    do {
        if (*(uint32_u *)v3 != a2) goto continue_1429e80e8;
        if (*(uint32_u *)(v3 + 4) != a3) goto continue_1429e80e8;
        v5 = v1 - 1;
        if (v5 != (uint32_t)v4) {
            *(uint128_u *)v3 = *(uint128_u *)(v2 + ((uint64_t)v5 << 4));
            v4 = a1->f0x9c_32 - 1;
        }
        a1->f0x9c_32 = v4;
        if ((uint32_t)sub_14299ea10(a3) == 0) {
            sub_1440d74c0(a3); return;
        }
        return;
    continue_1429e80e8:
        v4 = v4 + 1;
        v3 = v3 + 16;
    } while (v1 != v4);
    return;
}

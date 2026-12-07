#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c76e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_1400ea130.h"
#include "americas/src/sub_story/game/peds/peds_14305bc30.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

int32_t sub_1458c76e0(struct s_1458c76e0_0 *a1, void *a2, void *a3)
{
    struct s_1458c76e0_32 *v1;
    uint64_t v2;

    if (a1->f0x20_32 != 4) {
        return 0;
    }
    v1 = (struct s_1458c76e0_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        if ((v1->f0x24_8 & 1) != 0) {
            return sub_14305bc30(a1, a2, a3);
        }
        v2 = sub_1458c7720(a1);
        return (v2 & 0xffffffffffffff00) | (((v1->f0x24_8 & 0x10) == 0) ^ (uint8_t)v2);
    }
    return 0;
}

int8_t sub_1458c7720(struct s_1458c7720_0 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t v4;

    if (__builtin_expect(!!(a1->f0x1e_16 != 0), 0)) {
        v1 = 32;
        v2 = 0;
        do {
            v3 = sub_14305bf70(sub_14540d1f0(*(uint32_u *)(a1->f0x0_64 + v1)));
            if ((uint8_t)v3 == 0) break;
            v2 = v2 + 1;
            v1 = v1 + 64;
        } while (v2 < a1->f0x1e_16);
        v4 = (uint8_t)v3 ^ 1;
    } else {
        v4 = 0;
    }
    return v4;
}

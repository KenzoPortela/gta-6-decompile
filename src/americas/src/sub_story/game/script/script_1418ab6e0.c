#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1418ab6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140a050a0.h"

void sub_1418ab6e0(struct s_1418ab6e0_0 *a1, struct s_1418ab740_0 *a2, uint64_t a3)
{
    struct s_1418ab6e0_32 *v1;
    uint32_t v2;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1418ab6e0_32 *)a1->f0x8_64;
    v2 = (uint32_t)v1->f0x1c_8 - 17;
    if (v2 > 7) {
        __trap("bp");
    }
    switch ((uint64_t)v2) {
    case 0: case 1: case 6: case 7:
        ((uint64_t (*)(FD_ANYARGS))sub_1418ab740)(a2, a3 + v1->f0x10_64, 4, 124); return;
    case 2: case 3: case 4:
        break;
    case 5:
        ((uint64_t (*)(FD_ANYARGS))sub_1418ab740)(a2, a3 + v1->f0x10_64, 3, 124); return;
    default:
        __unreachable();
    }
    __trap("bp");
}

uint64_t sub_1418ab740(struct s_1418ab740_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a1->f0x4_32;
    return memcpy(a2, (v1 >> 11) & 1 ? (uint64_t)a1 + ((uint64_t)(v1 & 0x1f) << 2) + ((uint64_t)((v1 >> 5) & 0x3f) << 2) + 12 : 0, (uint64_t)a3 << 4);
}

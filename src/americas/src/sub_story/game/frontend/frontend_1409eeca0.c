#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1409eeca0.h"
#include "americas/src/sub_story/game/peds/peds_14042cb00.h"
#include "americas/src/sub_story/game/frontend/frontend_140590c90.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/stats/stats_1413cba40.h"

uint64_t sub_1409eeca0(struct s_1409eeca0_0 *a1, uint128_t a2)
{
    VCALL(a1, 1)(a1);
    sub_1409eecf0(a1->f0x38_64, a2);
    sub_1409eecf0(a1->f0x90_64, a2);
    return VCALL(a1, 2)(a1);
}

void sub_1409eecf0(struct s_1409eed00_0 *a1, uint128_t a2)
{
    if (a1 != NULL) {
        sub_1409eed00(a1, a2); return;
    }
    return;
}

void sub_1409eed00(struct s_1409eed00_0 *a1, uint128_t a2)
{
    uint8_t v1;

    sub_140590d60(a1);
    v1 = a1->f0xcc_32;
    if ((v1 & 0x10) == 0) {
        sub_140590c90(a1, a2, 0); return;
    }
    if ((v1 & 0x40) != 0) {
        sub_1413cba40(a1); return;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c27b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/vfx/vfx_1420833e0.h"

void sub_143c27b30(void *a1, uint8_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    sub_143c27b50(&local_18, a2, a3, a4);
    return;
}

void sub_143c27b50(struct s_143c27b50_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    struct s_1420833e0_0 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1420833e0_0 *)sub_1407ba630(local_20);
        a4 = __clobbered_r9;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    }
    sub_1420833e0(v3, a2, a3, (a4 & 0xffffffffffffff00) | 1); return;
}

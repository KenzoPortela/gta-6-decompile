#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c37270.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/script/script_143c2b040.h"

void sub_143c37270(struct s_143c37270_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t v1, v2;
    uint8_t v3, v4;
    struct s_143c2b200_0 *v5;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = a6;
    v4 = a5;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_143c2b200_0 *)sub_1407ba630(local_48);
        a2 = (uint32_t)a2;
        a4 = (uint32_t)a4;
    }
    local_38 = *(uint128_t *)a3;
    sub_143c2b200(v5, a2, &local_38, a4, v4, v3);
    return;
}

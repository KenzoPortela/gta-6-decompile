#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf2b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/renderer/renderer_14157b710.h"

void sub_145bf2b60(struct s_145bf2b60_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_14157b710_0 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14157b710_0 *)sub_1407ba630(local_20);
        if (v3 != NULL) {
            sub_145bf2bc0(sub_14157b710(v3), a2, a3); return;
        }
    }
    return;
}

void sub_145bf2bc0(struct s_1403dd960_0 *a1, uint32_t a2, uint8_t a3)
{
    v256_t v1;
    uint8_t v2, v3, v4, v5, v6, v7, v8;

    v1 = zext256_32(a2);
    v2 = movemask32x8(v_eq32x8(and256(v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0), v256(0x100000080, 0x200000004, 0x800000010, 0x2000000040)), v256(0x100000080, 0x200000004, 0x800000010, 0x2000000040)));
    v3 = (v2 & 2) >> 1;
    v4 = (v2 & 4) >> 2;
    v5 = (v2 & 8) >> 3;
    v6 = (v2 & 0x10) >> 4;
    v7 = (v2 & 0x20) >> 5;
    v8 = (v2 & 0x40) >> 6;
    sub_1403dd960(a1, 0, v2 >> 7);
    sub_1403dd960(a1, 11, v8);
    sub_1403dd960(a1, 1, v7);
    sub_1403dd960(a1, 6, v6);
    sub_1403dd960(a1, 2, v5);
    sub_1403dd960(a1, 3, v4);
    sub_1403dd960(a1, 8, v3);
    sub_1403dd960(a1, 9, v2 & 1);
    sub_1403dd960(a1, 10, a3); return;
}

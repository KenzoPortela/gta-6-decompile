#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143747170.h"
#include "americas/src/sub_story/game/network/network_140d562b0.h"
#include "americas/src/sub_story/game/network/network_140d56b20.h"

void sub_143747170(struct s_143747170_0 *a1, struct s_143747170_1 *a2, struct s_143747170_2 *a3)
{
    struct s_140d56b20_0 *v1, *v2, *v6, *v10;
    uint64_t v3, v4, v5, v7, v8, v9, v11;

    v1 = (struct s_140d56b20_0 *)a1->f0x0_64;
    v2 = (struct s_140d56b20_0 *)a2->f0x0_64;
    if ((uint8_t)sub_140d56b20(v2, v1) != 0) {
        v3 = a2->f0x10_64;
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x10_64 = a1->f0x10_64;
        v4 = a1->f0x8_64;
        a1->f0x0_64 = (uint64_t)v2;
        v5 = a2->f0x8_64;
        a2->f0x8_64 = v4;
        a1->f0x8_64 = v5;
        a1->f0x10_64 = v3;
        v2 = (struct s_140d56b20_0 *)a2->f0x0_64;
    }
    v6 = (struct s_140d56b20_0 *)a3->f0x0_64;
    if ((uint8_t)sub_140d56b20(v6, v2) != 0) {
        v7 = a3->f0x10_64;
        a3->f0x0_64 = (uint64_t)v2;
        a3->f0x10_64 = a2->f0x10_64;
        v8 = a2->f0x8_64;
        a2->f0x0_64 = (uint64_t)v6;
        v9 = a3->f0x8_64;
        a3->f0x8_64 = v8;
        a2->f0x8_64 = v9;
        a2->f0x10_64 = v7;
        v10 = (struct s_140d56b20_0 *)a1->f0x0_64;
        if ((uint8_t)sub_140d56b20(v6, v10) != 0) {
            a2->f0x0_64 = (uint64_t)v10;
            a2->f0x10_64 = a1->f0x10_64;
            v11 = a1->f0x8_64;
            a1->f0x0_64 = (uint64_t)v6;
            a2->f0x8_64 = v11;
            a1->f0x8_64 = v9;
            a1->f0x10_64 = v7;
        }
    }
    return;
}

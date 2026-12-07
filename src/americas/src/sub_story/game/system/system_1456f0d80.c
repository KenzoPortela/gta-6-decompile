#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456f0d80.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"

void sub_1456f0d80(struct s_1456f0d80_0 *a1)
{
    struct s_1456f0d80_32 *v1, *v4, *v5;
    uint64_t v2, v3;
    uint128_t local_18;

    if (a1->f0x30_64 == 0) {
        v1 = (struct s_1456f0d80_32 *)sub_140221da0();
        a1->f0x30_64 = (uint64_t)v1;
        if (v1 != NULL) {
            sub_140222100(v1, 0, 20.0f, 0, 500);
            v2 = a1->f0x30_64 + 3031;
            *(uint8_t *)v2 = *(uint8_t *)v2 | 8;
            v3 = a1->f0x30_64 + 3031;
            *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
            v4 = (struct s_1456f0d80_32 *)a1->f0x30_64;
            v4->f0xbd5_8 = 2;
            sub_1404a7ee0(v4);
            v5 = (struct s_1456f0d80_32 *)a1->f0x30_64;
            local_18 = *(uint128_t *)((void *)a1 + 32);
            sub_140b4e9c0(&local_18, v5);
        }
    }
    return;
}

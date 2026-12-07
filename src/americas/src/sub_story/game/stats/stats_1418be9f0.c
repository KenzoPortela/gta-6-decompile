#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418be9f0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"

void sub_1418be9f0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1418be9f0_32 *v1;
    uint16_t v2;
    struct s_1418be9f0_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8;

    *(uint32_u *)a1 = a3;
    if (((a3 != 0) & (a2 != 0)) != 1) {
        return;
    }
    v1 = (struct s_1418be9f0_32 *)sub_142af6770(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_16;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1418be9f0_33 *)v1->f0x28_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 3);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a3 ? v6 : ~v6 + v4;
        v5 = (struct s_1418be9f0_33 *)(v8 < a3 ? (uint64_t)v7 + 8 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint64_t)v2 << 3) && v5->f0x0_32 == a3) {
        *(uint32_u *)a1 = v5->f0x4_32;
    }
    return;
}

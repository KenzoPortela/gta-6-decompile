#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14086d980.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/text/text_1403df0e0.h"
#include "americas/src/sub_story/game/network/network_143e4ef60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/network/network_14512a7d0.h"

void sub_14086d980(void)
{
    if (*(uint8_t *)&g_1498d56ef != 1) {
        return;
    }
    sub_14086daa0(*(uint64_u *)&g_1498d56f8);
    sub_14086d9b0(*(uint64_u *)&g_1498d56f0); return;
}

void sub_14086d9b0(struct s_14086d9d0_0 *a1)
{
    sub_14086da30(a1);
    sub_14086d9d0(a1); return;
}

void sub_14086d9d0(struct s_14086d9d0_0 *a1)
{
    void *v1;
    uint32_t v2, v3, v4, v6, v7;
    struct s_143e4f850_0 *v5;

    if (a1->f0x3c_32 != 0) {
        v1 = (void *)a1 + 80;
        sub_140004b40(v1);
        v2 = a1->f0x40_32;
        v3 = a1->f0x38_32;
        v4 = v2 + 1;
        v5 = *(ptr_u *)(a1->f0x48_64 + ((uint64_t)v2 << 3));
        v6 = v4 >= v3 ? v3 : 0;
        v7 = v4 - v6;
        a1->f0x40_32 = v7;
        a1->f0x3c_32 = a1->f0x3c_32 - 1;
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v1, (uint8_t)v6, (uint8_t)v7);
        sub_143e4f850(v5); return;
    }
    return;
}

void sub_14086da30(struct s_14086da30_0 *a1)
{
    void *v1;
    uint32_t v2, v3, v4, v6, v7;
    struct s_143e4f890_2 *v5;

    if (a1->f0x4_32 != 0) {
        v1 = (void *)a1 + 24;
        sub_140004b40(v1);
        v2 = a1->f0x8_32;
        v3 = a1->f0x0_32;
        v4 = v2 + 1;
        v5 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)v2 << 3));
        v6 = v4 >= v3 ? v3 : 0;
        v7 = v4 - v6;
        a1->f0x8_32 = v7;
        a1->f0x4_32 = a1->f0x4_32 - 1;
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v1, (uint8_t)v6, (uint8_t)v7);
        sub_143e4f890(a1->f0x70_64, a1->f0x78_32, v5); return;
    }
    return;
}

void sub_14086daa0(struct s_14086daa0_0 *a1)
{
    uint64_t v1, v3, v7, v8, v9, v10;
    struct s_14086daa0_32 *v2, *v4, *v5, *v6;

    v1 = ror64(a1->f0x20_64, 33) ^ a1->f0x28_64;
    if (v1 == -1) {
        return;
    }
    v2 = (struct s_14086daa0_32 *)~ror64(v1, 31);
    v3 = sub_144e4ba80();
    v4 = (struct s_14086daa0_32 *)~ror64(ror64(a1->f0x30_64, 33) ^ a1->f0x38_64, 31);
    v5 = v4;
    do {
        sub_143e4f8e0(a1, v5, (uint32_t)v3);
        v6 = (struct s_14086daa0_32 *)v5->f0x90_64;
        v5 = v6 == NULL ? v2 : v6;
        if (v5 == v4) {
            return;
        }
    } while ((uint8_t)sub_14512a7d0((uint32_t)v3, 100) == 0);
    v7 = *(uint64_u *)&g_146dd59d0;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_146dd59d0 = v9;
    v10 = (v8 << 32) | (uint32_t)v9;
    a1->f0x30_64 = v10;
    a1->f0x38_64 = ror64(~(uint64_t)v5, 33) ^ ror64(v10, 33);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414b29a0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4f0.h"
#include "americas/src/sub_story/game/peds/peds_144e700f0.h"

void sub_1414b29a0(struct s_1414b29a0_0 *a1, uint16_t a2)
{
    uint64_t v1, v2, v5;
    uint32_t v3;
    struct s_1414b29a0_32 *v4;
    uint8_t local_34[12];

    sub_1400e8f70(local_34, 5);
    v1 = 32;
    do {
        v2 = ((uint64_t)a1->f0x14_32 << 4) + ((uint64_t)a1 + v1);
        v3 = *(uint32_u *)(v2 + 4);
        if (v3 == 0) goto continue_b7;
        v4 = *(ptr_u *)(v2 + 8);
        v5 = (uint64_t)v3 * 9 + (uint64_t)v3 * 18 + v3;
        do {
            if ((uint16_t)v4->f0x17_8 == a2) {
                sub_1414b2a40(a1, v4);
            }
            v4 = (void *)v4 + 28;
            v5 = v5 - 28;
        } while (v5 != 0);
    continue_b7:
        v1 = v1 + 160;
    } while (v1 != 0x13a80);
    sub_1400e8c30(local_34);
    return;
}

void sub_1414b2a40(struct s_144e4f4f0_0 *a1, struct s_1414b2a40_1 *a2)
{
    uint32_t v1, v3, v5;
    uint8_t v2;
    struct s_1414b2b20_0 *v4;
    uint64_t v6, v7;
    struct s_1414b2b20_0 *v8;
    uint8_t local_468[44];
    uint32_t local_43c;
    uint8_t local_438[1033];

    v1 = ((uint32_t)a2->f0x1a_16 >> 5) & 0xf;
    if (v1 == 5) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x17_8;
    ((void (*)(FD_ANYARGS))sub_144e700f0)(&local_43c, a2->f0x0_32, 5);
    v3 = local_43c;
    if ((~v3 & 0xfffffff) != 0) {
        v4 = (struct s_1414b2b20_0 *)sub_144e4f4f0(a1, v3);
        if (v4 != NULL) {
            sub_1414b2b20(v4, v2);
            sub_1414b2a40(a1, v4);
        }
    }
    *(uint64_u *)local_438 = 128;
    *(uint8_t *)&local_438[1032] = 0;
    sub_1414b2b40(local_438, a2);
    v5 = *(uint32_u *)&local_438[4];
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 3;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(local_468 + v7 + 56);
            sub_1414b2b20(v8, v2);
            sub_1414b2a40(a1, v8);
            v7 = v7 + 8;
            if (v6 == v7) break;
        }
    }
    return;
}

int32_t sub_1414b2b20(struct s_1414b2b20_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_144db6ef0(a2);
    a1->f0x17_8 = v1;
    return v1;
}

void sub_1414b2b40(struct s_1414b2b40_0 *a1, struct s_1414b2b40_1 *a2)
{
    uint32_t v1, v4, v10;
    uint8_t v2;
    void *v3;
    uint64_t v5, v6, v7, v9;
    struct s_144e4f4f0_0 *v8;
    uint8_t local_258[36];
    uint32_t local_234;
    uint8_t local_230[8];

    if (a1->f0x408_8 != 0) {
        return;
    }
    v1 = ((uint32_t)a2->f0x1a_16 >> 5) & 0xf;
    if (v1 == 6) {
        a1->f0x408_8 = 1;
        return;
    }
    if (v1 == 0) {
        a1->f0x408_8 = 1;
        return;
    }
    *(uint64_u *)local_230 = 128;
    v2 = a2->f0x16_8;
    v3 = (void *)sub_144e4f4e0(v2);
    sub_144e4f4b0(a2->f0x0_32, v2, &local_234);
    VCALL(v3, 20)(v3, local_234, local_230);
    v4 = *(uint32_u *)&local_230[4];
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 2;
        v6 = 0;
        v7 = a1->f0x4_32;
        for (;;) {
            v8 = (struct s_144e4f4f0_0 *)sub_144d9eda0();
            v9 = sub_144e4f4a0(v8, *(uint32_u *)(local_258 + v6 + 48));
            v10 = v7 + 1;
            v6 = v6 + 4;
            a1->f0x4_32 = v10;
            *(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v7 << 3) + 8) = v9;
            if (v5 == v6) break;
            v7 = v10;
        }
    }
    a1->f0x408_8 = 1;
    return;
}

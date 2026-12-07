#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145202190.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"

int32_t sub_145202190(struct s_1403497a0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if ((uint8_t)sub_1452025c0(a1, 0, a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1452025c0(a1, 1, a2) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1452025c0(a1, 2, a2) != 0) {
        return 2;
    }
    if ((uint8_t)sub_1452025c0(a1, 3, a2) != 0) {
        return 3;
    }
    if ((uint8_t)sub_1452025c0(a1, 4, a2) != 0) {
        return 4;
    }
    if ((uint8_t)sub_1452025c0(a1, 5, a2) != 0) {
        return 5;
    }
    if ((uint8_t)sub_1452025c0(a1, 6, a2) != 0) {
        return 6;
    }
    if ((uint8_t)sub_1452025c0(a1, 7, a2) != 0) {
        return 7;
    }
    if ((uint8_t)sub_1452025c0(a1, 8, a2) != 0) {
        return 8;
    }
    if ((uint8_t)sub_1452025c0(a1, 9, a2) != 0) {
        return 9;
    }
    if ((uint8_t)sub_1452025c0(a1, 10, a2) != 0) {
        return 10;
    }
    if ((uint8_t)sub_1452025c0(a1, 11, a2) != 0) {
        return 11;
    }
    if ((uint8_t)sub_1452025c0(a1, 12, a2) != 0) {
        return 12;
    }
    if ((uint8_t)sub_1452025c0(a1, 13, a2) != 0) {
        return 13;
    }
    if ((uint8_t)sub_1452025c0(a1, 14, a2) != 0) {
        return 14;
    }
    if ((uint8_t)sub_1452025c0(a1, 15, a2) != 0) {
        return 15;
    }
    if ((uint8_t)sub_1452025c0(a1, 16, a2) != 0) {
        return 16;
    }
    if ((uint8_t)sub_1452025c0(a1, 17, a2) != 0) {
        return 17;
    }
    if ((uint8_t)sub_1452025c0(a1, 18, a2) != 0) {
        return 18;
    }
    if ((uint8_t)sub_1452025c0(a1, 19, a2) != 0) {
        return 19;
    }
    if ((uint8_t)sub_1452025c0(a1, 20, a2) != 0) {
        return 20;
    }
    if ((uint8_t)sub_1452025c0(a1, 21, a2) != 0) {
        return 21;
    }
    if ((uint8_t)sub_1452025c0(a1, 22, a2) != 0) {
        return 22;
    }
    if ((uint8_t)sub_1452025c0(a1, 23, a2) != 0) {
        return 23;
    }
    if ((uint8_t)sub_1452025c0(a1, 24, a2) != 0) {
        return 24;
    }
    if ((uint8_t)sub_1452025c0(a1, 25, a2) != 0) {
        return 25;
    }
    if ((uint8_t)sub_1452025c0(a1, 26, a2) != 0) {
        return 26;
    }
    if ((uint8_t)sub_1452025c0(a1, 27, a2) != 0) {
        return 27;
    }
    if ((uint8_t)sub_1452025c0(a1, 28, a2) != 0) {
        return 28;
    }
    if ((uint8_t)sub_1452025c0(a1, 29, a2) != 0) {
        return 29;
    }
    if ((uint8_t)sub_1452025c0(a1, 30, a2) != 0) {
        return 30;
    }
    if ((uint8_t)sub_1452025c0(a1, 31, a2) != 0) {
        return 31;
    }
    if ((uint8_t)sub_1452025c0(a1, 32, a2) != 0) {
        return 32;
    }
    if ((uint8_t)sub_1452025c0(a1, 33, a2) != 0) {
        v1 = 33;
    } else if ((uint8_t)sub_1452025c0(a1, 34, a2) != 0) {
        v1 = 34;
    } else if ((uint8_t)sub_1452025c0(a1, 35, a2) != 0) {
        v1 = 35;
    } else {
        v1 = (uint32_t)(uint8_t)sub_1452025c0(a1, 36, a2) + 35;
    }
    return v1;
}

int8_t sub_1452025c0(struct s_1403497a0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4;
    void *v2, *v3, *v6, *v7;
    uint64_t v5;

    if (!(((uint32_t)sub_145202640(a2) >> (a3 & 0x1f)) & 1)) {
        return 0;
    }
    v1 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    v2 = (void *)a1 + ((uint64_t)(a2 >> 5) << 2);
    v3 = v2 + 176;
    v4 = *(uint32_u *)v3;
    if ((v4 >> (a2 & 0x1f)) & 1) {
        return (*(uint32_u *)(v2 + 184) & v1) != 0;
    }
    v5 = sub_1403497a0(a1, a2);
    *(uint32_u *)v3 = *(uint32_u *)v3 | v1;
    if ((uint8_t)v5 != 0) {
        v6 = v2 + 184;
        *(uint32_u *)v6 = *(uint32_u *)v6 | v1;
        return 1;
    }
    v7 = v2 + 184;
    *(uint32_u *)v7 = *(uint32_u *)v7 & ~v1;
    return 0;
}

int32_t sub_145202640(uint32_t a1)
{
    return *(uint32_u *)(g_14634d02c + ((uint64_t)a1 << 2));
}

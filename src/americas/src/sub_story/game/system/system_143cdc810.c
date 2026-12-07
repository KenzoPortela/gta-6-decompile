#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cdc810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1418e8870.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/peds/peds_143ccc8e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f8730.h"

void sub_143cdc810(uint32_t a1, uint8_t a2)
{
    struct s_143cdc810_35 *v1;
    uint64_t v2;
    uint8_t local_11;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x8_64 + 840);
    }
    if (a2 == 0) {
        local_11 = 0;
        if ((uint8_t)sub_143cdcb60(v2, a1, &local_11) == 0 || local_11 != 0) {
            return;
        }
    } else if ((uint8_t)sub_143cdcaa0(v2, a1) == 0) {
        return;
    }
    sub_142f69030(a1, a2); return;
}

void sub_143cdc8b0(uint32_t a1, uint8_t a2)
{
    struct s_143cdc8b0_35 *v1;
    uint64_t v2;
    uint8_t local_11;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x8_64 + 840);
    }
    if (a2 == 0) {
        local_11 = 0;
        if ((uint8_t)sub_143cdca10(v2, a1, &local_11) == 0 || local_11 != 0) {
            return;
        }
    } else if ((uint8_t)sub_143cdc950(v2, a1) == 0) {
        return;
    }
    sub_142f69140(a1, a2); return;
}

int8_t sub_143cdc950(uint64_t a1, uint64_t a2)
{
    void *v1, *v3, *v4, *v8;
    uint32_t v2, v6;
    uint64_t v5;
    uint8_t v7;

    v1 = *(ptr_u *)&g_1492dfb00;
    v2 = *(uint32_u *)&g_1492dfafc;
    if (v2 != 0) {
        v3 = v1 + (uint64_t)v2 * 12;
        v4 = v1;
        do {
            if (*(uint32_u *)v4 == (uint32_t)a1 && *(uint32_u *)(v4 + 4) == (uint32_t)a2) {
                return 0;
            }
            v4 = v4 + 12;
        } while (v4 != v3);
    }
    if (v2 == *(uint32_u *)&g_1492dfaf8) {
        sub_1456f8730(&g_1492dfaf8, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v5 = *(uint32_u *)&g_1492dfafc;
        v1 = *(ptr_u *)&g_1492dfb00;
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
    } else {
        v5 = v2;
    }
    v6 = v5 + 1;
    *(uint32_u *)&g_1492dfafc = v6;
    v7 = 1;
    if (v1 == NULL) {
        return v7;
    }
    v8 = v1 + (uint64_t)(uint32_t)v5 * 12;
    *(uint32_u *)v8 = a1;
    *(uint32_u *)(v8 + 4) = a2;
    *(uint32_u *)(v8 + 8) = 0;
    return v7;
}

int8_t sub_143cdca10(uint64_t a1, uint64_t a2, void *a3)
{
    uint32_t v1, v6;
    uint8_t v2;
    void *v3, *v4, *v5;

    v1 = *(uint32_u *)&g_1492dfafc;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_1492dfb00;
        v4 = v3 + (uint64_t)v1 * 12;
        v2 = 0;
        do {
            if (*(uint32_u *)(v3 + 4) == (uint32_t)a2) {
                if (*(uint32_u *)v3 == (uint32_t)a1) {
                    v5 = v3 + 12;
                    memmove(v3, v5, v4 - (uint64_t)v5);
                    v6 = *(uint32_u *)&g_1492dfafc - 1;
                    *(uint32_u *)&g_1492dfafc = v6;
                    v4 = (void *)((uint64_t)v6 * 12 + *(uint64_u *)&g_1492dfb00);
                    a2 = (uint32_t)a2;
                    a1 = (uint32_t)a1;
                    v2 = 1;
                    continue;
                }
                *(uint8_t *)a3 = 1;
            }
            v3 = v3 + 12;
        } while (v3 != v4);
    }
    return v2 & 1;
}

int8_t sub_143cdcaa0(uint64_t a1, uint64_t a2)
{
    void *v1, *v3, *v4, *v8;
    uint32_t v2, v6;
    uint64_t v5;
    uint8_t v7;

    v1 = *(ptr_u *)&g_1492dfae0;
    v2 = *(uint32_u *)&g_1492dfadc;
    if (v2 != 0) {
        v3 = v1 + (uint64_t)v2 * 12;
        v4 = v1;
        do {
            if (*(uint32_u *)v4 == (uint32_t)a1 && *(uint32_u *)(v4 + 4) == (uint32_t)a2) {
                return 0;
            }
            v4 = v4 + 12;
        } while (v4 != v3);
    }
    if (v2 == *(uint32_u *)&g_1492dfad8) {
        sub_1456f8730(&g_1492dfad8, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v5 = *(uint32_u *)&g_1492dfadc;
        v1 = *(ptr_u *)&g_1492dfae0;
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
    } else {
        v5 = v2;
    }
    v6 = v5 + 1;
    *(uint32_u *)&g_1492dfadc = v6;
    v7 = 1;
    if (v1 == NULL) {
        return v7;
    }
    v8 = v1 + (uint64_t)(uint32_t)v5 * 12;
    *(uint32_u *)v8 = a1;
    *(uint32_u *)(v8 + 4) = a2;
    *(uint32_u *)(v8 + 8) = 0;
    return v7;
}

int8_t sub_143cdcb60(uint64_t a1, uint64_t a2, void *a3)
{
    uint32_t v1, v6;
    uint8_t v2;
    void *v3, *v4, *v5;

    v1 = *(uint32_u *)&g_1492dfadc;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_1492dfae0;
        v4 = v3 + (uint64_t)v1 * 12;
        v2 = 0;
        do {
            if (*(uint32_u *)(v3 + 4) == (uint32_t)a2) {
                if (*(uint32_u *)v3 == (uint32_t)a1) {
                    v5 = v3 + 12;
                    memmove(v3, v5, v4 - (uint64_t)v5);
                    v6 = *(uint32_u *)&g_1492dfadc - 1;
                    *(uint32_u *)&g_1492dfadc = v6;
                    v4 = (void *)((uint64_t)v6 * 12 + *(uint64_u *)&g_1492dfae0);
                    a2 = (uint32_t)a2;
                    a1 = (uint32_t)a1;
                    v2 = 1;
                    continue;
                }
                *(uint8_t *)a3 = 1;
            }
            v3 = v3 + 12;
        } while (v3 != v4);
    }
    return v2 & 1;
}

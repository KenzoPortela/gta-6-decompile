#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1405181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142032b10.h"
#include "americas/src/sub_story/game/system/system_1452e8ba0.h"

void sub_1405181c0(struct s_1405181c0_0 *a1)
{
    int32_t v1, v2;
    void *v3, *v12, *v13;
    uint16_t v4, v5, v9;
    uint64_t v6, v7, v8, v11;
    uint32_t v10;

    v1 = *(uint32_u *)&g_1487a0130;
    if (v1 == 1024) {
        return;
    }
    v2 = *(uint32_u *)&g_148797120;
    *(uint32_u *)&g_148797120 = v2 + 1;
    v3 = (void *)g_14877e520 + (int64_t)v2 * 352;
    sub_1452e8ba0(v3, a1);
    *(uint32_u *)&g_1487a0130 = v1 + 1;
    v4 = a1->f0xd0_16;
    if (v4 != 0) {
        v5 = v4;
    } else {
        v5 = a1->f0xcc_16;
    }
    v6 = (int64_t)v1 * 36;
    v7 = v6 + (uint64_t)g_148797130;
    v8 = a1->f0xb8_64 + (uint64_t)v5 * 36;
    *(uint32_u *)(g_148797150 + v6) = *(uint32_u *)(v8 - 4);
    v9 = *(uint16_u *)&g_1487a0140;
    *(v256_u *)v7 = *(v256_u *)(v8 - 36);
    v10 = a1->f0xd4_32;
    if (v9 == *(uint16_u *)&g_1487a0148) {
        sub_142032b10((uint64_t)v9 + 16, v9);
        v11 = *(uint16_u *)&g_1487a0140;
    } else {
        v11 = v9;
    }
    v12 = *(ptr_u *)&g_1487a0138;
    *(uint16_u *)&g_1487a0140 = v11 + 1;
    v13 = v12 + ((uint32_t)(uint16_t)v11 << 5);
    *(uint32_u *)v13 = 5;
    *(ptr_u *)(v13 + 8) = v3;
    *(uint64_u *)(v13 + 16) = v7;
    *(uint32_u *)(v13 + 24) = v10;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454f7720.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"

void sub_1454f7720(struct s_1454f7720_0 *a1, struct s_1454f7720_1 *a2)
{
    void *v1, *v5, *v8, *v11, *v14;
    uint8_t v2, v4, v7, v10, v13;
    uint64_t v3, v6, v9, v12;
    uint32_t v15, v16, v17, v18;

    a2->f0x50_64 = 14;
    v1 = (void *)a1 + 15;
    v2 = a1->f0xe_8;
    v3 = v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + ((uint64_t)v2 << 2) + 15;
    v4 = *(uint8_t *)v3;
    v5 = (void *)(v3 + 1);
    v6 = v4 == 0 ? (uint64_t)v5 : v3 + ((uint64_t)v4 << 2) + 1;
    v7 = *(uint8_t *)v6;
    v8 = (void *)(v6 + 1);
    v9 = v7 == 0 ? (uint64_t)v8 : v6 + ((uint64_t)v7 << 2) + 1;
    v10 = *(uint8_t *)v9;
    v11 = (void *)(v9 + 1);
    v12 = v10 == 0 ? (uint64_t)v11 : v9 + ((uint64_t)v10 << 2) + 1;
    v13 = *(uint8_t *)v12;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    v14 = (void *)(v12 + 1);
    v15 = *(uint8_t *)v3;
    a2->f0x10_64 = (uint64_t)v5;
    a2->f0x18_32 = v15;
    v16 = *(uint8_t *)v6;
    a2->f0x20_64 = (uint64_t)v8;
    a2->f0x28_32 = v16;
    v17 = *(uint8_t *)v9;
    a2->f0x30_64 = (uint64_t)v11;
    a2->f0x38_32 = v17;
    v18 = *(uint8_t *)v12;
    a2->f0x40_64 = (uint64_t)v14;
    a2->f0x48_32 = v18;
    a2->f0x58_64 = (v13 == 0 ? (uint64_t)v14 : v12 + ((uint64_t)v13 << 2) + 1) - (uint64_t)a1;
    return;
}

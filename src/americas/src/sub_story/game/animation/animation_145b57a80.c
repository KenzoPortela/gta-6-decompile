#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b57a80.h"
#include "americas/src/sub_story/game/peds/peds_14062f280.h"
#include "americas/src/sub_story/game/peds/peds_1414aa7c0.h"

struct s_145b57a80_0 *sub_145b57a80(struct s_145b57a80_0 *a1)
{
    uint64_t v1;

    a1->f0x20_64 = 0x7000587c4;
    v1 = GetTickCount64();
    sub_145b57ab0(a1, (uint32_t)v1);
    return a1;
}

void sub_145b57ab0(struct s_145b57ab0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23;

    v1 = (a2 << 13) ^ a2;
    v2 = (v1 >> 17) ^ v1;
    v3 = (v2 << 5) ^ v2;
    a1->f0x0_32 = v3;
    v4 = (v3 << 13) ^ v3;
    v5 = (v4 >> 17) ^ v4;
    v6 = (v5 << 5) ^ v5;
    a1->f0x4_32 = v6;
    v7 = (v6 << 13) ^ v6;
    v8 = (v7 >> 17) ^ v7;
    v9 = (v8 << 5) ^ v8;
    a1->f0x8_32 = v9;
    v10 = (v9 << 13) ^ v9;
    v11 = (v10 >> 17) ^ v10;
    v12 = (v11 << 5) ^ v11;
    a1->f0xc_32 = v12;
    v13 = (v12 << 13) ^ v12;
    v14 = (v13 >> 17) ^ v13;
    v15 = (v14 << 5) ^ v14;
    a1->f0x10_32 = v15;
    v16 = (v15 << 13) ^ v15;
    v17 = (v16 >> 17) ^ v16;
    v18 = (v17 << 5) ^ v17;
    a1->f0x14_32 = v18;
    v19 = (v18 << 13) ^ v18;
    v20 = (v19 >> 17) ^ v19;
    v21 = (v20 << 5) ^ v20;
    a1->f0x18_32 = v21;
    v22 = (v21 << 13) ^ v21;
    v23 = (v22 >> 17) ^ v22;
    a1->f0x1c_32 = (v23 << 5) ^ v23;
    a1->f0x20_64 = 0x7000587c4;
    return;
}

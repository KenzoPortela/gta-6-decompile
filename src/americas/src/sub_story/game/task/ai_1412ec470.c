#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"

void sub_1412ec470(uint16_t a1)
{
    sub_1412ec490(sub_1412ec210(), a1); return;
}

void *sub_1412ec490(void *a1, uint16_t a2)
{
    uint8_t v1;
    uint64_t v2, v3;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10;

    v1 = (uint8_t)a2 & 0x3f;
    v2 = shl64(1, v1);
    v3 = rol64(0xfffffffffffffffe, v1);
    v4 = a1 + ((uint64_t)((uint32_t)a2 >> 6) << 3);
    v5 = v4 + 696;
    *(uint64_u *)v5 = *(uint64_u *)v5 | v2;
    v6 = v4 + 760;
    *(uint64_u *)v6 = *(uint64_u *)v6 & v3;
    v7 = v4 + 824;
    *(uint64_u *)v7 = *(uint64_u *)v7 | v2;
    v8 = v4 + 888;
    *(uint64_u *)v8 = *(uint64_u *)v8 | v2;
    v9 = v4 + 952;
    *(uint64_u *)v9 = *(uint64_u *)v9 & v3;
    v10 = v4 + 1016;
    *(uint64_u *)v10 = *(uint64_u *)v10 & v3;
    return a1;
}

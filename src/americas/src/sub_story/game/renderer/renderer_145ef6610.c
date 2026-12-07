#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef6610.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f4620.h"

void sub_145ef6610(void)
{
    uint32_t v1;
    uint64_t v2, v3;
    v256_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = *(uint32_u *)&g_14914b5d8;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 2;
        v3 = 0;
        for (;;) {
            sub_1439f4620(*(uint32_u *)(g_14914b5dc + v3), 0, 0, 0);
            v3 = v3 + 4;
            if (v2 == v3) break;
        }
    }
    v4 = *(v256_t *)&g_14615c160;
    v5 = *(v256_t *)&g_1461758c0;
    v6 = *(v256_t *)&g_1461758e0;
    *(uint32_u *)&g_14914b3d0 = 0;
    *(uint32_u *)&g_14914b5d8 = 0;
    *(v256_u *)&g_14914b3d4 = v4;
    *(v256_u *)&g_14914b3f4 = v5;
    v7 = *(v256_t *)&g_146175900;
    *(v256_u *)&g_14914b414 = v6;
    v8 = *(v256_t *)&g_146175920;
    *(v256_u *)&g_14914b434 = v7;
    v9 = *(v256_t *)&g_146175940;
    *(v256_u *)&g_14914b454 = v8;
    v10 = *(v256_t *)&g_146175960;
    *(v256_u *)&g_14914b474 = v9;
    v11 = *(v256_t *)&g_146175980;
    *(v256_u *)&g_14914b494 = v10;
    v12 = *(v256_t *)&g_1461759a0;
    *(v256_u *)&g_14914b4b4 = v11;
    v13 = *(v256_t *)&g_1461759c0;
    *(v256_u *)&g_14914b4d4 = v12;
    v14 = *(v256_t *)&g_1461759e0;
    *(v256_u *)&g_14914b4f4 = v13;
    v15 = *(v256_t *)&g_146175a00;
    *(v256_u *)&g_14914b514 = v14;
    v16 = *(v256_t *)&g_146175a20;
    *(v256_u *)&g_14914b534 = v15;
    v17 = *(v256_t *)&g_146175a40;
    *(v256_u *)&g_14914b554 = v16;
    v18 = *(v256_t *)&g_146175a60;
    *(v256_u *)&g_14914b574 = v17;
    v19 = *(v256_t *)&g_146175a80;
    *(v256_u *)&g_14914b594 = v18;
    *(v256_u *)&g_14914b5b4 = v19;
    return;
}

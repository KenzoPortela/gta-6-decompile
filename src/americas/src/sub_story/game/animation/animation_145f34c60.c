#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f34c60.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/system/system_144e73f70.h"
#include "americas/src/sub_story/game/system/system_144f19160.h"
#include "americas/src/sub_story/game/text/text_145e8c620.h"

void sub_145f34c60(void)
{
    uint16_t v1, v5, v9;
    uint64_t v2, v4, v6, v8, v10, v12;
    void *v3, *v7, *v11;

    v1 = *(uint16_u *)&g_146dcbc6c;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 2;
        v3 = *(ptr_u *)&g_146dcbc50;
        v4 = 0;
        do {
            *(uint32_u *)(g_14a92db10 + v4) = *(uint32_u *)v3;
            v4 = v4 + 4;
            v3 = v3 + 12;
        } while (v2 != v4);
    }
    v5 = *(uint16_u *)&g_146dcbcac;
    if (v5 != 0) {
        v6 = (uint32_t)v5 << 2;
        v7 = *(ptr_u *)&g_146dcbc90;
        v8 = 0;
        do {
            *(uint32_u *)(g_14a92db60 + v8) = *(uint32_u *)v7;
            v8 = v8 + 4;
            v7 = v7 + 12;
        } while (v6 != v8);
    }
    v9 = *(uint16_u *)&g_146dcbccc;
    if (v9 != 0) {
        v10 = (uint32_t)v9 << 2;
        v11 = *(ptr_u *)&g_146dcbcb0;
        v12 = 0;
        do {
            *(uint32_u *)(g_14a92db40 + v12) = *(uint32_u *)v11;
            v12 = v12 + 4;
            v11 = v11 + 12;
        } while (v10 != v12);
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142d3b050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/task/ai_1414f2ad0.h"
#include "americas/src/sub_story/game/animation/animation_141db2ae0.h"
#include "americas/src/sub_story/game/animation/animation_145baa440.h"
#include "americas/src/sub_story/game/animation/animation_145baa4c0.h"

void sub_142d3b050(uint64_t a1, struct s_142d3b050_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    sub_142d3b070(a2->f0x9c_32, a5); return;
}

void sub_142d3b070(uint32_t a1, uint32_t a2)
{
    struct s_142d3b070_32 *v1;
    uint32_t v2, v4, v5, v6, v11;
    struct s_142d3b070_33 *v3;
    void *v7, *v8, *v10;
    uint64_t v9;
    uint8_t local_148[272];
    uint8_t local_38[24];

    v1 = (struct s_142d3b070_32 *)sub_140de5ee0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x1664_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14aa552d8;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) > 0x1ffff) {
        return;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v7 + v4 * v3->f0x8_32;
    if (*(uint8_t *)(v8 + 472) == 0) {
        v9 = *(uint64_u *)(v8 + 480) + (uint64_t)a2 * 656;
        v10 = (void *)(v9 + 4);
        v11 = *(uint32_u *)v10;
        if (v11 != 0x82cd457e) {
            if (v11 != 0) {
                sub_145baa4c0(local_148, v9 + 304);
                sub_145baa440(local_38, v9 + 576);
                sub_141db2ae0(v8, *(uint32_u *)v10, local_148, 0xffffffff, a2, 0, 1);
            }
        }
    }
    return;
}

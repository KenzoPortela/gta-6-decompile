#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14117a250.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140c3ade0.h"
#include "americas/src/sub_story/game/peds/peds_1424d3510.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_14117a250(struct class_146519000 *a1)
{
    void *v1;

    if (a1->f0x700_64 == 0) {
        v1 = (void *)sub_14117a2a0();
        a1->f0x700_64 = (uint64_t)v1;
        if (v1 != NULL) {
            sub_145302dc0(v1, a1->f0x10_64);
            sub_145302dc0(v1 + 80, *(uint64_u *)v1); return;
        }
    }
    return;
}

void *sub_14117a2a0(void)
{
    struct s_14117a2a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = *(ptr_u *)&g_1492e3310;
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                sub_1424d3510(v10);
                return v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return NULL;
}

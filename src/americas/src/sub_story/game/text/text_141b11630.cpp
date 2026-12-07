#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141b11630.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

uint64_t class_14670d370::vf41()
{
    return sub_141b11640(this);
}

uint64_t sub_141b11640(struct class_14670d370 *a1)
{
    struct s_141b11640_32 *v1;
    uint32_t v2, v3, v7, v9, v11;
    bool v4, v8, v13, v17;
    struct s_140437e10_0 *v5;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_40;

    v1 = (struct s_141b11640_32 *)a1->f0x8_64;
    if (v1->f0x38_32 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141b11640_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141b11640_32 *)sub_144e6ea40(*(uint32_u *)(((char *)((void *)v1)) + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)&g_14aaf3f28;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_14aaf3f28, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 == v3) {
                v5 = (struct s_140437e10_0 *)sub_144e6e9f0(v1);
                sub_140437e10(v5, (uint64_t)*(uint32_u *)(a1->f0x8_64 + 56) | 0x100000000, 0);
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14aaf3f28)))));
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v6 = v2;
            v7 = atomic_cas32((uint64_t)&g_14aaf3f28, v2, v2 + 0x10000);
            v8 = v2 == v7;
            if (v2 != v7) {
                v2 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)*(uint64_u *)&g_14aaf3f38 >> 7) & 0xffffff;
            if (v9 != 0) {
                v10 = *(uint64_u *)&g_14aaf3f38;
                v11 = v9;
                for (;;) {
                    if (v10 < 4294967296) {
                        pause();
                        v10 = *(uint64_u *)&g_14aaf3f38;
                    } else {
                        v12 = atomic_cas64((uint64_t)&g_14aaf3f38, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v13 = v10 == v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b20;
                        v10 = v14;
                    }
                    if (v11 == 1) break;
                    v11 = v11 - 1;
                }
            }
            v15 = *(uint64_u *)&g_14aaf3f38;
            do {
                local_40 = v15;
                for (; v15 <= 4294967295; v15 = local_40) {
                    if ((uint8_t)sub_140006180(&g_14aaf3f38, 1, &local_40) != 0) goto L_b20;
                }
                v16 = atomic_cas64((uint64_t)&g_14aaf3f38, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (local_40 != (uint64_t)v15);
        L_b20:
            v2 = v6;
        }
    }
}

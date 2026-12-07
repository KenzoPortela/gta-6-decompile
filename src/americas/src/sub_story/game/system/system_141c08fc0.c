#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c08fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/streaming/streaming_142403a30.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"
#include "americas/src/sub_story/game/physics/physics_142a71ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/streaming/streaming_1458efb60.h"

void sub_141c08fc0(struct s_141c08fc0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142a58a30_0 *v1, *v3, *v14;
    uint64_t v2, v4, v7, v9, v10, v12, v15, v16;
    struct s_141c08fc0_33 *v5;
    struct s_141c08fc0_32 *v6;
    void *v8;
    struct s_141c090f0_0 *v11;
    uint16_t v13;
    uint64_t local_48;

    v1 = (struct s_142a58a30_0 *)a1->f0x0_64;
    v2 = a2;
    v3 = (struct s_142a58a30_0 *)sub_1458efb60(a2);
    v4 = a3;
    if (a3 != 0) {
        v5 = (void *)v3 + 16;
        v6 = (void *)v1 + 16;
        v7 = (v4 << 4) + (v4 << 5);
        for (;;) {
            v8 = (void *)v5 - 16;
            if ((uint64_t)v5 != 16) {
                *(uint64_u *)v8 = 0;
                *(uint32_u *)((void *)v5 - 8) = 0;
                sub_142403a30(v8, (void *)v6 - 16);
                v5->f0x0_64 = 0;
                v5->f0x8_32 = 0;
                sub_142a71ca0(v5, v6);
                v5->f0x18_8 = v6->f0x18_8;
                v5->f0x10_64 = v6->f0x10_64;
            }
            v6 = (void *)v6 + 48;
            v5 = (void *)v5 + 48;
            v9 = v7 - 48;
            local_48 = v9;
            if (v7 == 48) break;
            v7 = v9;
        }
    }
    if (a3 != a2) {
        v10 = (v4 << 4) + (v4 << 5);
        v11 = (void *)v3 + v10;
        v12 = (v2 << 4) + (v2 << 5) - v10;
        do {
            if (v11 != NULL) {
                sub_141c090f0(v11);
            }
            v11 = (void *)v11 + 48;
            v12 = v12 - 48;
        } while (v12 != 0);
    }
    v13 = a1->f0xa_16;
    if (v13 != 0) {
        v14 = v1;
        v15 = (uint64_t)((uint32_t)v13 << 4) * 3;
        for (;;) {
            sub_142a58a30(v14);
            v14 = (void *)v14 + 48;
            v16 = v15 - 48;
            if (v15 == 48) break;
            v15 = v16;
        }
    }
    sub_145507240(v1);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

struct s_141c090f0_0 *sub_141c090f0(struct s_141c090f0_0 *a1)
{
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_8 = 0;
    a1->f0x8_32 = 0;
    a1->f0x0_64 = 0;
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c18c10.h"
#include "americas/src/sub_story/game/physics/physics_141e04670.h"
#include "americas/src/sub_story/game/scene/scene_142d1dca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8eea0.h"

void sub_145c18c10(struct s_145c18c10_0 *a1)
{
    uint16_t v1, v4, v7, v8, v15;
    uint64_t v2, v3, v6, v10, v13, v17;
    void *v5, *v11, *v14;
    uint32_t v9, v16;
    int64_t v12;

    sub_141e04670((void *)a1 + 8);
    a1->f0x0_8 = 1;
    v1 = a1->f0x40_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(ptr_u *)(a1->f0x38_64 + v2);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = a1->f0x40_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
            if (v3 >= v4) break;
        }
    }
    v6 = a1->f0x38_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x30_8 = 1;
    v7 = a1->f0x90_16;
    if (v7 != 0) {
        v8 = v7;
        v9 = 0;
        for (;;) {
            v10 = v8;
            v11 = (void *)a1->f0x88_64;
            v12 = v10;
            do {
                v13 = v10 >> 1;
                v14 = v11 + ((v13 + (v10 & 0xfffffffffffffffe)) << 4);
                if (*(uint32_u *)v14 >= v9) {
                    v10 = v13;
                } else {
                    v10 = ~v13 + v12;
                    v11 = v14 + 48;
                }
                v12 = v10;
            } while (v12 > 0);
            sub_142d1dca0(v11 + 8);
            v15 = a1->f0x90_16;
            v16 = v9 + 1;
            if (v16 >= v15) break;
            v8 = v15;
            v9 = v16;
        }
    }
    v17 = a1->f0x88_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0x80_8 = 1;
    return;
}

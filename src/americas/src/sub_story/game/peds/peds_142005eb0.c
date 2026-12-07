#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142005eb0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/system/system_14048d560.h"
#include "americas/src/sub_story/game/renderer/renderer_140f5dd90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_142005eb0(uint64_t a1, struct s_142005eb0_1 *a2, struct s_140f5dd90_0 *a3, uint8_t a4)
{
    struct s_140437e10_0 *v1;
    uint8_t v2, v6;
    void *v3, *v7, *v11, *v14;
    uint64_t v4, v5, v8, v9, v10, v12, v13;

    v1 = (struct s_140437e10_0 *)sub_144e6e9f0(a3);
    if (a1 == 0 || a2 == NULL) {
        return;
    }
    v2 = a2->f0x14f_8;
    if (v2 != 0) {
        v3 = (void *)a2->f0xd0_64;
        v4 = (uint32_t)v2 << 2;
        v5 = 0;
        for (;;) {
            sub_140437e10(v1, (uint64_t)*(uint32_u *)(v3 + v5) | 0x100000000, 0);
            v5 = v5 + 4;
            if (v4 == v5) break;
        }
    }
    v6 = a2->f0x158_8;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)a2->f0x118_64;
    v8 = (uint32_t)v6 << 2;
    if (a4 == 0) {
        v9 = v8 * 3;
        v10 = 0;
        for (;;) {
            v11 = v7 + v10;
            if (*(uint8_t *)(v11 + 8) == 1) {
                sub_140f5dd90(a3, 1, *(uint32_u *)v11);
            }
            v10 = v10 + 12;
            if (v9 == v10) {
                return;
            }
        }
    }
    v12 = v8 * 3;
    v13 = 0;
    for (;;) {
        v14 = v7 + v13;
        if (*(uint8_t *)(v14 + 8) == 1 && *(uint8_t *)(v14 + 9) == 1) {
            sub_140f5dd90(a3, 1, *(uint32_u *)v14);
        }
        v13 = v13 + 12;
        if (v12 == v13) break;
    }
    return;
}

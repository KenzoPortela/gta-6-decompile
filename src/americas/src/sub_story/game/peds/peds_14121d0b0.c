#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14121d0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14044f330.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_14121d0b0(struct class_14634d3f0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v7, v8, v9;
    struct s_14121d0b0_32 *v3;
    uint8_t local_4020[16388];

    __chkstk();
    v1 = a1->f0x90_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        v6 = v4 & v5;
        if (v6 == v5) {
            v7 = v3->f0x0_64;
            if (v7 != 0) {
                v8 = (uint32_t)v2 * v3->f0x8_32;
                *(uint32_u *)&local_4020[16384] = 0;
                v9 = v7 + v8;
                a1->vt->vf6__purecall(a1, v9, local_4020, v6);
                v2 = a1->vt->vf9(a1, v9, local_4020);
            }
        }
    }
    return v2;
}

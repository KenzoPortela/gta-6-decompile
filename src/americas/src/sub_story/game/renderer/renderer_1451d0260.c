#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"

void *sub_1451d0260(struct s_1451d0260_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5;
    uint32_t v4, v7, v8;
    struct s_1451d0260_32 *v6;

    v1 = a1->f0x2d8_16;
    if (v1 < 1) {
        return NULL;
    }
    v2 = (void *)a1 + 784;
    v3 = (uint16_t)v1;
    do {
        v4 = *(uint32_u *)(v2 + 24);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_1451d02da;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_1451d02da;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8) && (uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a2) {
            return v2;
        }
    continue_1451d02da:
        v2 = v2 + 160;
        v3 = v3 - 1;
    } while (v3 != 0);
    return NULL;
}

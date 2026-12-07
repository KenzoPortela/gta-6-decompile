#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e8d20.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"

int8_t sub_1414e8d20(struct s_1414e8d20_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v8, v12, v14, v15;
    struct s_1414e8d20_32 *v3, *v5;
    void *v7, *v10, *v13;
    struct s_1414e8d20_33 *v9;
    uint16_t v11;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (a1->f0xb_8 & 4) == 0) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (uint64_t)a2 | 0x1a00000000;
    v3 = (struct s_1414e8d20_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 5);
        v8 = *(uint64_u *)(v7 + 24);
        v4 = v8 >= v2 ? v6 : ~v6 + v4;
        v5 = (struct s_1414e8d20_32 *)(v8 < v2 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v1 << 5) || v5->f0x18_64 != v2) {
        return 0;
    }
    v9 = (struct s_1414e8d20_33 *)v5->f0x10_64;
    v10 = (void *)v9->f0x0_64;
    v11 = v9->f0x10_16;
    v12 = (uint16_t)(v11 + (uint32_t)(v11 == 0));
    v13 = v10 + 24;
    v14 = 0;
    while (*(uint64_u *)v13 == 0) {
        v14 = v14 + 1;
        if (__builtin_expect(!!(v12 == v14), 0)) {
            v14 = v12;
            break;
        }
        v13 = v13 + 32;
    }
    if ((uint32_t)v14 < v11) {
        v15 = *(uint64_u *)(v10 + (v14 << 5) + 24);
        *(uint64_u *)a3 = v15;
        return 1;
    }
    return 0;
}

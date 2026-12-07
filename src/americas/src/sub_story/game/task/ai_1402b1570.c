#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402b1570.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"

void sub_1402b1570(struct s_1402b1570_0 *a1, uint32_t a2, int32_t a3, int32_t a4)
{
    int32_t v1, v2, v3, v9, v10, v11;
    uint32_t v4, v5, v7, v8, v12, v13, v15, v16;
    void *v6, *v14;

    if (a2 != 1) {
        v1 = a1->f0x408_32;
        v2 = v1 / a3;
        v3 = v1 % a3;
        v4 = (v3 > a4) + (uint32_t)v2;
        v5 = (v3 < a4 ? v3 : a4) + v2 * a4;
        if (v5 < v5 + v4) {
            v6 = (void *)a1 + 992;
            v7 = v5;
            v8 = v4;
            do {
                sub_144e77710(v6, v7);
                v7 = v7 + 1;
                v8 = v8 - 1;
            } while (v8 != 0);
        }
    } else {
        v9 = a1->f0x12c78_32;
        v10 = v9 / a3;
        v11 = v9 % a3;
        v12 = (v11 > a4) + (uint32_t)v10;
        v13 = (v11 < a4 ? v11 : a4) + v10 * a4;
        if (v13 < v13 + v12) {
            v14 = (void *)a1 + 0x12c50;
            v15 = v13;
            v16 = v12;
            do {
                sub_144e77710(v14, v15);
                v15 = v15 + 1;
                v16 = v16 - 1;
            } while (v16 != 0);
        }
    }
    return;
}

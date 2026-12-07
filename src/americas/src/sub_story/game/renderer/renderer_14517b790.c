#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14517b790.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab7d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abaa0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517b920.h"

void sub_14517b790(struct s_14517b790_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v21, v22, v23;
    uint8_t v2, v13;
    uint64_t v20, v24;
    struct s_14517b790_32 *v25;

    v1 = a1->f0x14_32;
    if (v1 == 255) {
        return;
    }
    v2 = (uint8_t)a3 & 0x1f;
    v3 = lshr32(v1, v2);
    if (v3 == 0) {
        return;
    }
    v4 = lshr32(a1->f0xc_32, v2);
    v5 = lshr32(a1->f0x10_32, v2);
    v6 = a3 & 0xff;
    if (a4 == -1) {
        v7 = (v4 << 20) | v6;
        v8 = v5 << 8;
        v9 = 0;
        for (;;) {
            v10 = (v8 & 0xfff00) + v7;
            v11 = v3;
            do {
                if (sub_14517b920(v10) != 0) {
                    sub_1402ab7d0(v10);
                }
                v10 = v10 + 0x100000;
                v11 = v11 - 1;
            } while (v11 != 0);
            v12 = v9 + 1;
            if (v12 == v3) {
                return;
            }
            v8 = v8 + 256;
            v9 = v12;
        }
    }
    v13 = (uint8_t)a4 & 0x1f;
    v14 = lshr32((uint32_t)a2, v13);
    v15 = (v4 << 20) | v6;
    v16 = lshr32((uint32_t)(a2 >> 32), v13);
    v17 = (v14 << 20) | (a4 & 0xff);
    v18 = v16 << 8;
    v19 = v5 << 8;
    v20 = 0;
    do {
        v21 = (v19 & 0xfff00) + v15;
        v22 = (v18 & 0xfff00) + v17;
        v23 = v14;
        v24 = v3;
        do {
            v25 = (struct s_14517b790_32 *)sub_14517b920(v21);
            if (v25 == NULL) goto continue_b12;
            sub_1402ab7d0(v21);
            if (sub_14517b920(v22) == 0) {
                v25->f0x8_64 = ((uint64_t)(v16 + (uint32_t)v20) << 32) | v23;
                v25->f0x10_32 = a4;
                v25->f0x24_32 = 0;
                sub_1402abaa0(v22, v25);
            }
        continue_b12:
            v21 = v21 + 0x100000;
            v22 = v22 + 0x100000;
            v23 = v23 + 1;
            v24 = v24 - 1;
        } while (v24 != 0);
        v20 = v20 + 1;
        v18 = v18 + 256;
        v19 = v19 + 256;
    } while (v20 != v3);
    return;
}

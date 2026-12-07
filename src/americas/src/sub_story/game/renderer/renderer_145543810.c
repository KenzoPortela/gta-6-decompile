#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145543810.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/camera/camera_1404d7e80.h"
#include "americas/src/sub_story/game/camera/camera_1404d7ea0.h"
#include "americas/src/sub_story/game/camera/camera_141b71560.h"
#include "americas/src/sub_story/game/animation/animation_145872040.h"

void sub_145543810(void)
{
    uint64_t v1, v10, v12;
    struct s_145543810_32 *v2;
    uint32_t v3, v5, v8, v11, v18;
    void *v4, *v6, *v9, *v14;
    uint16_t v7, v15;
    uint8_t v13, v16, v17;

    v1 = sub_1404d7ea0();
    v2 = *(ptr_u *)&g_1499ab7a0;
    *(uint32_u *)&g_146cad4d4 = v1;
    if (v2->f0xc_32 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v2->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) & v2->f0x30_32) != 0)) != 0) goto continue_b3;
        v6 = v4 + v5 * v2->f0x8_32;
        v7 = *(uint16_u *)(v6 + 24);
        if (v7 == 0) {
            v8 = 0;
        } else {
            v9 = *(ptr_u *)(v6 + 16);
            v10 = (uint32_t)v7 << 2;
            v11 = *(uint32_u *)(v6 + 40) + (uint32_t)v1;
            v12 = 0;
            v13 = 0;
            for (;;) {
                v14 = v9 + v12;
                if (v11 >= *(uint16_u *)v14) {
                    v15 = *(uint16_u *)(v14 + 2);
                    v16 = v11 <= v15;
                } else {
                    v16 = 0;
                }
                v17 = v13 | v16;
                v13 = v17;
                v12 = v12 + 4;
                if (v10 == v12) break;
            }
            v8 = ((uint32_t)v17 & 1) << 1;
        }
        if (v8 == (*(uint32_u *)(v6 + 44) & 3)) goto continue_b3;
        sub_141b71560(v6);
        v1 = (uint32_t)v1;
        if (*(uint8_t *)(v6 + 32) == 1) {
            sub_145872040(v6);
        }
    continue_b3:
        v18 = v3 + 1;
        v3 = v18;
    } while (v3 < v2->f0xc_32);
    return;
}

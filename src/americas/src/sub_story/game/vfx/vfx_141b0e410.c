#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0e410.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141ba9860.h"

uint64_t sub_141b0e410(struct s_141b0e410_0 *a1, struct s_141b0e410_1 *a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v8, v9, v10, v11, v16;
    uint16_t v3;
    void *v4, *v13;
    uint32_t v5, v6, v7, v12, v14, v15;
    uint8_t local_48[17];

    v1 = a2->f0x2_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (v1 == 0) {
        return v2;
    }
    v3 = a2->f0x0_16;
    if (v3 == 0) {
        return v2;
    }
    v4 = (void *)a1->f0x140_64;
    v5 = a1->f0x130_32 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 80 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)v5 * 5;
    v9 = v8 + 16;
    v10 = (uint64_t)(v6 >> 4) * 80 + ((uint64_t)(v6 & 0xf) << 2);
    v11 = v10 + 16;
    if (v10 != v8) {
        v12 = v6;
        do {
            v13 = v4 + v11;
            if (*(uint16_u *)v13 == v3 && *(uint8_t *)(v13 + 2) == v1) break;
            if (v12 == v5) {
                v14 = v5;
                goto continue_b17;
            }
            v6 = v12 + 1;
            for (;;) {
                if (v6 >= v5) {
                    if (v6 == v5) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 80 + (v6 & 0xf)))) {
                    v14 = v6;
                    goto continue_b17;
                }
                v6 = v6 + 1;
            }
            v14 = v5;
            v6 = v5;
        continue_b17:
            v11 = (uint64_t)(v14 >> 4) * 80 + ((uint64_t)(v14 & 0xf) << 2) + 16;
            v12 = v14;
        } while (v11 != v9);
        v2 = (uint64_t)(v6 >> 4) * 80;
        v11 = v2 + ((uint64_t)(v6 & 0xf) << 2) + 16;
    }
    if (v11 == v9) {
        v2 = sub_141ba9860((void *)a1 + 304, local_48, a2);
        if (*(uint8_t *)&local_48[16] == 1) {
            v15 = *(uint32_u *)&local_48[12];
            v2 = v15 & 0xf;
            v16 = (uint64_t)(v15 >> 4) * 80 + *(uint64_u *)local_48 + (v2 << 2);
            *(uint16_u *)(v16 + 16) = a2->f0x0_16;
            *(uint8_t *)(v16 + 18) = a2->f0x2_8;
            *(uint8_t *)(v16 + 19) = 0;
        }
    }
    return v2;
}
